/*
 * XREFs of sub_180054D80 @ 0x180054D80
 * Callers:
 *     sub_180009030 @ 0x180009030 (sub_180009030.c)
 *     sub_18001F070 @ 0x18001F070 (sub_18001F070.c)
 *     sub_1801556F0 @ 0x1801556F0 (sub_1801556F0.c)
 *     sub_180155700 @ 0x180155700 (sub_180155700.c)
 *     sub_180155710 @ 0x180155710 (sub_180155710.c)
 *     sub_180155720 @ 0x180155720 (sub_180155720.c)
 *     sub_18048039C @ 0x18048039C (sub_18048039C.c)
 *     sub_180483734 @ 0x180483734 (sub_180483734.c)
 *     sub_1804839C0 @ 0x1804839C0 (sub_1804839C0.c)
 *     sub_1804AA0C8 @ 0x1804AA0C8 (sub_1804AA0C8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180054D80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 128LL))(a1, 1LL);
  return v1;
}
