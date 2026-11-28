/*
 * XREFs of sub_18010E360 @ 0x18010E360
 * Callers:
 *     sub_180155350 @ 0x180155350 (sub_180155350.c)
 *     sub_1803AA99C @ 0x1803AA99C (sub_1803AA99C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010E360(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
