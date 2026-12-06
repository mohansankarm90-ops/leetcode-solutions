// Problem: Valid Arrangement of Pairs (https://leetcode.com/submissions/detail/2210520151/)
// Runtime: 79 ms | Memory: 218.2 MB

#ifdef LC_DEBUG
#define KN static
#else
#define KN __attribute__((no_sanitize("address", "undefined"))) static
#endif
static int HK[1 << 18], HID[1 << 18], HG[1 << 18], G;
static int VAL[200000], DEG[200001], HEADP[200001], PTR[200000], EDGE[100000], SRC[100000], DST[100000];
static int ST[100001], PATHE[100000];
KN int getid(int v, int& nid) 
{
    unsigned s = ((unsigned)v * 2654435769u) >> 14;
    for (;;) 
    {
        if (HG[s] != G) { HG[s] = G; HK[s] = v; HID[s] = nid; VAL[nid] = v; return nid++; }
        if (HK[s] == v) return HID[s];
        s = (s + 1) & ((1 << 18) - 1);
    }
}
KN int kern(const vector<int>* p, int m) 
{
    ++G; int nid = 0;
    for (int i = 0; i < m; ++i) 
    { 
        const int* r = *reinterpret_cast<const int* const*>(p + i); SRC[i] = getid(r[0], nid); DST[i] = getid(r[1], nid); 
    }
    for (int i = 0; i <= nid; ++i) { HEADP[i] = 0; DEG[i] = 0; }
    for (int i = 0; i < m; ++i) { ++HEADP[SRC[i] + 1]; ++DEG[DST[i]]; }
    for (int i = 0; i < nid; ++i) HEADP[i + 1] += HEADP[i];
    for (int i = 0; i < nid; ++i) PTR[i] = HEADP[i];
    for (int i = 0; i < m; ++i) EDGE[PTR[SRC[i]]++] = i;
    int start = SRC[0];
    for (int v = 0; v < nid; ++v) if (HEADP[v + 1] - HEADP[v] - DEG[v] == 1) { start = v; break; }
    for (int i = 0; i < nid; ++i) PTR[i] = HEADP[i];
    int sp = 0, pe = 0; ST[sp++] = -1;
    while (sp) 
    {
        const int e = ST[sp - 1], v = e < 0 ? start : DST[e];
        if (PTR[v] < HEADP[v + 1]) ST[sp++] = EDGE[PTR[v]++];
        else { --sp; if (e >= 0) PATHE[pe++] = e; }
    }
    return pe;
}
class Solution 
{
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) 
    {
        const int m = pairs.size(); kern(pairs.data(), m);
        vector<vector<int>> res; res.reserve(m);
        for (int i = m - 1; i >= 0; --i) 
        { 
            const int e = PATHE[i]; res.push_back({VAL[SRC[e]], VAL[DST[e]]}); 
        }
        return res;
    }
};