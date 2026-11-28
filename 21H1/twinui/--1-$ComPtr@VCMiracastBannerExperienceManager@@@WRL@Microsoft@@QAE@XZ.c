/*
 * XREFs of ??1?$ComPtr@VCMiracastBannerExperienceManager@@@WRL@Microsoft@@QAE@XZ @ 0x10243DC7
 * Callers:
 *     ?s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x102460E0 (-s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UAGKXZ @ 0x10245270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMira_ea_10245270.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CMiracastBannerExperienceManager>::~ComPtr<CMiracastBannerExperienceManager>(
        int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::Release(result);
  }
  return result;
}
