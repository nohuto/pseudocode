/*
 * XREFs of ??_GRefAndObject@?$shared_object@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x102CB972
 * Callers:
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x101077C0 (-SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ @ 0x10143A7D (-Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

int __thiscall wil::details::shared_object<wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        int this,
        int a2)
{
  struct ModalExperienceManagerTelemetry *v3; // eax

  wil::details::shared_buffer::reset((volatile signed __int32 **)(this + 148));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(this + 44));
  if ( *(_DWORD *)(this + 4) == 1 )
  {
    *(_DWORD *)(this + 4) = 2;
    v3 = ModalExperienceManagerTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v3 + 1), (LPCGUID)(this + 12));
  }
  *(_DWORD *)(this + 4) = 3;
  operator delete((void *)this);
  return this;
}
