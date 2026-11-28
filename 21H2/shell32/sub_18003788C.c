/*
 * XREFs of sub_18003788C @ 0x18003788C
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 *     sub_1804E43D0 @ 0x1804E43D0 (sub_1804E43D0.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18003788C(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = 4LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 472) = 0;
  *(_WORD *)(a1 + 60) = 1;
  memset((void *)(a1 + 88), 0, 0x180uLL);
  return a1;
}
