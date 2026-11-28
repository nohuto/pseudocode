/*
 * XREFs of ?ScanDskW_OnOk@@YGXPAUHWND__@@@Z @ 0x69A6A729
 * Callers:
 *     ?ScanDskW_DlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A6A540 (-ScanDskW_DlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHChkDskDriveEx@8 @ 0x69A6C9A0 (_SHChkDskDriveEx@8.c)
 */

void __thiscall ScanDskW_OnOk(HWND this)
{
  HWND DlgItem; // edi
  WPARAM v2; // [esp-8h] [ebp-58h]
  LPARAM v3; // [esp+0h] [ebp-50h]
  LPARAM v4; // [esp+0h] [ebp-50h]
  int v5; // [esp+0h] [ebp-50h]
  int v6; // [esp+4h] [ebp-4Ch]
  int v7; // [esp+8h] [ebp-48h] BYREF
  int v8; // [esp+Ch] [ebp-44h]
  int v9; // [esp+10h] [ebp-40h]
  int iDrive; // [esp+28h] [ebp-28h]
  WCHAR pszRoot[4]; // [esp+44h] [ebp-Ch] BYREF

  DlgItem = GetDlgItem(this, 101);
  v8 = SendMessageW(DlgItem, 0x100Cu, 0x2FFFFFFFFuLL, v3);
  if ( v8 >= 0 )
  {
    v9 = 0;
    HIDWORD(v2) = &v7;
    LODWORD(v2) = 0;
    v7 = 4;
    if ( (unsigned int)SendMessageW(DlgItem, 0x104Bu, v2, v4) )
    {
      PathBuildRootW(pszRoot, iDrive);
      SHChkDskDriveEx(v5, v6);
    }
  }
}
