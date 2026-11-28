/*
 * XREFs of sub_1802CA170 @ 0x1802CA170
 * Callers:
 *     sub_1802CB334 @ 0x1802CB334 (sub_1802CB334.c)
 *     sub_180484AEC @ 0x180484AEC (sub_180484AEC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1802CA170(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = *a1;
    }
    v6 = v2;
    *a1 = a2;
    sub_180018090(&v6);
  }
  return a1;
}
