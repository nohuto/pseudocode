/*
 * XREFs of sub_180283110 @ 0x180283110
 * Callers:
 *     sub_180156120 @ 0x180156120 (sub_180156120.c)
 *     sub_180156E90 @ 0x180156E90 (sub_180156E90.c)
 *     sub_180283180 @ 0x180283180 (sub_180283180.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180283110(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
