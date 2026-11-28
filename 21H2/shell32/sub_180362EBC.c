/*
 * XREFs of sub_180362EBC @ 0x180362EBC
 * Callers:
 *     sub_1803630D0 @ 0x1803630D0 (sub_1803630D0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180291538 @ 0x180291538 (sub_180291538.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_180362EBC(__int64 a1))()
{
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = off_1805E10F0;
  *(_QWORD *)(a1 + 32) = off_1805E0FE0;
  *(_QWORD *)(a1 + 48) = off_1805E1008;
  *(_QWORD *)(a1 + 56) = off_1805E0FA0;
  *(_QWORD *)(a1 + 64) = off_1805E0FC0;
  *(_QWORD *)(a1 + 72) = off_1805E1240;
  *(_QWORD *)(a1 + 80) = off_1805E1270;
  *(_QWORD *)(a1 + 88) = off_1805E11F8;
  *(_QWORD *)(a1 + 96) = off_1805E1218;
  *(_QWORD *)(a1 + 104) = off_1805E11B0;
  *(_QWORD *)(a1 + 112) = off_1805E11D0;
  *(_QWORD *)(a1 + 120) = off_1805E1170;
  *(_QWORD *)(a1 + 128) = off_1805E1190;
  *(_QWORD *)(a1 + 136) = off_1805E0F60;
  *(_QWORD *)(a1 + 144) = off_1805E0F80;
  *(_QWORD *)(a1 + 152) = off_1805E0F10;
  *(_QWORD *)(a1 + 160) = off_1805E0F30;
  *(_QWORD *)(a1 + 176) = off_1805E0EF0;
  sub_180034C18((__int64 *)(a1 + 200));
  CoTaskMemFree(*(LPVOID *)(a1 + 184));
  sub_180034C18((__int64 *)(a1 + 192));
  sub_180034C40((__int64 *)(a1 + 208));
  sub_180034C40((__int64 *)(a1 + 232));
  sub_180034C18((__int64 *)(a1 + 216));
  CoTaskMemFree(*(LPVOID *)(a1 + 224));
  *(_QWORD *)(a1 + 160) = &off_1805C0928;
  sub_180034C18((__int64 *)(a1 + 168));
  sub_180291538((_QWORD *)(a1 + 32));
  result = off_1805BFF60;
  *(_QWORD *)a1 = off_1805BFF60;
  return result;
}
