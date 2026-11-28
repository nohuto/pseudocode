/*
 * XREFs of ?Release@CMiracastBannerExperienceManager@@UAGKXZ @ 0x102452D0
 * Callers:
 *     ?Release@CMiracastBannerExperienceManager@@W3AGKXZ @ 0x1015B4D0 (-Release@CMiracastBannerExperienceManager@@W3AGKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@W7AGKXZ @ 0x1015B4E0 (-Release@CMiracastBannerExperienceManager@@W7AGKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WBA@AGKXZ @ 0x1015B4F0 (-Release@CMiracastBannerExperienceManager@@WBA@AGKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WBE@AGKXZ @ 0x1015B500 (-Release@CMiracastBannerExperienceManager@@WBE@AGKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WM@AGKXZ @ 0x1015B510 (-Release@CMiracastBannerExperienceManager@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMiracastBannerExperienceManager::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::Release(this);
}
