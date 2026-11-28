/*
 * XREFs of ?FindOptimalColumnSpacing@@YGJPBHHHPAJ@Z @ 0x69C01A2C
 * Callers:
 *     ?FindOptimalSpacing@@YGJPBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PAU2@@Z @ 0x69C01B18 (-FindOptimalSpacing@@YGJPBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PAU2@@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?CalculateTotalGutterAcrossWorkAreas@@YGHPBHHH@Z @ 0x69C0160C (-CalculateTotalGutterAcrossWorkAreas@@YGHPBHHH@Z.c)
 *     ?GetSmallestSpacingMaxBound@@YGHPBHHH@Z @ 0x69C02364 (-GetSmallestSpacingMaxBound@@YGHPBHHH@Z.c)
 */

int __userpurge FindOptimalColumnSpacing@<eax>(int a1@<edx>, int *a2@<ecx>, int *a3, const int **a4, int a5, int *a6)
{
  const int *v6; // esi
  int v8; // ecx
  const int *v9; // edi
  int v10; // ecx
  int v11; // eax
  int v13; // [esp+0h] [ebp-20h]
  int v14; // [esp+0h] [ebp-20h]
  int v15; // [esp+0h] [ebp-20h]
  int v16; // [esp+4h] [ebp-1Ch]
  int v17; // [esp+4h] [ebp-1Ch]
  int v18; // [esp+4h] [ebp-1Ch]
  int v19; // [esp+Ch] [ebp-14h]
  int SmallestSpacingMaxBound; // [esp+10h] [ebp-10h]
  float v21; // [esp+14h] [ebp-Ch]
  int v22; // [esp+14h] [ebp-Ch]
  int v23; // [esp+18h] [ebp-8h]

  v6 = a3;
  SmallestSpacingMaxBound = GetSmallestSpacingMaxBound(a3, v13, v16);
  v19 = *a2;
  v8 = *a2 / (int)a3;
  if ( v8 <= 0 )
    v8 = 1;
  v9 = (int *)((char *)a3 + v19 % (int)a3 / v8);
  v23 = CalculateTotalGutterAcrossWorkAreas(a1, (int)a2, v9, v14, v17);
  v21 = (float)(int)a3;
  v10 = (int)(v21 * 0.1000000014901161);
  v22 = v10;
  while ( (int)v6 < SmallestSpacingMaxBound )
  {
    if ( v19 % (int)v6 < v10 )
    {
      v11 = CalculateTotalGutterAcrossWorkAreas(a1, (int)a2, v6, v15, v18);
      v10 = v22;
      if ( v11 < v23 )
      {
        v9 = v6;
        v23 = v11;
      }
    }
    v6 = (const int *)((char *)v6 + 1);
  }
  *a4 = v9;
  return 0;
}
