/*
 * XREFs of sub_1802411B4 @ 0x1802411B4
 * Callers:
 *     sub_180244270 @ 0x180244270 (sub_180244270.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 *     memset @ 0x18011552C (memset.c)
 *     wcscmp @ 0x180153C63 (wcscmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802436AC @ 0x1802436AC (sub_1802436AC.c)
 */

__int64 __fastcall sub_1802411B4(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rcx
  signed int v5; // esi
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  void *v8; // rax
  bool v9; // zf
  _QWORD v11[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+80h] [rbp-80h] BYREF
  int v13; // [rsp+88h] [rbp-78h]
  WCHAR szVolumeName[56]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR VolumeNameBuffer[264]; // [rsp+310h] [rbp+210h] BYREF

  memset((void *)(a2 + 4), 0, 0x9CuLL);
  *(_DWORD *)a2 = 160;
  v4 = *(const WCHAR **)(a1 + 32);
  v12 = 0LL;
  v13 = 0;
  GetVolumeInformationW(v4, VolumeNameBuffer, 0x104u, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u);
  memset(v11, 0, sizeof(v11));
  v5 = sub_1802436AC(v11);
  if ( v5 >= 0 )
  {
    *(_QWORD *)(a2 + 12) = hInstance;
    *(_DWORD *)(a2 + 24) = 8;
    *(_QWORD *)(a2 + 140) = sub_180246A10;
    *(_DWORD *)(a2 + 20) = 24;
    *(_DWORD *)(a2 + 76) = 0;
    *(_QWORD *)(a2 + 148) = a1;
    if ( !GetVolumeNameForVolumeMountPointW(*(LPCWSTR *)(a1 + 32), szVolumeName, 0x32u) )
      goto LABEL_7;
    v6 = -1LL;
    do
      ++v6;
    while ( szVolumeName[v6] );
    v7 = 2 * v6 - 2;
    if ( v7 >= 0x64 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)szVolumeName + v7) = 0;
    if ( !((unsigned __int8 (__fastcall *)(WCHAR *, __int64 *, _QWORD))v11[6])(szVolumeName, &v12, 0LL) )
LABEL_7:
      v5 = sub_1800B4744();
    if ( v5 >= 0 )
    {
      if ( !(unsigned int)_o__wcsicmp(FileSystemNameBuffer, L"ReFS") )
      {
        *(_DWORD *)(a2 + 20) = 8;
        v5 = 1;
        *(_DWORD *)(a2 + 24) = 32;
        *(_QWORD *)(a2 + 44) = 28883LL;
        *(_QWORD *)(a2 + 52) = 28884LL;
        return (unsigned int)v5;
      }
      if ( (v12 & 0x100000000LL) != 0 )
      {
        v8 = &unk_180651C78;
        *(_QWORD *)(a2 + 44) = 28852LL;
        *(_QWORD *)(a2 + 52) = 28853LL;
LABEL_25:
        *(_DWORD *)(a2 + 72) = 1002;
        goto LABEL_26;
      }
      if ( (v12 & 0x200000000LL) != 0 )
      {
        *(_DWORD *)(a2 + 72) = 1001;
        v8 = &unk_180651C68;
        *(_QWORD *)(a2 + 44) = 28852LL;
        *(_QWORD *)(a2 + 52) = 28853LL;
LABEL_26:
        *(_DWORD *)(a2 + 60) = 1;
        goto LABEL_27;
      }
      if ( wcscmp(FileSystemNameBuffer, L"NTFS") || GetDriveTypeW(*(LPCWSTR *)(a1 + 32)) == 2 )
      {
        v8 = &unk_180651C18;
        *(_QWORD *)(a2 + 44) = 28849LL;
        *(_QWORD *)(a2 + 52) = 28850LL;
        v5 = 1;
        goto LABEL_25;
      }
      v9 = (v12 & 0x400000000LL) == 0;
      *(_DWORD *)(a2 + 72) = 1000;
      if ( v9 )
      {
        *(_QWORD *)(a2 + 44) = 28849LL;
        *(_QWORD *)(a2 + 52) = 28850LL;
        if ( (unsigned int)(*(_DWORD *)(a1 + 128) - 10) > 1 )
        {
          v5 = 1;
          v8 = &unk_180651C40;
          goto LABEL_26;
        }
        v8 = &unk_180651C28;
      }
      else
      {
        *(_QWORD *)(a2 + 44) = 28848LL;
        v8 = &unk_180651C50;
        *(_QWORD *)(a2 + 52) = 28851LL;
      }
      *(_DWORD *)(a2 + 60) = 2;
LABEL_27:
      *(_QWORD *)(a2 + 64) = v8;
    }
  }
  return (unsigned int)v5;
}
