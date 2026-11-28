/*
 * XREFs of sub_180076A18 @ 0x180076A18
 * Callers:
 *     sub_180069660 @ 0x180069660 (sub_180069660.c)
 *     sub_18006A35C @ 0x18006A35C (sub_18006A35C.c)
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18007DC40 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_1800D0110 @ 0x1800D0110 (sub_1800D0110.c)
 *     sub_180211DC0 @ 0x180211DC0 (sub_180211DC0.c)
 *     sub_180219D44 @ 0x180219D44 (sub_180219D44.c)
 *     sub_1802242C4 @ 0x1802242C4 (sub_1802242C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180076A18(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, &v2);
    return v2;
  }
  return result;
}
