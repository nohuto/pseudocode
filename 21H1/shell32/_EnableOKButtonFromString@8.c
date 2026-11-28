/*
 * XREFs of _EnableOKButtonFromString@8 @ 0x69CB821A
 * Callers:
 *     ?MRUSelChange@@YGXPAUHWND__@@@Z @ 0x69AA3630 (-MRUSelChange@@YGXPAUHWND__@@@Z.c)
 *     _EnableOKButtonFromID@8 @ 0x69CB81C9 (_EnableOKButtonFromID@8.c)
 * Callees:
 *     <none>
 */

int __fastcall EnableOKButtonFromString(HWND hWnd, LPWSTR pszPath)
{
  LPWSTR v2; // esi
  LPWSTR v4; // ecx
  int v6; // esi
  HWND DlgItem; // eax
  int result; // eax
  LPARAM v9; // [esp+0h] [ebp-Ch]

  v2 = pszPath;
  PathRemoveBlanksW(pszPath);
  v4 = v2 + 1;
  while ( *v2++ )
    ;
  v6 = v2 - v4;
  DlgItem = GetDlgItem(hWnd, 1);
  result = EnableWindow(DlgItem, v6 != 0);
  if ( v6 )
    return SendMessageW(hWnd, 0x401u, 1uLL, v9);
  return result;
}
