/*
 * XREFs of sub_180323E84 @ 0x180323E84
 * Callers:
 *     sub_180323EF8 @ 0x180323EF8 (sub_180323EF8.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180323E84(__int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_DWORD *)(a1 + 664) = 0;
  *(_BYTE *)(a1 + 668) = 0;
  memset((void *)(a1 + 56), 0, 0x128uLL);
  memset((void *)(a1 + 360), 0, 0x128uLL);
  return a1;
}
