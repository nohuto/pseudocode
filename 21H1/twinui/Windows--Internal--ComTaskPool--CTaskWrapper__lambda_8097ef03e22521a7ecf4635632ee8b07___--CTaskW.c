/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07___::CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07_____lambda_8097ef03e22521a7ecf4635632ee8b07___ @ 0x1013CB65
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07_____lambda_8097ef03e22521a7ecf4635632ee8b07___ @ 0x1013CCF6 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8097ef03e2252.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AB6CD (--0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@@Z @ 0x1025C603 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec_ea_1025C603.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07___::CTaskWrapper__lambda_8097ef03e22521a7ecf4635632ee8b07_____lambda_8097ef03e22521a7ecf4635632ee8b07___(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // esi
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  Microsoft::WRL::WeakRef::WeakRef(this + 3, a2);
  v4 = v3 + 4;
  v3[1] = a2[1];
  v3[2] = a2[2];
  a2[2] = 0;
  v3[3] = a2[3];
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(a2 + 4);
  *v4 = &SingleViewExperienceTelemetry::Launch::`vftable';
  result = this;
  *this = &off_1000D6D4;
  return result;
}
