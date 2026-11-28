/*
 * XREFs of ??0SharingUI@@QAE@XZ @ 0x1037CE83
 * Callers:
 *     ??$CreateAndInit@VSharingUI@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x1037CAE3 (--$CreateAndInit@VSharingUI@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x1037CCFE (--0-$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ??0FlowUIBase@@QAE@XZ @ 0x1037CDEE (--0FlowUIBase@@QAE@XZ.c)
 */

SharingUI *__thiscall SharingUI::SharingUI(SharingUI *this)
{
  SharingUI *result; // eax

  FlowUIBase::FlowUIBase(this);
  *(_DWORD *)this = &SharingUI::`vftable';
  *((float *)this + 78) = 0.5;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 75) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 79) = 0;
  *((float *)this + 82) = 1.7;
  *((_DWORD *)this + 80) = 0;
  *((_DWORD *)this + 81) = 0;
  *((_DWORD *)this + 83) = 0;
  *((float *)this + 86) = 5.5;
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 87) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 89) = 0;
  *((_DWORD *)this + 92) = &wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (SharingUI *)((char *)this + 372),
    (SharingUI *)((char *)this + 368),
    (SharingUI *)((char *)this + 436),
    0);
  *((_DWORD *)this + 98) = (char *)this + 396;
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType>(
    (char *)this + 396,
    (int)this + 396);
  *((_DWORD *)this + 138) = 0;
  result = this;
  *((_DWORD *)this + 92) = &ModernShareTelemetry::ModernShareFlow::`vftable';
  *((_DWORD *)this + 45) = 1;
  return result;
}
