/*
 * XREFs of sub_18032D684 @ 0x18032D684
 * Callers:
 *     sub_18032D630 @ 0x18032D630 (sub_18032D630.c)
 *     sub_18033280C @ 0x18033280C (sub_18033280C.c)
 *     sub_180337300 @ 0x180337300 (sub_180337300.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18032D684(__int64 a1, double a2, double a3, int a4, double a5, double a6, int a7)
{
  *(double *)(a1 + 72) = a2;
  *(_DWORD *)(a1 + 84) = a4;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = a7;
  *(double *)(a1 + 112) = a5;
  *(_BYTE *)(a1 + 152) = 1;
  *(_DWORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 157) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(double *)(a1 + 88) = (a3 - a2) / (double)(a4 - 1);
  *(double *)(a1 + 128) = (a6 - a5) / (double)(a7 - 1);
}
