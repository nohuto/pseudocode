/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVPenDockListener@Input@Devices@Windows@ABI@@PAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@VFtmBase@23@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D6B
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILaunchTargetMonitor@@UIServiceProvider@@VCWRLObjectWithGITSite@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B1100 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILaunchTargetMoni.c)
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YGJPAPAVCPrivacyUIController@@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@@Z @ 0x103BFCB2 (--$MakeAndInitialize@VCPrivacyUIController@@V1@AAPAUHWND__@@AAPAUILockScreenAppRunningNotifier@@.c)
 *     ?InternalAddRef@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IBEXXZ @ 0x103C0C73 (-InternalAddRef@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IBEXXZ.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_baad1ea2f6e8e4917487e7385a527139___ @ 0x103C55EC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_baad1ea2f6e8e4917487e7385a5271.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_ce64fe8a76b77b0f1765ff4c2483c173___ @ 0x103C5679 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_ce64fe8a76b77b0f1765ff4c2483c1.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x103C5BD0 (-ApplicationChanged@CPrivacyUIController@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHW.c)
 *     ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x103C7020 (-s_CameraStreamStateChangeCallback@CPrivacyUIController@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@.c)
 *     ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x103C70B0 (-s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,Microsoft::WRL::FtmBase>>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 8);
}
