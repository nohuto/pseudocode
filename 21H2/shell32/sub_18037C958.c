/*
 * XREFs of sub_18037C958 @ 0x18037C958
 * Callers:
 *     sub_18037CB30 @ 0x18037CB30 (sub_18037CB30.c)
 * Callees:
 *     sub_18037DC60 @ 0x18037DC60 (sub_18037DC60.c)
 */

__int64 __fastcall sub_18037C958(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805E1D80;
  *(_QWORD *)(a1 + 8) = off_1805E1C48;
  *(_QWORD *)(a1 + 16) = off_1805E1CD8;
  *(_QWORD *)(a1 + 24) = off_1805E1BF8;
  *(_QWORD *)(a1 + 32) = off_1805E1C28;
  *(_QWORD *)(a1 + 40) = off_1805E1B80;
  *(_QWORD *)(a1 + 48) = off_1805E1BA0;
  *(_QWORD *)(a1 + 56) = off_1805E1B20;
  *(_QWORD *)(a1 + 64) = off_1805E1B40;
  *(_QWORD *)(a1 + 72) = off_1805E1AD8;
  *(_QWORD *)(a1 + 168) = off_1805E1AF8;
  *(_QWORD *)(a1 + 176) = off_1805E1A90;
  *(_QWORD *)(a1 + 184) = off_1805E1AB8;
  v2 = *(_QWORD *)(a1 + 192);
  if ( v2 )
    sub_18037DC60(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  return sub_18037CA34(a1);
}
