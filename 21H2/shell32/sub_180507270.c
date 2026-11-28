/*
 * XREFs of sub_180507270 @ 0x180507270
 * Callers:
 *     sub_18015F460 @ 0x18015F460 (sub_18015F460.c)
 *     sub_180506E90 @ 0x180506E90 (sub_180506E90.c)
 *     sub_180507260 @ 0x180507260 (sub_180507260.c)
 *     sub_180507818 @ 0x180507818 (sub_180507818.c)
 *     sub_180507C00 @ 0x180507C00 (sub_180507C00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180507270(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 24LL))(a1, 1LL);
  return v1;
}
