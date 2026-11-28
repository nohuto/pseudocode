/*
 * XREFs of ?GetTooltipInfo@CRatingsControl@@UAGJPAUHDC__@@PBUtagSIZE@@PAH@Z @ 0x69BB9F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::GetTooltipInfo(CRatingsControl *this, HDC a2, const struct tagSIZE *a3, int *a4)
{
  int v4; // ecx
  BOOL v5; // ecx

  v4 = *((_DWORD *)this + 13);
  v5 = *(_DWORD *)(v4 + 8) > a3->cx || *(_DWORD *)(v4 + 12) > a3->cy;
  *a4 = v5;
  return 0;
}
