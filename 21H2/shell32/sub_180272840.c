/*
 * XREFs of sub_180272840 @ 0x180272840
 * Callers:
 *     sub_180155CE0 @ 0x180155CE0 (sub_180155CE0.c)
 *     sub_18027EEC8 @ 0x18027EEC8 (sub_18027EEC8.c)
 *     sub_18027EF9C @ 0x18027EF9C (sub_18027EF9C.c)
 *     sub_1802831C0 @ 0x1802831C0 (sub_1802831C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180272840(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
