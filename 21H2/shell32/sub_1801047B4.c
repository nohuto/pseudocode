/*
 * XREFs of sub_1801047B4 @ 0x1801047B4
 * Callers:
 *     sub_180104744 @ 0x180104744 (sub_180104744.c)
 *     sub_180104DC4 @ 0x180104DC4 (sub_180104DC4.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801047B4(HWND hWnd, LPWSTR pszPath)
{
  __int64 v4; // rdi
  HWND DlgItem; // rax
  int result; // eax

  PathRemoveBlanksW(pszPath);
  v4 = -1LL;
  do
    ++v4;
  while ( pszPath[v4] );
  DlgItem = GetDlgItem(hWnd, 1);
  result = EnableWindow(DlgItem, v4 != 0);
  if ( v4 )
    return SendMessageW(hWnd, 0x401u, 1uLL, 0LL);
  return result;
}
