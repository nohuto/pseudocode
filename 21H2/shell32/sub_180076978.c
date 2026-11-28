/*
 * XREFs of sub_180076978 @ 0x180076978
 * Callers:
 *     sub_18006A35C @ 0x18006A35C (sub_18006A35C.c)
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1800D0110 @ 0x1800D0110 (sub_1800D0110.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180076978(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 1LL;
  v2 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, &v2);
    return v2;
  }
  return result;
}
