/*
 * XREFs of _lambda_8d444793675bc85bc0b04064027ae0d1_::_lambda_8d444793675bc85bc0b04064027ae0d1_ @ 0x1013C90C
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8d444793675bc85bc0b04064027ae0d1_____lambda_8d444793675bc85bc0b04064027ae0d1___ @ 0x1013C868 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8d444793675bc.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AB6CD (--0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x1025B013 (--0-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 */

char *__thiscall lambda_8d444793675bc85bc0b04064027ae0d1_::_lambda_8d444793675bc85bc0b04064027ae0d1_(
        char *this,
        _DWORD *a2)
{
  _DWORD *v3; // ecx

  v3 = a2 + 3;
  *(_DWORD *)this = *a2;
  *((_DWORD *)this + 1) = a2[1];
  a2[1] = 0;
  *((_DWORD *)this + 2) = a2[2];
  *((_DWORD *)this + 3) = 0;
  if ( this + 12 != (char *)(a2 + 3) )
  {
    *((_DWORD *)this + 3) = *v3;
    *v3 = 0;
  }
  Microsoft::WRL::WeakRef::WeakRef((_DWORD *)this + 4, a2 + 4);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(this + 20),
    (int)(a2 + 5),
    a2[9] != 0);
  *((_DWORD *)this + 5) = &SingleViewExperienceTelemetry::Reactivate::`vftable';
  return this;
}
