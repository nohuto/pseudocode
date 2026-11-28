/*
 * XREFs of _diflGrayStringProc@12 @ 0x69A161F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __userpurge diflGrayStringProc@<eax>(HDC hdc, LPARAM a2, int a3)
{
  int v3; // eax
  const INT *v5; // [esp-8h] [ebp-Ch]

  v5 = *(const INT **)(a2 + 4);
  v3 = lstrlenW(*(LPCWSTR *)a2);
  return TabbedTextOutW(hdc, 0, 0, *(LPCWSTR *)a2, v3, 3, v5, 0);
}
