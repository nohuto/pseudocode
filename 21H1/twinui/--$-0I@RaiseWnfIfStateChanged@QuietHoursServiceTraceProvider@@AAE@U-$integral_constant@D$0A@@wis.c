/*
 * XREFs of ??$?0I@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@AAE@U?$integral_constant@D$0A@@wistd@@$$QAI@Z @ 0x100D523B
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ @ 0x100D5057 (-RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x100D5284 (--0-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ?StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI@Z @ 0x100D5326 (-StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI@Z.c)
 */

QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *__thiscall QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::RaiseWnfIfStateChanged(
        QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *this,
        int a2,
        unsigned int *a3)
{
  *(_DWORD *)this = &wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)((char *)this + 4),
    this,
    (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>((char *)this + 28);
  *((_DWORD *)this + 46) = 0;
  *(_DWORD *)this = &QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::`vftable';
  QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity(this, *a3);
  return this;
}
