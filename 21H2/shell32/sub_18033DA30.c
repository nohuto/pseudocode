/*
 * XREFs of sub_18033DA30 @ 0x18033DA30
 * Callers:
 *     sub_18033DBA0 @ 0x18033DBA0 (sub_18033DBA0.c)
 * Callees:
 *     sub_180015474 @ 0x180015474 (sub_180015474.c)
 */

__int64 __fastcall sub_18033DA30(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = off_1805DF3B8;
  sub_180015474((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 80) = a2;
  *(_QWORD *)(a1 + 16) = off_1805DF0F0;
  *(_QWORD *)(a1 + 24) = off_1805DF0C0;
  *(_QWORD *)(a1 + 32) = off_1805DF318;
  *(_QWORD *)(a1 + 40) = off_1805DF290;
  *(_QWORD *)(a1 + 48) = off_1805DF268;
  *(_QWORD *)(a1 + 56) = off_1805DF210;
  *(_QWORD *)(a1 + 64) = off_1805DF1E0;
  *(_QWORD *)(a1 + 120) = off_1805DF1C0;
  _InterlockedIncrement(&dword_180703218);
  return a1;
}
