/*
 * XREFs of sub_18001B53C @ 0x18001B53C
 * Callers:
 *     sub_18001B4DC @ 0x18001B4DC (sub_18001B4DC.c)
 *     sub_18033F174 @ 0x18033F174 (sub_18033F174.c)
 *     sub_18033F1D4 @ 0x18033F1D4 (sub_18033F1D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001B53C(__int64 a1, __int128 *a2)
{
  __int64 result; // rax
  __int128 v3; // xmm0

  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)a1 = off_1805B1938;
  *(_QWORD *)(a1 + 16) = off_1805B19C0;
  *(_QWORD *)(a1 + 24) = off_1805B1970;
  *(_QWORD *)(a1 + 32) = off_1805B18A0;
  *(_QWORD *)(a1 + 40) = off_1805B1868;
  *(_QWORD *)(a1 + 48) = off_1805B1848;
  result = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *a2;
  *(_DWORD *)(a1 + 112) = 0;
  *(_OWORD *)(a1 + 72) = v3;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
