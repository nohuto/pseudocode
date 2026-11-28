/*
 * XREFs of sub_1804ECE68 @ 0x1804ECE68
 * Callers:
 *     sub_1804EDAB4 @ 0x1804EDAB4 (sub_1804EDAB4.c)
 * Callees:
 *     sub_180058ACC @ 0x180058ACC (sub_180058ACC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_1804ECE68(__int64 a1, __int64 a2, __int64 a3, void *a4)
{
  int v7; // edi
  HANDLE v8; // rsi
  void *v9; // rcx

  v7 = sub_180058ACC((_BYTE *)(a1 + 548), 64LL, a2);
  if ( v7 >= 0 )
  {
    v7 = sub_180092E30((_WORD *)(a1 + 28), 260LL, a3);
    if ( v7 >= 0 )
    {
      v8 = CopyImage(a4, 0, 0, 0, 0x2000u);
      if ( v8 )
      {
        v9 = *(void **)(a1 + 616);
        *(_QWORD *)(a1 + 616) = 0LL;
        if ( v9 )
          DeleteObject(v9);
        *(_QWORD *)(a1 + 616) = v8;
      }
    }
  }
  return (unsigned int)v7;
}
