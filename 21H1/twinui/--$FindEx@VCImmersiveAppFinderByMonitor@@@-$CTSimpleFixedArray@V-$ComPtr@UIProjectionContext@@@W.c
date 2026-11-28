/*
 * XREFs of ??$FindEx@VCImmersiveAppFinderByMonitor@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QBEJABVCImmersiveAppFinderByMonitor@@ABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PAII@Z @ 0x1033ED39
 * Callers:
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QAEJPAUIImmersiveMonitor@@PAPAUIImmersiveApplication@@@Z @ 0x1034081B (-FindProjectedViewOnMonitor@CProjectingAppList@@QAEJPAUIImmersiveMonitor@@PAPAUIImmersiveApplica.c)
 * Callees:
 *     ?Compare@CImmersiveAppFinderByMonitor@@QBEHABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x103402B5 (-Compare@CImmersiveAppFinderByMonitor@@QBEHABV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z.c)
 */

int __thiscall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByMonitor>(
        _DWORD *this,
        int a2,
        int a3,
        _DWORD *a4,
        int a5)
{
  int v6; // esi

  v6 = 0;
  *a4 = 0;
  if ( !this[1] )
    return -2147319765;
  while ( CImmersiveAppFinderByMonitor::Compare(a2, *this + 4 * v6, this) )
  {
    if ( (unsigned int)++v6 >= this[1] )
      return -2147319765;
  }
  *a4 = v6;
  return 0;
}
