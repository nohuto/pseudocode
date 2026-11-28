/*
 * XREFs of sub_18010E960 @ 0x18010E960
 * Callers:
 *     sub_18010A080 @ 0x18010A080 (sub_18010A080.c)
 *     sub_18010E950 @ 0x18010E950 (sub_18010E950.c)
 *     sub_180153D80 @ 0x180153D80 (sub_180153D80.c)
 *     sub_180153D90 @ 0x180153D90 (sub_180153D90.c)
 *     sub_180153DA0 @ 0x180153DA0 (sub_180153DA0.c)
 *     sub_1802896A0 @ 0x1802896A0 (sub_1802896A0.c)
 *     sub_180346640 @ 0x180346640 (sub_180346640.c)
 *     sub_1803C1A50 @ 0x1803C1A50 (sub_1803C1A50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010E960(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
