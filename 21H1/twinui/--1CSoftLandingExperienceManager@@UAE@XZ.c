/*
 * XREFs of ??1CSoftLandingExperienceManager@@UAE@XZ @ 0x102485EA
 * Callers:
 *     ??_GCSoftLandingExperienceManager@@UAEPAXI@Z @ 0x102489F0 (--_GCSoftLandingExperienceManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CSingleViewShellExperience@@QAE@XZ @ 0x1025C786 (--1CSingleViewShellExperience@@QAE@XZ.c)
 */

void __thiscall CSoftLandingExperienceManager::~CSoftLandingExperienceManager(CSoftLandingExperienceManager *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CSoftLandingExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 1) = &CSoftLandingExperienceManager::`vftable'{for `IImmersiveRawInputMouseNotification'};
  *((_DWORD *)this + 2) = &CSoftLandingExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 3) = &CSoftLandingExperienceManager::`vftable'{for `IImmersiveRawInputTouchNotification'};
  *((_DWORD *)this + 4) = &CSoftLandingExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 5) = &CSoftLandingExperienceManager::`vftable'{for `IImmersiveRawInputKeyboardNotification'};
  *((_DWORD *)this + 6) = &CSoftLandingExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 7) = &CSoftLandingExperienceManager::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_DWORD *)this + 8) = &CSoftLandingExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 11) = &CSoftLandingExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 70);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 68);
  WindowsDeleteString(*((HSTRING *)this + 59));
  *((_DWORD *)this + 59) = 0;
  WindowsDeleteString(*((HSTRING *)this + 58));
  *((_DWORD *)this + 58) = 0;
  CSingleViewShellExperience::~CSingleViewShellExperience((CSoftLandingExperienceManager *)((char *)this + 56));
  v2 = *((_DWORD *)this + 12);
  if ( v2 )
  {
    *((_DWORD *)this + 12) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  if ( *((int *)this + 10) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 10));
}
