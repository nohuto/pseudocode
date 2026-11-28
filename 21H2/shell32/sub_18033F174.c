/*
 * XREFs of sub_18033F174 @ 0x18033F174
 * Callers:
 *     sub_180340FF0 @ 0x180340FF0 (sub_180340FF0.c)
 *     sub_180341090 @ 0x180341090 (sub_180341090.c)
 * Callees:
 *     sub_18001B53C @ 0x18001B53C (sub_18001B53C.c)
 */

__int64 __fastcall sub_18033F174(__int64 a1, __int128 *a2)
{
  __int64 v2; // rcx

  sub_18001B53C(a1, a2);
  *(_BYTE *)(v2 + 136) = 0;
  *(_QWORD *)(v2 + 16) = off_1805DF688;
  *(_QWORD *)v2 = off_1805DF7B8;
  *(_QWORD *)(v2 + 24) = off_1805DF638;
  *(_QWORD *)(v2 + 32) = off_1805DF610;
  *(_QWORD *)(v2 + 40) = off_1805DF5D8;
  *(_QWORD *)(v2 + 48) = off_1805DF5B8;
  return v2;
}
