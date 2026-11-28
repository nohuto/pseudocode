/*
 * XREFs of sub_18037DC60 @ 0x18037DC60
 * Callers:
 *     sub_180159C40 @ 0x180159C40 (sub_180159C40.c)
 *     sub_180159C50 @ 0x180159C50 (sub_180159C50.c)
 *     sub_180159C60 @ 0x180159C60 (sub_180159C60.c)
 *     sub_180159C70 @ 0x180159C70 (sub_180159C70.c)
 *     sub_180159C80 @ 0x180159C80 (sub_180159C80.c)
 *     sub_180159C90 @ 0x180159C90 (sub_180159C90.c)
 *     sub_180159CA0 @ 0x180159CA0 (sub_180159CA0.c)
 *     sub_180159CB0 @ 0x180159CB0 (sub_180159CB0.c)
 *     sub_180159CC0 @ 0x180159CC0 (sub_180159CC0.c)
 *     sub_18037C6C0 @ 0x18037C6C0 (sub_18037C6C0.c)
 *     sub_18037C958 @ 0x18037C958 (sub_18037C958.c)
 *     sub_18037CC1C @ 0x18037CC1C (sub_18037CC1C.c)
 *     sub_18037DBE0 @ 0x18037DBE0 (sub_18037DBE0.c)
 *     sub_18037E640 @ 0x18037E640 (sub_18037E640.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18037DC60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 176LL))(a1, 1LL);
  return v1;
}
