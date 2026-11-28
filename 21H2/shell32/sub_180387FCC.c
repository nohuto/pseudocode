/*
 * XREFs of sub_180387FCC @ 0x180387FCC
 * Callers:
 *     sub_180383B50 @ 0x180383B50 (sub_180383B50.c)
 *     sub_180386090 @ 0x180386090 (sub_180386090.c)
 *     sub_180387128 @ 0x180387128 (sub_180387128.c)
 *     sub_180388374 @ 0x180388374 (sub_180388374.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180387FCC(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = *a1;
  v5 = a2;
  v3 = 1;
  v6 = 541065216;
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64 *, int *))(v2 + 72))(a1, 1LL, &v5, &v6) < 0
    || (v6 & 0x20400000) != 0x20000000 )
  {
    return 0;
  }
  return v3;
}
