/*
 * XREFs of sub_18004DCAC @ 0x18004DCAC
 * Callers:
 *     sub_18004D720 @ 0x18004D720 (sub_18004D720.c)
 *     sub_180573840 @ 0x180573840 (sub_180573840.c)
 *     sub_1805755A0 @ 0x1805755A0 (sub_1805755A0.c)
 * Callees:
 *     sub_18004E270 @ 0x18004E270 (sub_18004E270.c)
 *     sub_18004F520 @ 0x18004F520 (sub_18004F520.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall sub_18004DCAC(_DWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax

  sub_18004F520();
  *v2 = &off_1805B4710;
  v2[2] = off_1805B46B0;
  v2[3] = off_1805B4678;
  v2[4] = off_1805B4638;
  v2[5] = off_1805B4610;
  v2[6] = off_1805B45F0;
  v2[7] = off_1805B45D0;
  v2[12] = off_1805B4578;
  v2[13] = off_1805B4550;
  v2[14] = off_1805B44C0;
  v2[15] = off_1805B4498;
  v2[16] = off_1805B4440;
  v2[17] = off_1805B4420;
  v2[24] = 0LL;
  v2[25] = 0LL;
  v2[26] = 0LL;
  v2[27] = 0LL;
  v2[29] = 0LL;
  v2[34] = 0LL;
  v2[35] = 0LL;
  v2[36] = 0LL;
  v2[39] = 0LL;
  v2[40] = 0LL;
  v2[41] = 0LL;
  v3 = sub_18004E270();
  ++*(_DWORD *)(v3 + 568);
  a1[22] |= 1u;
  a1[84] |= 0x8000u;
  a1[37] = -1;
  a1[36] = -1;
  a1[38] = -1;
  a1[77] = 1;
  a1[61] = -1;
  a1[40] = -1;
  return a1;
}
