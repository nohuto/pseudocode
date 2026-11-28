/*
 * XREFs of ?FindOptimalRowSpacing@@YGJPBHHHPAJ@Z @ 0x69C01AC2
 * Callers:
 *     ?FindOptimalSpacing@@YGJPBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PAU2@@Z @ 0x69C01B18 (-FindOptimalSpacing@@YGJPBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PAU2@@Z.c)
 * Callees:
 *     ?CalculateOptimalRowSpacing@@YGHHH@Z @ 0x6994CA51 (-CalculateOptimalRowSpacing@@YGHHH@Z.c)
 *     ?GetSmallestSpacingMaxBound@@YGHPBHHH@Z @ 0x69C02364 (-GetSmallestSpacingMaxBound@@YGHPBHHH@Z.c)
 */

int __userpurge FindOptimalRowSpacing@<eax>(int a1@<edx>, int a2@<ecx>, int *a3, int **a4, int a5, int *a6)
{
  int *v6; // esi
  int v7; // edi
  int SmallestSpacingMaxBound; // ebx
  int v9; // eax
  int v11; // [esp+0h] [ebp-14h]
  int v12; // [esp+4h] [ebp-10h]

  v6 = a3;
  v7 = 0;
  SmallestSpacingMaxBound = GetSmallestSpacingMaxBound(a3, v11, v12);
  if ( a1 > 0 )
  {
    while ( 1 )
    {
      v9 = CalculateOptimalRowSpacing(*(_DWORD *)(a2 + 4 * v7), (int)a3);
      if ( v9 > SmallestSpacingMaxBound )
        break;
      if ( v9 > (int)v6 )
        v6 = (int *)v9;
      if ( ++v7 >= a1 )
        goto LABEL_8;
    }
    v6 = (int *)SmallestSpacingMaxBound;
  }
LABEL_8:
  *a4 = v6;
  return 0;
}
