/*
 * XREFs of ?MRUSelChange@@YGXPAUHWND__@@@Z @ 0x69AA3630
 * Callers:
 *     ?RunDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AA4250 (-RunDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EnableOKButtonFromString@8 @ 0x69CB821A (_EnableOKButtonFromString@8.c)
 */

void __thiscall MRUSelChange(HWND this)
{
  HWND DlgItem; // esi
  int v3; // eax
  int v4; // edi
  LPARAM v5; // [esp+0h] [ebp-218h]
  LPARAM v6; // [esp+0h] [ebp-218h]
  LPARAM v7; // [esp+0h] [ebp-218h]
  WCHAR pszPath[260]; // [esp+Ch] [ebp-20Ch] BYREF

  DlgItem = GetDlgItem(this, 12298);
  v3 = SendMessageW(DlgItem, 0x147u, 0LL, v5);
  v4 = v3;
  if ( v3 >= 0 && (unsigned int)SendMessageW(DlgItem, 0x149u, (unsigned int)v3, v6) < 0x104 )
  {
    SendMessageW(DlgItem, 0x148u, __PAIR64__(pszPath, v4), v7);
    EnableOKButtonFromString(this, pszPath);
  }
}
