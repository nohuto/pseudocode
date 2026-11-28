/*
 * XREFs of ?Release@CSoftLandingExperienceManager@@UAGKXZ @ 0x1011F170
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@W3AGKXZ @ 0x1015B820 (-Release@CSoftLandingExperienceManager@@W3AGKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@W7AGKXZ @ 0x1015B830 (-Release@CSoftLandingExperienceManager@@W7AGKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBA@AGKXZ @ 0x1015B840 (-Release@CSoftLandingExperienceManager@@WBA@AGKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBE@AGKXZ @ 0x1015B850 (-Release@CSoftLandingExperienceManager@@WBE@AGKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBI@AGKXZ @ 0x1015B860 (-Release@CSoftLandingExperienceManager@@WBI@AGKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBM@AGKXZ @ 0x1015B870 (-Release@CSoftLandingExperienceManager@@WBM@AGKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WCA@AGKXZ @ 0x1015B880 (-Release@CSoftLandingExperienceManager@@WCA@AGKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WM@AGKXZ @ 0x1015B890 (-Release@CSoftLandingExperienceManager@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CSoftLandingExperienceManager::Release(CSoftLandingExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(this);
}
