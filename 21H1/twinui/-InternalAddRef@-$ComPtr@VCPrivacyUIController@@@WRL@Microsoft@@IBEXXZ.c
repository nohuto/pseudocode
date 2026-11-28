/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IBEXXZ @ 0x103C0C73
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_baad1ea2f6e8e4917487e7385a527139___ @ 0x103C55EC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_baad1ea2f6e8e4917487e7385a5271.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_ce64fe8a76b77b0f1765ff4c2483c173___ @ 0x103C5679 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_ce64fe8a76b77b0f1765ff4c2483c1.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x103C5BD0 (-ApplicationChanged@CPrivacyUIController@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHW.c)
 *     ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x103C7020 (-s_CameraStreamStateChangeCallback@CPrivacyUIController@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalAddRef(volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // ecx
  signed __int32 result; // eax

  v1 = *this;
  if ( v1 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,Microsoft::WRL::FtmBase>>::InternalAddRef(v1);
  return result;
}
