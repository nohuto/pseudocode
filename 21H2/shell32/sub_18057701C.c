/*
 * XREFs of sub_18057701C @ 0x18057701C
 * Callers:
 *     sub_1805751F0 @ 0x1805751F0 (sub_1805751F0.c)
 * Callees:
 *     sub_180558058 @ 0x180558058 (sub_180558058.c)
 */

__int64 __fastcall sub_18057701C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r9
  int v7; // r10d
  __int64 v8; // r11

  sub_180558058(a1);
  *(_QWORD *)(a1 + 272) = v6;
  *(_QWORD *)(a1 + 8) = off_1805F5538;
  *(_QWORD *)a1 = &off_1805F54B0;
  *(_QWORD *)(a1 + 16) = off_1805F5558;
  *(_DWORD *)(a1 + 264) = v7;
  *(_QWORD *)(a1 + 24) = off_1805F5598;
  *(_QWORD *)(a1 + 32) = off_1805F55B8;
  *(_QWORD *)(a1 + 40) = off_1805F3F78;
  *(_QWORD *)(a1 + 136) = off_1805F55E8;
  *(_QWORD *)(a1 + 144) = off_1805F5430;
  *(_QWORD *)(a1 + 152) = off_1805F5458;
  *(_QWORD *)(a1 + 160) = off_1805F5490;
  *(_QWORD *)(a1 + 280) = a5;
  *(_QWORD *)(a1 + 288) = v8;
  *(_DWORD *)(a1 + 296) = RegisterWindowMessageW(L"CMBIgnoreNextDeselect");
  return a1;
}
