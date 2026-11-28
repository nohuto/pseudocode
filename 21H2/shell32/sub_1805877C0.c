/*
 * XREFs of sub_1805877C0 @ 0x1805877C0
 * Callers:
 *     sub_180440FF0 @ 0x180440FF0 (sub_180440FF0.c)
 *     sub_180587518 @ 0x180587518 (sub_180587518.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805877C0(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a1 + 32LL))(a1, a2, 4LL, &v4);
  if ( (int)result >= 0 )
    return v4 != 4 ? 0x80004005 : 0;
  return result;
}
