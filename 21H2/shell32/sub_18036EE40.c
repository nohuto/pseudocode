/*
 * XREFs of sub_18036EE40 @ 0x18036EE40
 * Callers:
 *     sub_18036A050 @ 0x18036A050 (sub_18036A050.c)
 *     sub_18036A090 @ 0x18036A090 (sub_18036A090.c)
 *     sub_18036AB40 @ 0x18036AB40 (sub_18036AB40.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18036F5B0 @ 0x18036F5B0 (sub_18036F5B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18036EE40(int a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  const wchar_t *v7; // r9
  int v8; // eax
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-248h] BYREF
  __int64 v12; // [rsp+38h] [rbp-240h] BYREF
  char v13[528]; // [rsp+40h] [rbp-238h] BYREF

  v7 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
    v7 = L"EventHandlersDefaultSelection";
  if ( a3 )
    v8 = sub_180093F10(
           v13,
           260LL,
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v7,
           a3);
  else
    v8 = sub_180093F10(
           v13,
           260LL,
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s",
           v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v9 = QuerySourceCreateFromKey(-2147483647LL, v13, 0LL, &unk_18061EEC0, &v11);
    if ( v9 >= 0 )
    {
      v9 = sub_18036F5B0(v11, a2, &v12);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v11 + 32LL))(v11, a2, 0LL, a5);
        if ( v9 >= 0 )
          *a4 = v12;
      }
    }
    sub_1800056F0(&v11);
  }
  return (unsigned int)v9;
}
