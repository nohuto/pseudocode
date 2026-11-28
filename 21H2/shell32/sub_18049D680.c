/*
 * XREFs of sub_18049D680 @ 0x18049D680
 * Callers:
 *     sub_18049CF60 @ 0x18049CF60 (sub_18049CF60.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHGetStockIconInfo @ 0x1800EFB20 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049CC9C @ 0x18049CC9C (sub_18049CC9C.c)
 */

LRESULT __fastcall sub_18049D680(__int64 a1)
{
  HWND DlgItem; // rbx
  int i; // edi
  int *v4; // rcx
  int v5; // eax
  __int64 *v6; // r14
  int v7; // eax
  int v8; // r15d
  BOOL DiskFreeSpace; // eax
  LRESULT result; // rax
  _QWORD lParam[12]; // [rsp+20h] [rbp-E0h] BYREF
  LPARAM v12; // [rsp+80h] [rbp-80h] BYREF
  int v13; // [rsp+88h] [rbp-78h]
  WCHAR *v14; // [rsp+98h] [rbp-68h]
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+E0h] [rbp-20h] BYREF
  SHSTOCKICONINFO psii; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR DirectoryName[264]; // [rsp+310h] [rbp+210h] BYREF

  DlgItem = GetDlgItem(*(HWND *)(a1 + 8), 1006);
  memset((char *)lParam + 4, 0, 0x54uLL);
  LODWORD(lParam[0]) = 7;
  for ( i = 0; ; ++i )
  {
    v4 = *(int **)(a1 + 56);
    v5 = v4 ? *v4 : 0;
    if ( i >= v5 )
      break;
    v6 = (__int64 *)sub_180049680(v4, i);
    memset(DirectoryName, 0, 0x208uLL);
    sub_18049CC9C(*v6, DirectoryName);
    lParam[3] = DirectoryName;
    v7 = SendMessageW(DlgItem, 0x1004u, 0LL, 0LL);
    psii.cbSize = 544;
    HIDWORD(lParam[0]) = v7;
    memset(&psii.hIcon, 0, 0x218uLL);
    SHGetStockIconInfo(SIID_FOLDER, 0x4000u, &psii);
    HIDWORD(lParam[4]) = psii.iSysImageIndex;
    lParam[5] = v6;
    v8 = SendMessageW(DlgItem, 0x104Du, 0LL, (LPARAM)lParam);
    if ( v8 != -1 )
    {
      DirectoryName[0] = 0;
      if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)*v6 + 160LL))(*v6, DirectoryName, 260LL) >= 0 )
      {
        DiskFreeSpace = GetDiskFreeSpaceExW(DirectoryName, 0LL, &TotalNumberOfBytes, 0LL);
        TotalNumberOfBytes.QuadPart &= -(__int64)DiskFreeSpace;
        StrFormatByteSizeW(TotalNumberOfBytes.QuadPart, DirectoryName, 0x104u);
      }
      v14 = DirectoryName;
      v13 = 1;
      SendMessageW(DlgItem, 0x1074u, v8, (LPARAM)&v12);
    }
  }
  result = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  HIDWORD(lParam[0]) = result;
  LODWORD(lParam[0]) = 8;
  LODWORD(lParam[2]) = 3;
  HIDWORD(lParam[1]) = 3;
  if ( (_DWORD)result != -1 )
  {
    SendMessageW(DlgItem, 0x104Cu, 0LL, (LPARAM)lParam);
    return SendMessageW(DlgItem, 0x1013u, SHIDWORD(lParam[0]), 0LL);
  }
  return result;
}
