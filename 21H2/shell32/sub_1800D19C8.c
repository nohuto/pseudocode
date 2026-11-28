/*
 * XREFs of sub_1800D19C8 @ 0x1800D19C8
 * Callers:
 *     sub_1800D1978 @ 0x1800D1978 (sub_1800D1978.c)
 *     sub_1801DEDD8 @ 0x1801DEDD8 (sub_1801DEDD8.c)
 *     sub_1801DEEE8 @ 0x1801DEEE8 (sub_1801DEEE8.c)
 *     sub_1801DEF8C @ 0x1801DEF8C (sub_1801DEF8C.c)
 *     sub_1802128A0 @ 0x1802128A0 (sub_1802128A0.c)
 *     sub_18023707C @ 0x18023707C (sub_18023707C.c)
 *     sub_18024A968 @ 0x18024A968 (sub_18024A968.c)
 * Callees:
 *     sub_1800D1AA4 @ 0x1800D1AA4 (sub_1800D1AA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     __castguard_check_failure_user_handled_wrapper @ 0x1801DF654 (__castguard_check_failure_user_handled_wrapper.c)
 *     sub_1801E01AC @ 0x1801E01AC (sub_1801E01AC.c)
 */

__int64 __fastcall sub_1800D19C8(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        char a10)
{
  bool v10; // di
  __int64 result; // rax
  int v12; // [rsp+48h] [rbp-14F0h]
  int v13; // [rsp+58h] [rbp-14E0h]
  int v14; // [rsp+68h] [rbp-14D0h]
  __int64 v15[18]; // [rsp+80h] [rbp-14B8h] BYREF
  __int64 v16[128]; // [rsp+110h] [rbp-1428h] BYREF
  WCHAR OutputString[2048]; // [rsp+510h] [rbp-1028h] BYREF

  v10 = !a7 && (a10 & 4) == 0 && qword_180705DD0;
  result = sub_1800D1AA4(a1, a2, a3, a4, a5, a6, a7, a8, a9, v12, OutputString, v13, (__int64)v16, v14, (__int64)v15);
  if ( (a10 & 2) == 0 )
  {
    if ( a7 != 3 )
    {
      if ( a7 )
        return result;
      if ( v10 )
        ((void (__fastcall *)(__int64 *, WCHAR *))qword_180705DD0)(v15, OutputString);
      if ( (a10 & 4) != 0 )
        _castguard_check_failure_user_handled_wrapper();
      if ( qword_180701AB8 )
        qword_180701AB8(v15);
    }
    sub_1801E01AC(v15);
  }
  return result;
}
