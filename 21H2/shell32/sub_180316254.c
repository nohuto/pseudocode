/*
 * XREFs of sub_180316254 @ 0x180316254
 * Callers:
 *     SHELL32_CCommonPlacesFolder_CreateInstance_0 @ 0x1803195B0 (SHELL32_CCommonPlacesFolder_CreateInstance_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180316254(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = &off_1805D5428;
  *(_QWORD *)(a1 + 24) = a1 + 8;
  *(_QWORD *)a1 = off_1805DD160;
  *(_QWORD *)(a1 + 32) = off_1805DD130;
  *(_QWORD *)(a1 + 40) = off_1805DD090;
  *(_QWORD *)(a1 + 48) = off_1805DD070;
  *(_QWORD *)(a1 + 56) = off_1805DD050;
  *(_QWORD *)(a1 + 64) = off_1805DD308;
  *(_QWORD *)(a1 + 72) = off_1805DD2E8;
  *(_QWORD *)(a1 + 80) = off_1805DD2C8;
  *(_QWORD *)(a1 + 88) = off_1805DD278;
  *(_QWORD *)(a1 + 96) = off_1805DD240;
  *(_QWORD *)(a1 + 104) = off_1805DD1E8;
  *(_QWORD *)(a1 + 112) = off_1805DD1B8;
  *(_QWORD *)(a1 + 128) = off_1805DD190;
  result = a1;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 144) = 1;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return result;
}
