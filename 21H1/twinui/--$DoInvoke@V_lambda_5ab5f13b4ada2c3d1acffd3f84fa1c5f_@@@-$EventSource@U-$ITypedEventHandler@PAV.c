/*
 * XREFs of ??$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@Z @ 0x10135964
 * Callers:
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244240 (-DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 *     ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10244A30 (-ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10244C10 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10245150 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AAEXH@Z @ 0x102459B6 (-_ResizePopup@CMiracastBannerExperienceManager@@AAEXH@Z.c)
 *     ?OnViewDestroyed@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10246EF0 (-OnViewDestroyed@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100A89A9 (-lock_exclusive@srwlock@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_S.c)
 *     ??1?$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QAE@XZ @ 0x100AB0DF (--1-$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10122EE7 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_daee51b876e65a06a1e149430eee03f2_@@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_daee51b876e65a06a1e149430eee03f2_@@PAVEventTargetArray@Details@12@PAV?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x101359B8 (--$InvokeDelegates@V_lambda_daee51b876e65a06a1e149430eee03f2_@@U-$ITypedEventHandler@PAVMiracast.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_>(
        int this,
        int a2,
        int a3)
{
  int v4; // edi
  int v6; // [esp+8h] [ebp-8h] BYREF
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  v7 = 0;
  wil::srwlock::lock_exclusive((PSRWLOCK)(this + 4), &v6);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v7, (int *)this);
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>((PSRWLOCK *)&v6);
  if ( v7 )
  {
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_daee51b876e65a06a1e149430eee03f2_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,IInspectable *>>(
           a2,
           a3);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
  }
  return v4;
}
