/*
 * XREFs of sub_1803199C8 @ 0x1803199C8
 * Callers:
 *     sub_180319F4C @ 0x180319F4C (sub_180319F4C.c)
 * Callees:
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 */

__int64 __fastcall sub_1803199C8(__int64 a1, __int64 a2, char *a3, __int128 *a4)
{
  __int128 v7; // xmm0

  sub_1800DBFF8(a1, a3, 0);
  *(_QWORD *)a1 = off_1805DD6A8;
  *(_QWORD *)(a1 + 8) = off_1805DADD8;
  *(_QWORD *)(a1 + 16) = off_1805DADF8;
  *(_QWORD *)(a1 + 24) = off_1805DAE48;
  *(_QWORD *)(a1 + 32) = off_1805DD678;
  v7 = *a4;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = a2;
  *(_OWORD *)(a1 + 80) = v7;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 88));
  return a1;
}
