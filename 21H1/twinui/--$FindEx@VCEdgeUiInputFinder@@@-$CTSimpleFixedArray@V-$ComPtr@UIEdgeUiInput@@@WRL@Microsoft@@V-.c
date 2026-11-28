/*
 * XREFs of ??$FindEx@VCEdgeUiInputFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QBEJABVCEdgeUiInputFinder@@ABV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PAII@Z @ 0x10232829
 * Callers:
 *     ?InputObserveEnd@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z @ 0x10233720 (-InputObserveEnd@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z @ 0x10233790 (-InputObserveStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z.c)
 *     ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z @ 0x10233C00 (-MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

int __thiscall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::FindEx<CEdgeUiInputFinder>(
        _DWORD *this,
        int a2,
        int ***a3,
        _DWORD *a4,
        int a5)
{
  int v6; // esi

  v6 = 0;
  *a4 = 0;
  if ( !this[1] )
    return -2147319765;
  while ( !SHIsSameObject(*(int ***)(*this + 4 * v6), *a3) )
  {
    if ( (unsigned int)++v6 >= this[1] )
      return -2147319765;
  }
  *a4 = v6;
  return 0;
}
