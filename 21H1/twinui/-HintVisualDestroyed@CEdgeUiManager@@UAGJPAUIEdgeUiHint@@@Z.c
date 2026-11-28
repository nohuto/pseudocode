/*
 * XREFs of ?HintVisualDestroyed@CEdgeUiManager@@UAGJPAUIEdgeUiHint@@@Z @ 0x102336F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

int __stdcall CEdgeUiManager::HintVisualDestroyed(CEdgeUiManager *this, int **a2)
{
  if ( SHIsSameObject(*((int ***)this + 53), a2) )
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 53);
  return 0;
}
