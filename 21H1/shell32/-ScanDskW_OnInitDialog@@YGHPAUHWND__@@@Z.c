/*
 * XREFs of ?ScanDskW_OnInitDialog@@YGHPAUHWND__@@@Z @ 0x69A6A5C8
 * Callers:
 *     ?ScanDskW_DlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A6A540 (-ScanDskW_DlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

// local variable allocation has failed, the output may be wrong!
int __thiscall ScanDskW_OnInitDialog(HWND this)
{
  int v2; // esi
  HWND DlgItem; // edi
  int i; // esi
  UINT DriveTypeW; // eax
  DWORD v6; // ecx
  WPARAM v8; // [esp-8h] [ebp-34Ch]
  WPARAM v9; // [esp-8h] [ebp-34Ch]
  __int128 v10; // [esp-8h] [ebp-34Ch]
  WPARAM v11; // [esp-8h] [ebp-34Ch]
  size_t v12; // [esp-4h] [ebp-348h]
  LPARAM v13; // [esp+0h] [ebp-344h]
  LPARAM v14; // [esp+0h] [ebp-344h]
  LPARAM v15; // [esp+0h] [ebp-344h]
  UINT v16; // [esp+4h] [ebp-340h] OVERLAPPED
  _DWORD v17[15]; // [esp+Ch] [ebp-338h] BYREF
  WCHAR pszPath; // [esp+48h] [ebp-2FCh] BYREF
  int v19; // [esp+4Ch] [ebp-2F8h]
  char v20; // [esp+54h] [ebp-2F0h] BYREF
  _DWORD v21[11]; // [esp+2FCh] [ebp-48h] BYREF
  tagRECT Rect; // [esp+328h] [ebp-1Ch] BYREF
  WCHAR pszRoot; // [esp+338h] [ebp-Ch] BYREF
  HIMAGELIST phimlSmall; // [esp+33Ch] [ebp-8h] BYREF

  v2 = SendDlgItemMessageW(this, 100, 0x171u, 0LL, v13);
  HIDWORD(v8) = v2;
  LODWORD(v8) = 1;
  SendMessageW(this, 0x80u, v8, v14);
  HIDWORD(v9) = v2;
  LODWORD(v9) = 0;
  SendMessageW(this, 0x80u, v9, v15);
  DlgItem = GetDlgItem(this, 101);
  if ( Shell_GetImageLists(0, &phimlSmall) )
  {
    DWORD1(v10) = phimlSmall;
    LODWORD(v10) = 1;
    SendMessageW(DlgItem, 0x1003u, v10, *((LPARAM *)&v10 + 1));
  }
  GetClientRect(DlgItem, &Rect);
  DWORD1(v10) = 44;
  memset(v21, 0, *(size_t *)((char *)&v10 + 4));
  v21[2] = Rect.right;
  v21[0] = 2;
  DWORD1(v10) = v21;
  LODWORD(v10) = 0;
  SendMessageW(DlgItem, 0x1061u, v10, *((LPARAM *)&v10 + 1));
  for ( i = 0; i < 26; ++i )
  {
    PathBuildRootW(&pszRoot, i);
    DriveTypeW = GetDriveTypeW(&pszRoot);
    if ( DriveTypeW > 1
      && DriveTypeW - 4 > 1
      && (unsigned int)SHGetFileInfoW(&pszPath, v6, (SHFILEINFOW *)0x4211, HIDWORD(v12), v16) )
    {
      LODWORD(v12) = 60;
      memset(v17, 0, v12);
      v17[0] = 7;
      v17[1] = 0x7FFFFFFF;
      v17[5] = &v20;
      v17[7] = v19;
      HIDWORD(v11) = v17;
      LODWORD(v11) = 0;
      v17[8] = i;
      SendMessageW(DlgItem, 0x104Du, v11, *(LPARAM *)(&v16 - 1));
    }
  }
  return 1;
}
