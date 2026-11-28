/*
 * XREFs of ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QBEJABVCImmersiveAppFinderByApplication@@ABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PAII@Z @ 0x1033ECF8
 * Callers:
 *     ?IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1009CD4F (-IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?IsPresenterView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1010561C (-IsPresenterView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?GetProjectionContext@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAUIProjectionContext@@@Z @ 0x10340B9A (-GetProjectionContext@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAUIProjectionContext@.c)
 *     ?Remove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@@Z @ 0x10341113 (-Remove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?Compare@CImmersiveAppFinderByApplication@@QBEHABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x1034025A (-Compare@CImmersiveAppFinderByApplication@@QBEHABV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@.c)
 */

int __thiscall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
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
  while ( CImmersiveAppFinderByApplication::Compare(a2, *this + 4 * v6, this) )
  {
    if ( (unsigned int)++v6 >= this[1] )
      return -2147319765;
  }
  *a4 = v6;
  return 0;
}
