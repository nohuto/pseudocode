/*
 * XREFs of sub_1804687F4 @ 0x1804687F4
 * Callers:
 *     sub_180463E80 @ 0x180463E80 (sub_180463E80.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180468868 @ 0x180468868 (sub_180468868.c)
 */

__int64 __fastcall sub_1804687F4(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v3 = *(_QWORD *)(a1 + 256);
  if ( v3 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 48LL))(v3, 0x2000LL, &v4);
    if ( (int)result >= 0 && (v4 & 0x2000) != 0 )
      return sub_180468868(a1, *(_QWORD *)(a1 + 264));
  }
  return result;
}
