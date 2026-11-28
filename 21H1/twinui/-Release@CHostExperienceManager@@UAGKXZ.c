/*
 * XREFs of ?Release@CHostExperienceManager@@UAGKXZ @ 0x100A6DE0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100A6D30 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x1012345E (-InternalRelease@-$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Micros.c)
 *     ?Release@CHostExperienceManager@@W3AGKXZ @ 0x1015B120 (-Release@CHostExperienceManager@@W3AGKXZ.c)
 *     ?Release@CHostExperienceManager@@W7AGKXZ @ 0x1015B130 (-Release@CHostExperienceManager@@W7AGKXZ.c)
 *     ?Release@CHostExperienceManager@@WBA@AGKXZ @ 0x1015B140 (-Release@CHostExperienceManager@@WBA@AGKXZ.c)
 *     ?Release@CHostExperienceManager@@WBE@AGKXZ @ 0x1015B150 (-Release@CHostExperienceManager@@WBE@AGKXZ.c)
 *     ?Release@CHostExperienceManager@@WM@AGKXZ @ 0x1015B160 (-Release@CHostExperienceManager@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CHostExperienceManager::Release(CHostExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
