/*
 * XREFs of sub_18028BAC4 @ 0x18028BAC4
 * Callers:
 *     sub_18004B060 @ 0x18004B060 (sub_18004B060.c)
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180201C20 @ 0x180201C20 (sub_180201C20.c)
 *     sub_18028BA70 @ 0x18028BA70 (sub_18028BA70.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_18028BAC4(IUnknown *punk)
{
  bool v2; // bl
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  sub_180201C20(punk, (HWND *)&v4);
  if ( v4 && !(unsigned int)sub_18028BA70(v4) )
    return 1;
  ppvOut = 0LL;
  v2 = IUnknown_QueryService(punk, &stru_180625D30, &stru_180650408, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v5) >= 0
    && v5;
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v2;
}
