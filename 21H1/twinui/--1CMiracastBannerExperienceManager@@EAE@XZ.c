/*
 * XREFs of ??1CMiracastBannerExperienceManager@@EAE@XZ @ 0x10243DD7
 * Callers:
 *     ??_ECMiracastBannerExperienceManager@@EAEPAXI@Z @ 0x10244030 (--_ECMiracastBannerExperienceManager@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245E02 (-_StopDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245E64 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_UnregisterForServices@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245EC6 (-_UnregisterForServices@CMiracastBannerExperienceManager@@AAEJXZ.c)
 *     ??1CSingleViewShellExperience@@QAE@XZ @ 0x1025C786 (--1CSingleViewShellExperience@@QAE@XZ.c)
 *     ??1CExperienceManagerAnimationHelper@@QAE@XZ @ 0x1025FAC8 (--1CExperienceManagerAnimationHelper@@QAE@XZ.c)
 */

void __thiscall CMiracastBannerExperienceManager::~CMiracastBannerExperienceManager(
        CMiracastBannerExperienceManager *this)
{
  _TP_TIMER *v2; // eax
  int v3; // [esp-4h] [ebp-20h]
  int v4; // [esp-4h] [ebp-20h]

  *(_DWORD *)this = &CMiracastBannerExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager'};
  *((_DWORD *)this + 1) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 2) = &CMiracastBannerExperienceManager::`vftable'{for `IImmersiveRawInputMouseNotification'};
  *((_DWORD *)this + 3) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 4) = &CMiracastBannerExperienceManager::`vftable'{for `IImmersiveMonitorNotification'};
  *((_DWORD *)this + 5) = &CMiracastBannerExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 8) = &CMiracastBannerExperienceManager::`vftable';
  CMiracastBannerExperienceManager::_StopDestroyTimer(this);
  CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(this);
  if ( *((_DWORD *)this + 33) )
  {
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 33));
    *((_DWORD *)this + 33) = 0;
  }
  v2 = (_TP_TIMER *)*((_DWORD *)this + 34);
  if ( v2 )
  {
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 34));
    *((_DWORD *)this + 34) = 0;
  }
  CMiracastBannerExperienceManager::_UnregisterForServices(this);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 41);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 11);
  CSingleViewShellExperience::~CSingleViewShellExperience((CMiracastBannerExperienceManager *)((char *)this + 272));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 41);
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper((CMiracastBannerExperienceManager *)((char *)this + 104));
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper((CMiracastBannerExperienceManager *)((char *)this + 76));
  if ( *((_DWORD *)this + 16) )
  {
    v3 = *((_DWORD *)this + 16);
    *((_DWORD *)this + 16) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v3);
  }
  if ( *((_DWORD *)this + 13) )
  {
    v4 = *((_DWORD *)this + 13);
    *((_DWORD *)this + 13) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 12);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 11);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 10);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 9);
  if ( *((int *)this + 7) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 7));
}
