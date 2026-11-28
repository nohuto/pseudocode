/*
 * XREFs of ??0CMiracastBannerExperienceManager@@QAE@XZ @ 0x10243C4C
 * Callers:
 *     ??$MakeAndInitialize@VCMiracastBannerExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x10243AB4 (--$MakeAndInitialize@VCMiracastBannerExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@D.c)
 * Callees:
 *     ??0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x100FC147 (--0CSingleViewShellExperience@@QAE@PAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     ??0?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x10110606 (--0-$EventSource@UIImageDownloadedEventHandler@@U-$InvokeModeOptions@$0-1@WRL@Microsoft@@@WRL@Mi.c)
 *     ??0CExperienceManagerAnimationHelper@@QAE@H@Z @ 0x101176AB (--0CExperienceManagerAnimationHelper@@QAE@H@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@@WRL@Microsoft@@QAE@XZ @ 0x10243BAD (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIMiracastBannerExperienceManager@Expe.c)
 */

CMiracastBannerExperienceManager *__thiscall CMiracastBannerExperienceManager::CMiracastBannerExperienceManager(
        CMiracastBannerExperienceManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>();
  *(_DWORD *)this = &CMiracastBannerExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager'};
  *((_DWORD *)this + 1) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 2) = &CMiracastBannerExperienceManager::`vftable'{for `IImmersiveRawInputMouseNotification'};
  *((_DWORD *)this + 3) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 4) = &CMiracastBannerExperienceManager::`vftable'{for `IImmersiveMonitorNotification'};
  *((_DWORD *)this + 5) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 8) = &CMiracastBannerExperienceManager::`vftable';
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  Microsoft::WRL::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>((RTL_SRWLOCK *)this + 13);
  Microsoft::WRL::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>((RTL_SRWLOCK *)this + 16);
  CExperienceManagerAnimationHelper::CExperienceManagerAnimationHelper(
    (CMiracastBannerExperienceManager *)((char *)this + 76),
    56);
  CExperienceManagerAnimationHelper::CExperienceManagerAnimationHelper(
    (CMiracastBannerExperienceManager *)((char *)this + 104),
    57);
  *((_DWORD *)this + 56) = 2;
  *((_DWORD *)this + 57) = 2;
  *((_DWORD *)this + 58) = 15;
  *((_DWORD *)this + 59) = 15;
  *((_DWORD *)this + 60) = 440;
  *((_DWORD *)this + 62) = 440;
  *((double *)this + 21) = 0.5;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 16842753;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_WORD *)this + 76) = 1;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 61) = 32;
  *((_DWORD *)this + 63) = 32;
  *((_DWORD *)this + 64) = 104;
  *((_DWORD *)this + 65) = 170;
  *((_DWORD *)this + 66) = 100;
  CSingleViewShellExperience::CSingleViewShellExperience((float *)this + 68, (int)this + 32, 1);
  *((_DWORD *)this + 78) = 18;
  return this;
}
