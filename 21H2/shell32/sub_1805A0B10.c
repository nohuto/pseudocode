/*
 * XREFs of sub_1805A0B10 @ 0x1805A0B10
 * Callers:
 *     pfnwa @ 0x1805A4DB0 (pfnwa.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805A0B10(__int64 a1, int a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 112);
  v4 = a2;
  if ( !v2 )
    __fastfail(7u);
  return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 32LL))(v2, &v4);
}
