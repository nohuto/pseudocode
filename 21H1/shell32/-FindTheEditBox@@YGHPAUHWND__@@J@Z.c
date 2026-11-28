/*
 * XREFs of ?FindTheEditBox@@YGHPAUHWND__@@J@Z @ 0x69ADE0F0
 * Callers:
 *     <none>
 * Callees:
 *     _SHLimitInputEdit@8 @ 0x69ADEBD0 (_SHLimitInputEdit@8.c)
 */

BOOL __userpurge FindTheEditBox@<eax>(HWND hwndEdit, LPARAM a2)
{
  *(_DWORD *)a2 = SHLimitInputEdit(hwndEdit, *(IShellFolder **)(a2 + 4));
  return 0;
}
