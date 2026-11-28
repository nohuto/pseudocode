/*
 * XREFs of ??0_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAE@ABV?$MoveOnCopy@VHString@Wrappers@WRL@Microsoft@@@Internal@Windows@@0ABV?$ComPtr@VWindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@ABVNotificationInvoke@SoftLandingTelemetry@@@Z @ 0x1014B1CE
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038FA00 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012AC16 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x1038F8C7 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa_ea_1038F8C7.c)
 *     ??0?$MoveOnCopy@VHString@Wrappers@WRL@Microsoft@@@Internal@Windows@@QAE@ABV012@@Z @ 0x1038F907 (--0-$MoveOnCopy@VHString@Wrappers@WRL@Microsoft@@@Internal@Windows@@QAE@ABV012@@Z.c)
 */

int __thiscall _lambda_8b7d004f611a9664fceac39f62e4bb1f_::_lambda_8b7d004f611a9664fceac39f62e4bb1f_(
        int this,
        int a2,
        int a3,
        int *a4,
        int a5)
{
  int v6; // ecx

  Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString>::MoveOnCopy<Microsoft::WRL::Wrappers::HString>(a2);
  Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString>::MoveOnCopy<Microsoft::WRL::Wrappers::HString>(a3);
  v6 = *a4;
  *(_DWORD *)(this + 16) = *a4;
  if ( v6 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(v6 + 8));
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(this + 20),
    a5);
  *(_DWORD *)(this + 20) = &SoftLandingTelemetry::NotificationInvoke::`vftable';
  return this;
}
