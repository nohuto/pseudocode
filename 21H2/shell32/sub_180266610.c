/*
 * XREFs of sub_180266610 @ 0x180266610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180266610(unsigned int *a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a3 + 64))(a3, *a1, &v5) >= 0
    && (int)sub_1800FE694(a3 + 16, v5) < 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 1LL;
}
