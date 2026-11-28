/*
 * XREFs of sub_18055FED0 @ 0x18055FED0
 * Callers:
 *     sub_180553C58 @ 0x180553C58 (sub_180553C58.c)
 *     sub_18056DA90 @ 0x18056DA90 (sub_18056DA90.c)
 * Callees:
 *     sub_180059E74 @ 0x180059E74 (sub_180059E74.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18055FED0(__int64 a1)
{
  sub_180059E74((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)a1 = off_1805F4728;
  *(_QWORD *)(a1 + 8) = off_1805F48E8;
  *(_QWORD *)(a1 + 16) = off_1805F4908;
  *(_QWORD *)(a1 + 24) = off_1805F4968;
  *(_QWORD *)(a1 + 160) = off_1805F4688;
  *(_QWORD *)(a1 + 168) = off_1805F46B8;
  *(_QWORD *)(a1 + 176) = off_1805F46E8;
  *(_QWORD *)(a1 + 184) = &off_1805F4708;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_DWORD *)(a1 + 256) = 256;
  *(_DWORD *)(a1 + 368) |= 0xC0004u;
  *(_DWORD *)(a1 + 260) = -1;
  *(_DWORD *)(a1 + 268) = -1;
  *(_DWORD *)(a1 + 296) = 201504767;
  return a1;
}
