/*
 * XREFs of ??0_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAE@$$QAV0@@Z @ 0x1014B17F
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@Z @ 0x1014B0DD (--$Make@V-$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@@Z @ 0x1038F827 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa_ea_1038F827.c)
 *     ??0?$MoveOnCopy@VHString@Wrappers@WRL@Microsoft@@@Internal@Windows@@QAE@ABV012@@Z @ 0x1038F907 (--0-$MoveOnCopy@VHString@Wrappers@WRL@Microsoft@@@Internal@Windows@@QAE@ABV012@@Z.c)
 */

_DWORD *__thiscall _lambda_8b7d004f611a9664fceac39f62e4bb1f_::_lambda_8b7d004f611a9664fceac39f62e4bb1f_(
        _DWORD *this,
        int a2)
{
  _DWORD *v3; // ecx

  Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString>::MoveOnCopy<Microsoft::WRL::Wrappers::HString>(a2);
  Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString>::MoveOnCopy<Microsoft::WRL::Wrappers::HString>(a2 + 8);
  this[4] = 0;
  v3 = (_DWORD *)(a2 + 16);
  if ( this + 4 != (_DWORD *)(a2 + 16) )
  {
    this[4] = *v3;
    *v3 = 0;
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(a2 + 20);
  this[5] = &SoftLandingTelemetry::NotificationInvoke::`vftable';
  return this;
}
