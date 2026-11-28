/*
 * XREFs of sub_1802F3534 @ 0x1802F3534
 * Callers:
 *     sub_1802F1E60 @ 0x1802F1E60 (sub_1802F1E60.c)
 *     sub_1802F1ED0 @ 0x1802F1ED0 (sub_1802F1ED0.c)
 *     sub_1802F22D0 @ 0x1802F22D0 (sub_1802F22D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F3534(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 112);
  if ( v4 )
    result = (**v4)(v4, 1LL);
  *(_QWORD *)(a1 + 112) = a2;
  return result;
}
