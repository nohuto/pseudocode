/*
 * XREFs of sub_180282484 @ 0x180282484
 * Callers:
 *     sub_1800273FC @ 0x1800273FC (sub_1800273FC.c)
 *     sub_180284130 @ 0x180284130 (sub_180284130.c)
 *     sub_1804480EC @ 0x1804480EC (sub_1804480EC.c)
 *     sub_180521468 @ 0x180521468 (sub_180521468.c)
 *     sub_1805235E8 @ 0x1805235E8 (sub_1805235E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028250C @ 0x18028250C (sub_18028250C.c)
 */

__int64 __fastcall sub_180282484(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 0x20000000LL, &v6);
  if ( v6 && (int)sub_18028250C(a1, a2, &v6) >= 0 )
    return v6 != 0;
  return v4;
}
