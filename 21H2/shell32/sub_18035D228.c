/*
 * XREFs of sub_18035D228 @ 0x18035D228
 * Callers:
 *     sub_18035F6F0 @ 0x18035F6F0 (sub_18035F6F0.c)
 * Callees:
 *     sub_18006E0C0 @ 0x18006E0C0 (sub_18006E0C0.c)
 */

__int64 __fastcall sub_18035D228(__int64 a1)
{
  sub_18006E0C0(a1 + 8);
  *(_QWORD *)a1 = off_1805E0DD0;
  *(_QWORD *)(a1 + 8) = off_1805E0D90;
  *(_DWORD *)(a1 + 72) = 1;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  return a1;
}
