/*
 * XREFs of sub_18058767C @ 0x18058767C
 * Callers:
 *     sub_1805874B4 @ 0x1805874B4 (sub_1805874B4.c)
 *     sub_1805876C0 @ 0x1805876C0 (sub_1805876C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18058767C(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a1 + 24LL))(a1, a2, 4LL, &v4);
  if ( (int)result >= 0 )
    return v4 != 4 ? 0x80004005 : 0;
  return result;
}
