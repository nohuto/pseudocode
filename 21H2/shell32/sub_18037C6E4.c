/*
 * XREFs of sub_18037C6E4 @ 0x18037C6E4
 * Callers:
 *     sub_18037DE20 @ 0x18037DE20 (sub_18037DE20.c)
 *     sub_18037E640 @ 0x18037E640 (sub_18037E640.c)
 * Callees:
 *     sub_18037C848 @ 0x18037C848 (sub_18037C848.c)
 */

__int64 __fastcall sub_18037C6E4(__int64 a1, __int64 a2)
{
  sub_18037C848(a1, a2, &stru_180637588, 1LL);
  *(_DWORD *)(a1 + 208) = -1;
  *(_QWORD *)(a1 + 200) = 0LL;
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
  *(_QWORD *)(a1 + 192) = a2;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 208) = *(_DWORD *)(a2 + 208);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  }
  return a1;
}
