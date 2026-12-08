import os
dirs = [d for d in sorted(os.listdir('.')) if os.path.isdir(d) and not d.startswith('.')]
rows = []
for d in dirs:
    files = [f for f in os.listdir(d) if not f.endswith('.md')]
    if files:
        lang = 'C++' if files[0].endswith('.cpp') else files[0].split('.')[-1].upper()
        title = d.replace('-', ' ').title()
        rows.append(f'| {len(rows)+1} | [{title}](./{d}/{files[0]}) | {lang} |')
table = f'## 📚 Solved Problems ({len(rows)})\n\n| problem_num | Problem | Language |\n|---|---|----\n|' + '\n'.join(rows) + '\n'
readme = open('README.md', encoding='utf-8').read().split('## 📚 Solved Problems')[0].rstrip()
open('README.md', 'w', encoding='utf-8').write(readme + '\n\n' + table)
