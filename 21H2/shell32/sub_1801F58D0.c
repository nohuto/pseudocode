/*
 * XREFs of sub_1801F58D0 @ 0x1801F58D0
 * Callers:
 *     sub_1800D9FE8 @ 0x1800D9FE8 (sub_1800D9FE8.c)
 *     sub_1801EB5E0 @ 0x1801EB5E0 (sub_1801EB5E0.c)
 *     sub_1801F26B4 @ 0x1801F26B4 (sub_1801F26B4.c)
 *     sub_1801F2734 @ 0x1801F2734 (sub_1801F2734.c)
 *     sub_1801F2890 @ 0x1801F2890 (sub_1801F2890.c)
 *     sub_1801F34BC @ 0x1801F34BC (sub_1801F34BC.c)
 *     sub_1801F49EC @ 0x1801F49EC (sub_1801F49EC.c)
 *     sub_1801F5248 @ 0x1801F5248 (sub_1801F5248.c)
 *     sub_1801F6020 @ 0x1801F6020 (sub_1801F6020.c)
 *     sub_1801F6788 @ 0x1801F6788 (sub_1801F6788.c)
 *     sub_1801F6C68 @ 0x1801F6C68 (sub_1801F6C68.c)
 *     sub_1801F77FC @ 0x1801F77FC (sub_1801F77FC.c)
 *     sub_1801F9880 @ 0x1801F9880 (sub_1801F9880.c)
 *     sub_1801F9E9C @ 0x1801F9E9C (sub_1801F9E9C.c)
 *     sub_1801FA5C4 @ 0x1801FA5C4 (sub_1801FA5C4.c)
 *     sub_1801FB050 @ 0x1801FB050 (sub_1801FB050.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 */

__int64 __fastcall sub_1801F58D0(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx
  int v3; // esi
  unsigned __int64 v6; // rax
  signed int DosDeviceW; // eax
  __int64 v8; // r15
  DWORD LogicalDrives; // edi
  unsigned int v10; // ebx
  int v11; // eax
  wchar_t v13[8]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR v14[32]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR DeviceName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR TargetPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v2 = -1LL;
  v3 = -2147467259;
  *a2 = -1;
  do
    ++v2;
  while ( *(_WORD *)(a1 + 2 * v2) );
  if ( (int)v2 <= 5 )
    goto LABEL_17;
  v3 = sub_180092E30(DeviceName, 260LL, a1 + 8);
  if ( v3 < 0 )
    goto LABEL_17;
  v3 = -2147467259;
  v6 = 2LL * (int)v2 - 10;
  if ( *(WCHAR *)((char *)DeviceName + v6) == 92 )
  {
    if ( v6 >= 0x208 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)DeviceName + v6) = 0;
  }
  memset(TargetPath, 0, 0x208uLL);
  DosDeviceW = QueryDosDeviceW(DeviceName, TargetPath, 0x104u);
  v8 = DosDeviceW;
  if ( DosDeviceW && (LogicalDrives = GetLogicalDrives()) != 0 )
  {
    v10 = 0;
    wcscpy(v13, L" :");
    while ( 1 )
    {
      while ( !_bittest((const int *)&LogicalDrives, v10) )
        ++v10;
      v13[0] = v10 + 97;
      v11 = 1 << v10++;
      LogicalDrives &= ~v11;
      if ( QueryDosDeviceW(v13, v14, 0x20u) == (_DWORD)v8 && !(unsigned int)_o__wcsnicmp(TargetPath, v14, v8) )
        break;
      if ( !LogicalDrives )
        goto LABEL_17;
    }
    v3 = 0;
    *a2 = v10 - 1;
  }
  else
  {
LABEL_17:
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 17LL, &unk_18064EAD8, a1);
  }
  return (unsigned int)v3;
}
