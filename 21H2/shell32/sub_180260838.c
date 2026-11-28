/*
 * XREFs of sub_180260838 @ 0x180260838
 * Callers:
 *     sub_180266FCC @ 0x180266FCC (sub_180266FCC.c)
 * Callees:
 *     sub_1802606DC @ 0x1802606DC (sub_1802606DC.c)
 */

__int64 __fastcall sub_180260838(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  __int64 v7; // rcx
  __int64 v8; // r9

  sub_1802606DC(a1, &xmmword_180625BB0, a3);
  *(_QWORD *)(v7 + 8) = off_1805D7770;
  *(_QWORD *)v7 = off_1805D7960;
  *(_QWORD *)(v7 + 16) = off_1805D76F8;
  *(_DWORD *)(v7 + 152) = a5;
  *(_OWORD *)(v7 + 156) = *(_OWORD *)v8;
  *(_DWORD *)(v7 + 172) = *(_DWORD *)(v8 + 16);
  *(_DWORD *)(v7 + 176) = a6;
  *(_DWORD *)(v7 + 180) = a7;
  return v7;
}
