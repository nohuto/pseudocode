/*
 * XREFs of sub_18036ED40 @ 0x18036ED40
 * Callers:
 *     sub_180369CF0 @ 0x180369CF0 (sub_180369CF0.c)
 *     sub_180369EF0 @ 0x180369EF0 (sub_180369EF0.c)
 *     sub_18036A030 @ 0x18036A030 (sub_18036A030.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18036ED40(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const wchar_t *v6; // r9
  int v7; // eax
  int v8; // ebx
  __int64 v10[2]; // [rsp+30h] [rbp-248h] BYREF
  char v11[528]; // [rsp+40h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
    v6 = L"EventHandlersDefaultSelection";
  if ( a3 )
    v7 = sub_180093F10(
           v11,
           260LL,
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v6,
           a3);
  else
    v7 = sub_180093F10(
           v11,
           260LL,
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s",
           v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10[0] = 0LL;
    v8 = QuerySourceCreateFromKey(-2147483647LL, v11, 0LL, &unk_18061EEC0, v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v10[0] + 32LL))(
             v10[0],
             a2,
             0LL,
             a4);
    sub_1800056F0(v10);
  }
  return (unsigned int)v8;
}
