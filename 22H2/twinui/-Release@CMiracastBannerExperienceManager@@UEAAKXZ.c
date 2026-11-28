/*
 * XREFs of ?Release@CMiracastBannerExperienceManager@@UEAAKXZ @ 0x180207AB0
 * Callers:
 *     ?Release@CMiracastBannerExperienceManager@@W7EAAKXZ @ 0x1800ECD80 (-Release@CMiracastBannerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WBA@EAAKXZ @ 0x1800ECD90 (-Release@CMiracastBannerExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WBI@EAAKXZ @ 0x1800ECDA0 (-Release@CMiracastBannerExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WCA@EAAKXZ @ 0x1800ECDB0 (-Release@CMiracastBannerExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CMiracastBannerExperienceManager@@WCI@EAAKXZ @ 0x1800ECDC0 (-Release@CMiracastBannerExperienceManager@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMiracastBannerExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::Release(this);
}
