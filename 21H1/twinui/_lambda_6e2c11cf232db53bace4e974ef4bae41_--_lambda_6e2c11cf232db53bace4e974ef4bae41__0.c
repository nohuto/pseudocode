/*
 * XREFs of _lambda_6e2c11cf232db53bace4e974ef4bae41_::_lambda_6e2c11cf232db53bace4e974ef4bae41__0 @ 0x1035574E
 * Callers:
 *     ?ShowOverrideDialog@EDPNotificationHost@@UAGJPAUHWND__@@W4EDP_POLICY_RESULT@@PBGPAUIAsyncCallback@@@Z @ 0x10355E30 (-ShowOverrideDialog@EDPNotificationHost@@UAGJPAUHWND__@@W4EDP_POLICY_RESULT@@PBGPAUIAsyncCallbac.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A47 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101E9A47.c)
 */

_DWORD *__thiscall lambda_6e2c11cf232db53bace4e974ef4bae41_::_lambda_6e2c11cf232db53bace4e974ef4bae41__0(
        _DWORD *this,
        int *a2,
        volatile signed __int32 **a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  int v7; // eax
  volatile signed __int32 *v8; // ecx

  this[1] = a2[1];
  this[2] = a2[2];
  v7 = *a2;
  *a2 = 0;
  a2[2] = 0;
  a2[1] = 0;
  *this = v7;
  *((_BYTE *)this + 12) = 0;
  *((_BYTE *)this + 13) = *((_BYTE *)a2 + 13) + 1;
  *((_BYTE *)a2 + 12) = 1;
  v8 = *a3;
  this[4] = *a3;
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::InternalAddRef(v8);
  this[5] = *a4;
  this[6] = *a5;
  this[7] = *a6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 7);
  return this;
}
