/*
 * XREFs of ??_GRefAndObject@?$shared_object@V?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x10345FF0
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4E30 (-OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ @ 0x100D5057 (-RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

int __thiscall wil::details::shared_object<wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        int this,
        int a2)
{
  struct QuietHoursServiceTraceProvider *v3; // eax

  wil::details::shared_buffer::reset((volatile signed __int32 **)(this + 148));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(this + 44));
  if ( *(_DWORD *)(this + 4) == 1 )
  {
    *(_DWORD *)(this + 4) = 2;
    v3 = QuietHoursServiceTraceProvider::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v3 + 1), (const GUID *)(this + 12));
  }
  *(_DWORD *)(this + 4) = 3;
  operator delete((void *)this);
  return this;
}
