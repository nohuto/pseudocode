/*
 * XREFs of ?CalculateOptimalSpacingForPrimaryMonitor@@YGXPBUtagLVWORKAREAWITHDPI@@UtagSIZE@@PAU2@@Z @ 0x6994C9F9
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 * Callees:
 *     ?CalculateOptimalRowSpacing@@YGHHH@Z @ 0x6994CA51 (-CalculateOptimalRowSpacing@@YGHHH@Z.c)
 */

void __userpurge CalculateOptimalSpacingForPrimaryMonitor(
        _DWORD *a1@<edx>,
        _DWORD *a2@<ecx>,
        const struct tagLVWORKAREAWITHDPI *a3,
        struct tagSIZE a4,
        struct tagSIZE *a5)
{
  int v5; // esi
  int v6; // ecx
  int v7; // [esp+0h] [ebp-Ch]
  int v8; // [esp+4h] [ebp-8h]

  v5 = 96 * (a2[2] - *a2) / a2[4];
  v6 = v5 / (int)a3;
  if ( v5 / (int)a3 <= 0 )
    v6 = 1;
  *a1 = (char *)a3 + v5 % (int)a3 / v6;
  a1[1] = CalculateOptimalRowSpacing(v7, v8);
}
