/*
 * XREFs of _lambda_48f1238b749b55f2dd277d401f97b477_::_lambda_48f1238b749b55f2dd277d401f97b477__0 @ 0x1014D174
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x1039E372 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IBEXXZ @ 0x101DAE32 (-InternalAddRef@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IBEXXZ.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@ABV01@@Z @ 0x1039DFF8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa_ea_1039DFF8.c)
 */

char *__thiscall lambda_48f1238b749b55f2dd277d401f97b477_::_lambda_48f1238b749b55f2dd277d401f97b477__0(
        char *this,
        _DWORD *a2,
        int a3,
        int a4)
{
  *(_DWORD *)this = *a2;
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalAddRef(this);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(this + 4),
    a3);
  *((_DWORD *)this + 1) = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  *((_DWORD *)this + 48) = a4;
  return this;
}
