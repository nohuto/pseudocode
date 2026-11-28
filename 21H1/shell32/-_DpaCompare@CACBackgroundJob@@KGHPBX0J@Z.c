/*
 * XREFs of ?_DpaCompare@CACBackgroundJob@@KGHPBX0J@Z @ 0x69C55950
 * Callers:
 *     <none>
 * Callees:
 *     ?_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z @ 0x69BA2C3D (-_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z.c)
 */

int __stdcall CACBackgroundJob::_DpaCompare(CACString **p1, _DWORD *p2, LPARAM lParam)
{
  return CACString::_StrCmpLocaleW(p1[2], 0x1001u, (PCNZWCH)p1[4] + (_DWORD)p1[2], -1, (PCNZWCH)(p2[4] + 2 * p2[2]), -1);
}
