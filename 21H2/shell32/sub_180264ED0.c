/*
 * XREFs of sub_180264ED0 @ 0x180264ED0
 * Callers:
 *     sub_180155B20 @ 0x180155B20 (sub_180155B20.c)
 *     sub_180155B30 @ 0x180155B30 (sub_180155B30.c)
 *     sub_180266EB8 @ 0x180266EB8 (sub_180266EB8.c)
 *     sub_1802670A0 @ 0x1802670A0 (sub_1802670A0.c)
 *     sub_180267340 @ 0x180267340 (sub_180267340.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180264ED0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
