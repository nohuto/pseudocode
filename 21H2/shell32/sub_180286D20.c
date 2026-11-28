/*
 * XREFs of sub_180286D20 @ 0x180286D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180286D20(IUnknown *punk, __int64 a2, int a3)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0;
  sub_18007BE88(12302, 0, a3, 2, 0LL, punk, v6);
  v7 = 0LL;
  v4 = IUnknown_QueryServiceForWebBrowserApp(punk, &unk_180652B30, &v7);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 256LL))(v7);
  sub_1800056F0(&v7);
  return (unsigned int)v4;
}
