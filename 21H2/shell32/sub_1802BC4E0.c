/*
 * XREFs of sub_1802BC4E0 @ 0x1802BC4E0
 * Callers:
 *     sub_18015DB60 @ 0x18015DB60 (sub_18015DB60.c)
 *     sub_1802BAA08 @ 0x1802BAA08 (sub_1802BAA08.c)
 *     sub_1802BB3C0 @ 0x1802BB3C0 (sub_1802BB3C0.c)
 *     sub_1802BCDBC @ 0x1802BCDBC (sub_1802BCDBC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BC4E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
  return v1;
}
