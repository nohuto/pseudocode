/*
 * XREFs of sub_1800B38F4 @ 0x1800B38F4
 * Callers:
 *     sub_18000B794 @ 0x18000B794 (sub_18000B794.c)
 *     sub_1800162A8 @ 0x1800162A8 (sub_1800162A8.c)
 *     sub_1800163E8 @ 0x1800163E8 (sub_1800163E8.c)
 *     sub_18004B9D0 @ 0x18004B9D0 (sub_18004B9D0.c)
 *     SHELL32_893 @ 0x1800B3100 (SHELL32_893.c)
 *     sub_18010441C @ 0x18010441C (sub_18010441C.c)
 *     sub_1801E53E0 @ 0x1801E53E0 (sub_1801E53E0.c)
 *     sub_180229E9C @ 0x180229E9C (sub_180229E9C.c)
 *     sub_18022AE60 @ 0x18022AE60 (sub_18022AE60.c)
 *     sub_180234834 @ 0x180234834 (sub_180234834.c)
 *     sub_180235938 @ 0x180235938 (sub_180235938.c)
 *     sub_180237DA0 @ 0x180237DA0 (sub_180237DA0.c)
 *     sub_18044009C @ 0x18044009C (sub_18044009C.c)
 *     sub_180448940 @ 0x180448940 (sub_180448940.c)
 *     sub_1804D93B0 @ 0x1804D93B0 (sub_1804D93B0.c)
 *     sub_18051E690 @ 0x18051E690 (sub_18051E690.c)
 *     sub_18051E840 @ 0x18051E840 (sub_18051E840.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1800B38F4(_WORD *Src, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rax
  SIZE_T v6; // rbp
  void *v7; // rax

  v2 = 0;
  if ( !Src )
  {
    v2 = -2147024809;
LABEL_11:
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    return v2;
  }
  v5 = -1LL;
  do
    ++v5;
  while ( Src[v5] );
  v6 = 2 * v5 + 2;
  v7 = CoTaskMemAlloc(v6);
  *(_QWORD *)(a2 + 8) = v7;
  if ( !v7 )
  {
    v2 = -2147024882;
    goto LABEL_11;
  }
  if ( v6 )
    memcpy(v7, Src, v6);
  *(_WORD *)a2 = 31;
  return v2;
}
