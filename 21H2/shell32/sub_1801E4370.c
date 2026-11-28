/*
 * XREFs of sub_1801E4370 @ 0x1801E4370
 * Callers:
 *     sub_180153F50 @ 0x180153F50 (sub_180153F50.c)
 *     sub_180153F60 @ 0x180153F60 (sub_180153F60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E4370(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL))(a1, 1LL);
  return v1;
}
