/*
 * XREFs of _lambda_48f1238b749b55f2dd277d401f97b477_::_lambda_48f1238b749b55f2dd277d401f97b477_ @ 0x1014D127
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48f1238b749b55f2dd277d401f97b477_____lambda_48f1238b749b55f2dd277d401f97b477___ @ 0x1014CFF6 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48f1238b749b5.c)
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x1039DF81 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa_ea_1039DF81.c)
 */

char *__thiscall lambda_48f1238b749b55f2dd277d401f97b477_::_lambda_48f1238b749b55f2dd277d401f97b477_(
        char *this,
        char *a2)
{
  *(_DWORD *)this = 0;
  if ( this != a2 )
  {
    *(_DWORD *)this = *(_DWORD *)a2;
    *(_DWORD *)a2 = 0;
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(this + 4),
    (int)(a2 + 4),
    *((_DWORD *)a2 + 5) != 0);
  *((_DWORD *)this + 1) = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  *((_DWORD *)this + 48) = *((_DWORD *)a2 + 48);
  return this;
}
