/*
 * XREFs of sub_1802582D8 @ 0x1802582D8
 * Callers:
 *     sub_180258100 @ 0x180258100 (sub_180258100.c)
 *     sub_180258174 @ 0x180258174 (sub_180258174.c)
 * Callees:
 *     sub_1800C614C @ 0x1800C614C (sub_1800C614C.c)
 *     sub_1800C61CC @ 0x1800C61CC (sub_1800C61CC.c)
 */

__int64 __fastcall sub_1802582D8(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rcx

  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 4) = 0;
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 4);
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)a2 = 0;
  *(_BYTE *)(a2 + 4) = 0;
  v4 = (_OWORD *)(a1 + 40);
  *v4 = 0LL;
  v4[1] = 0LL;
  sub_1800C614C((__int64)v4, a2 + 40);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 76) = *(_DWORD *)(a2 + 76);
  sub_1800C61CC(a1 + 80, a2 + 80);
  *(_QWORD *)(a1 + 240) = 0LL;
  return a1;
}
