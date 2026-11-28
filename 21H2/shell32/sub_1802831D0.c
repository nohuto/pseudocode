/*
 * XREFs of sub_1802831D0 @ 0x1802831D0
 * Callers:
 *     sub_180156240 @ 0x180156240 (sub_180156240.c)
 *     sub_180156250 @ 0x180156250 (sub_180156250.c)
 *     sub_180283100 @ 0x180283100 (sub_180283100.c)
 *     sub_1802892B0 @ 0x1802892B0 (sub_1802892B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802831D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
