/*
 * XREFs of sub_1803DE780 @ 0x1803DE780
 * Callers:
 *     sub_1803DF6E0 @ 0x1803DF6E0 (sub_1803DF6E0.c)
 * Callees:
 *     _o_log @ 0x1801154CC (_o_log.c)
 *     ceilf @ 0x180153C27 (ceilf.c)
 *     expf @ 0x180153C33 (expf.c)
 */

__int64 __fastcall sub_1803DE780(int a1, __int64 a2, int a3)
{
  float v5; // xmm0_4
  int v6; // edx
  unsigned int v7; // ecx
  int v8; // eax
  int v9; // eax

  o_log();
  o_log();
  v5 = expf((float)((float)((float)256.0 - (float)16.0) * (float)((float)(a1 - a3) / (float)(160 - a3))) + (float)16.0);
  v6 = (int)ceilf(v5);
  v7 = 256;
  v8 = 256;
  if ( v6 < 256 )
    v8 = v6;
  if ( v8 <= 16 )
  {
    v6 = 16;
  }
  else if ( v6 >= 256 )
  {
    v6 = 256;
    v9 = 256;
    goto LABEL_8;
  }
  v9 = v6;
LABEL_8:
  if ( v9 <= 16 )
  {
    return 16;
  }
  else if ( v6 < 256 )
  {
    return (unsigned int)v6;
  }
  return v7;
}
