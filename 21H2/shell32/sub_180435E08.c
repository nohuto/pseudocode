/*
 * XREFs of sub_180435E08 @ 0x180435E08
 * Callers:
 *     sub_180437C40 @ 0x180437C40 (sub_180437C40.c)
 * Callees:
 *     sub_18006E0C0 @ 0x18006E0C0 (sub_18006E0C0.c)
 */

__int64 __fastcall sub_180435E08(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  sub_18006E0C0(a1);
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = &off_1805E9720;
  *(_QWORD *)(a1 + 72) = a2;
  *(_QWORD *)(a1 + 64) = &off_1805E9760;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 97) = a2 != 0;
  *(_QWORD *)(a1 + 80) = a3;
  *(_BYTE *)(a1 + 96) = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 2112));
  return a1;
}
