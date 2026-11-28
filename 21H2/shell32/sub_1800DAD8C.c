/*
 * XREFs of sub_1800DAD8C @ 0x1800DAD8C
 * Callers:
 *     sub_1800DABE0 @ 0x1800DABE0 (sub_1800DABE0.c)
 *     sub_1803AE1A0 @ 0x1803AE1A0 (sub_1803AE1A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DAD8C(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 32) = 1;
  *(_QWORD *)a1 = off_1805C3CE0;
  *(_QWORD *)(a1 + 8) = off_1805C3CB0;
  *(_QWORD *)(a1 + 16) = off_1805C3C88;
  *(_QWORD *)(a1 + 24) = off_1805C3C60;
  if ( a2 )
    *(_DWORD *)(a1 + 36) = 2;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  return a1;
}
