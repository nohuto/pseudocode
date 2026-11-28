/*
 * XREFs of ??1Reactivate@SingleViewExperienceTelemetry@@QAE@XZ @ 0x1025B13D
 * Callers:
 *     _lambda_8d444793675bc85bc0b04064027ae0d1_::__lambda_8d444793675bc85bc0b04064027ae0d1_ @ 0x1013C9C3 (_lambda_8d444793675bc85bc0b04064027ae0d1_--__lambda_8d444793675bc85bc0b04064027ae0d1_.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1025B248 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1025BA64 (-reset@-$shared_object@V-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorT_ea_1025BA64.c)
 */

void __thiscall SingleViewExperienceTelemetry::Reactivate::~Reactivate(SingleViewExperienceTelemetry::Reactivate *this)
{
  struct SingleViewExperienceLogging *v2; // eax

  *(_DWORD *)this = &SingleViewExperienceTelemetry::Reactivate::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 184);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 43);
  wil::details::StoredCallContextInfo::ClearMessage((SingleViewExperienceTelemetry::Reactivate *)((char *)this + 68));
  if ( *((_DWORD *)this + 7) == 1 )
  {
    *((_DWORD *)this + 7) = 2;
    v2 = SingleViewExperienceLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v2 + 1), (LPCGUID)((char *)this + 36));
  }
  *((_DWORD *)this + 7) = 3;
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SingleViewExperienceTelemetry::Reactivate *)((char *)this + 4));
}
