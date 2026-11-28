/*
 * XREFs of sub_1802D5C80 @ 0x1802D5C80
 * Callers:
 *     sub_1802D34A4 @ 0x1802D34A4 (sub_1802D34A4.c)
 *     sub_1802D3B64 @ 0x1802D3B64 (sub_1802D3B64.c)
 *     sub_1802D3C24 @ 0x1802D3C24 (sub_1802D3C24.c)
 *     sub_1802D3CF0 @ 0x1802D3CF0 (sub_1802D3CF0.c)
 *     sub_1802D5430 @ 0x1802D5430 (sub_1802D5430.c)
 *     sub_1802D5AB0 @ 0x1802D5AB0 (sub_1802D5AB0.c)
 *     sub_1802D5CF0 @ 0x1802D5CF0 (sub_1802D5CF0.c)
 *     sub_1802D6630 @ 0x1802D6630 (sub_1802D6630.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802D5C80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
  return v1;
}
