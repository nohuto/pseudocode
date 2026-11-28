/*
 * XREFs of ?ComputeMetricsTableIndex@CRatingsControl@@AAEHXZ @ 0x69BB9C88
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AAEJXZ @ 0x69BBB323 (-_ReloadImages@CRatingsControl@@AAEJXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

int __thiscall CRatingsControl::ComputeMetricsTableIndex(struct HWND__ **this)
{
  int v1; // esi
  int *v2; // ecx
  int *v4; // [esp+0h] [ebp-8h]
  int *v5; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  SHComputeDPI((int *)&v5, this[24], 0, v4, v5);
  v2 = dword_6988B29C;
  do
  {
    if ( (int)v5 < *v2 )
      break;
    ++v2;
    ++v1;
  }
  while ( v2 != &dword_6988B2B4 );
  return v1;
}
