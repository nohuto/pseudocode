/*
 * XREFs of ?_CreateRateChart@COperationStatusTile@@AAEJKPAVOperationTileElement@@@Z @ 0x69B2398E
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@@Z @ 0x69B23A3A (-_CreateTileElement@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VCChartView@@@@YGPAVCChartView@@PAVElement@DirectUI@@@Z @ 0x69B1ACE1 (--$element_cast@VCChartView@@@@YGPAVCChartView@@PAVElement@DirectUI@@@Z.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SGJKPAVCChartView@@W4OPERATION_TYPE@@PAUHWND__@@PAPAV1@@Z @ 0x69B2D093 (-s_CreateInstance@COperationStatusTileRateChart@@SGJKPAVCChartView@@W4OPERATION_TYPE@@PAUHWND__@.c)
 */

int __thiscall COperationStatusTile::_CreateRateChart(
        COperationStatusTile *this,
        unsigned int a2,
        struct OperationTileElement *a3)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  void *v6; // eax
  int Instance; // edi

  v4 = StrToID(L"eltRateChart");
  Descendent = DirectUI::Element::FindDescendent(a3, v4);
  v6 = element_cast<CChartView>(Descendent);
  Instance = COperationStatusTileRateChart::s_CreateInstance(
               a2,
               v6,
               *((_DWORD *)this + 18),
               *((_DWORD *)this + 10),
               (char *)this + 92);
  if ( Instance >= 0 && *((_BYTE *)this + 80) )
    COperationStatusTileRateChart::_RefreshCore(
      *((_DWORD *)this + 23),
      *(_BYTE *)(*((_DWORD *)this + 23) + 1965) != 0 ? 2 : 0);
  return Instance;
}
