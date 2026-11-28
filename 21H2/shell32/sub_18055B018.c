/*
 * XREFs of sub_18055B018 @ 0x18055B018
 * Callers:
 *     sub_18055BF40 @ 0x18055BF40 (sub_18055BF40.c)
 * Callees:
 *     sub_180553C58 @ 0x180553C58 (sub_180553C58.c)
 */

__int64 __fastcall sub_18055B018(__int64 a1)
{
  sub_180553C58((_QWORD *)a1);
  *(_DWORD *)(a1 + 512) |= 1u;
  *(_DWORD *)(a1 + 472) |= 0x1000u;
  *(_QWORD *)a1 = &off_1805F4180;
  *(_QWORD *)(a1 + 16) = off_1805F41C0;
  *(_QWORD *)(a1 + 24) = off_1805F43A0;
  *(_QWORD *)(a1 + 32) = off_1805F43D8;
  *(_QWORD *)(a1 + 40) = off_1805F4418;
  *(_QWORD *)(a1 + 48) = off_1805F4440;
  *(_QWORD *)(a1 + 56) = off_1805F4460;
  *(_QWORD *)(a1 + 96) = off_1805F4480;
  *(_QWORD *)(a1 + 104) = off_1805F44A8;
  *(_QWORD *)(a1 + 112) = off_1805F4668;
  *(_QWORD *)(a1 + 120) = off_1805F4220;
  *(_QWORD *)(a1 + 128) = off_1805F4280;
  *(_QWORD *)(a1 + 264) = off_1805F42A8;
  *(_QWORD *)(a1 + 272) = off_1805F42D8;
  *(_QWORD *)(a1 + 280) = off_1805F4308;
  *(_QWORD *)(a1 + 288) = &off_1805F4328;
  *(_QWORD *)(a1 + 480) = off_1805F4348;
  *(_QWORD *)(a1 + 488) = off_1805F4368;
  return a1;
}
