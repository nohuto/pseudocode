/*
 * XREFs of ?Release@CExpansionExperienceManager@@UAGKXZ @ 0x100A6F20
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100A6D30 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAUIInspectable@@@Z.c)
 *     ?Release@CExpansionExperienceManager@@W3AGKXZ @ 0x1015BD80 (-Release@CExpansionExperienceManager@@W3AGKXZ.c)
 *     ?Release@CExpansionExperienceManager@@W7AGKXZ @ 0x1015BD90 (-Release@CExpansionExperienceManager@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CExpansionExperienceManager::Release(CExpansionExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>::Release(this);
}
