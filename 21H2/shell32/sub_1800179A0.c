/*
 * XREFs of sub_1800179A0 @ 0x1800179A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180030BAC @ 0x180030BAC (sub_180030BAC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800179A0(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  *a2 = 3;
  v6 = 0LL;
  if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 376))(
         *(_QWORD *)(a1 + 376),
         &stru_180618788,
         &v6) >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v6 + 24LL))(v6, a2);
  if ( !(unsigned int)sub_180030BAC(*(_QWORD *)(a1 + 568)) )
    *a2 &= ~2u;
  sub_180006170(&v6);
  return v4;
}
