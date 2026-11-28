/*
 * XREFs of sub_1802521A0 @ 0x1802521A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802521A0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 (__fastcall *v7)(__int64, __int64, __int64, _QWORD, __int64, __int64); // rax

  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, __int64))(a1 + 16);
  if ( v7 )
    return v7(a2, a3, a4, a5, a6, a7);
  else
    return 2147500037LL;
}
