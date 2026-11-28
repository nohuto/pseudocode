/*
 * XREFs of sub_18001A060 @ 0x18001A060
 * Callers:
 *     sub_180156140 @ 0x180156140 (sub_180156140.c)
 *     sub_180156150 @ 0x180156150 (sub_180156150.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001A060(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
