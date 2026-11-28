/*
 * XREFs of sub_180520134 @ 0x180520134
 * Callers:
 *     sub_18051F478 @ 0x18051F478 (sub_18051F478.c)
 *     sub_18051FE90 @ 0x18051FE90 (sub_18051FE90.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180520134(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 result; // rax
  _QWORD *v5; // rdi

  v3 = a1 + 5;
  if ( a1[5] )
    return 0LL;
  v5 = a1 + 4;
  result = sub_18001DC5C(a1[3], 0LL, a3, (__int64)&riid, a1 + 4);
  if ( (int)result >= 0 )
  {
    sub_180034C18(v3);
    return (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v5 + 32LL))(*v5, v3);
  }
  return result;
}
