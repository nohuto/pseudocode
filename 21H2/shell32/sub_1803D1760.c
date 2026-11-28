/*
 * XREFs of sub_1803D1760 @ 0x1803D1760
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_180268AEC @ 0x180268AEC (sub_180268AEC.c)
 *     SHChangeNotifySuspendResume @ 0x1802A3BB0 (SHChangeNotifySuspendResume.c)
 *     sub_1803BBE10 @ 0x1803BBE10 (sub_1803BBE10.c)
 *     sub_18057BC20 @ 0x18057BC20 (sub_18057BC20.c)
 */

__int64 __fastcall sub_1803D1760(char a1, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  LPITEMIDLIST v5; // rcx
  HRESULT v6; // edi
  __int64 v7; // r8
  int v8; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-28h] BYREF
  void *v12[2]; // [rsp+40h] [rbp-20h] BYREF

  v4 = off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0xFu, (__int64)&unk_1806624C8);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)v4, &stru_18064B800, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  if ( SHGetKnownFolderPath_0(&stru_180620280, 0x4000u, 0LL, &ppszPath) >= 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
      sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0x10u, (__int64)&unk_1806624C8);
    IsPathSharedW(ppszPath, 1LL);
    CoTaskMemFree(ppszPath);
  }
  v6 = sub_18008B750();
  if ( v6 >= 0 )
  {
    if ( (int)sub_1803BBE10(0LL, &stru_180635D68, v12) >= 0 )
    {
      sub_180268AEC((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v12[0], 0LL, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
    }
    if ( a1 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
        sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0x11u, (__int64)&unk_1806624C8);
      v8 = 0;
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList_0(&stru_18061D4B0, 0, 0LL, &ppidl) >= 0 )
        v8 = SHChangeNotifySuspendResume(1, ppidl, 0);
      sub_18057BC20();
      v5 = ppidl;
      if ( ppidl )
      {
        if ( v8 )
        {
          SHChangeNotifySuspendResume(0, ppidl, 0);
          v5 = ppidl;
        }
        CoTaskMemFree(v5);
      }
    }
    if ( !v6 )
      CoUninitialize();
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)v5, &stru_18064A870, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
