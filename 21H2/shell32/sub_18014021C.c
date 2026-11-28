/*
 * XREFs of sub_18014021C @ 0x18014021C
 * Callers:
 *     sub_18013F360 @ 0x18013F360 (sub_18013F360.c)
 *     sub_180143120 @ 0x180143120 (sub_180143120.c)
 *     sub_180147E50 @ 0x180147E50 (sub_180147E50.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details *__fastcall sub_18014021C(
        Concurrency::details *lpMem,
        struct Concurrency::details::_Threadpool_chore *a2)
{
  Concurrency::details::_Release_chore(lpMem, a2);
  sub_18011498C(lpMem);
  return lpMem;
}
