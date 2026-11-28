/*
 * XREFs of ?RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ @ 0x100D5057
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4E30 (-OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z.c)
 *     ?OnGameFocusChange@QuietHoursService@@UAGJE@Z @ 0x10346780 (-OnGameFocusChange@QuietHoursService@@UAGJE@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ??$?0I@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@AAE@U?$integral_constant@D$0A@@wistd@@$$QAI@Z @ 0x100D523B (--$-0I@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@AAE@U-$integral_constant@D$0A@@wis.c)
 *     ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI_N00@Z @ 0x100D52C0 (-Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI_N00@Z.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100D53E5 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$wnf_publish@I@wil@@YGXABU_WNF_STATE_NAME@@ABI@Z @ 0x100D54B2 (--$wnf_publish@I@wil@@YGXABU_WNF_STATE_NAME@@ABI@Z.c)
 *     ?GetCurrentState@QuietHoursService@@AAE?AW4QuietHoursState@@XZ @ 0x100D54DD (-GetCurrentState@QuietHoursService@@AAE-AW4QuietHoursState@@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AAEXXZ @ 0x10147BC5 (-TryWriteCurrentStateToRegistry@QuietHoursService@@AAEXXZ.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x10345FF0 (--_GRefAndObject@-$shared_object@V-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflector.c)
 */

void __thiscall QuietHoursService::RaiseWnfIfStateChanged(QuietHoursService *this)
{
  int CurrentState; // eax
  bool v3; // cl
  unsigned int v4; // edi
  struct QuietHoursServiceTraceProvider *v5; // eax
  int v6; // [esp+10h] [ebp-D8h] BYREF
  int v7; // [esp+14h] [ebp-D4h]
  void **v8; // [esp+18h] [ebp-D0h] BYREF
  _BYTE v9[12]; // [esp+1Ch] [ebp-CCh] BYREF
  int v10; // [esp+28h] [ebp-C0h]
  int v11; // [esp+34h] [ebp-B4h]
  _BYTE v12[32]; // [esp+3Ch] [ebp-ACh] BYREF
  _BYTE v13[104]; // [esp+5Ch] [ebp-8Ch] BYREF
  volatile signed __int32 *v14; // [esp+C4h] [ebp-24h] BYREF
  volatile signed __int32 *v15; // [esp+D0h] [ebp-18h]
  int v16; // [esp+E4h] [ebp-4h]

  v16 = 0;
  v6 = *((_DWORD *)this + 66);
  QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::RaiseWnfIfStateChanged(
    (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)&v8,
    v7,
    (int)&v6);
  LOBYTE(v16) = 1;
  CurrentState = QuietHoursService::GetCurrentState(this);
  v4 = CurrentState;
  if ( *((_DWORD *)this + 66) != CurrentState )
  {
    v7 = CurrentState;
    wil::wnf_publish<unsigned int>();
    *((_DWORD *)this + 66) = v4;
    QuietHoursService::TryWriteCurrentStateToRegistry(this);
  }
  QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
    (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)&v8,
    v4,
    *((_BYTE *)this + 260),
    *((_BYTE *)this + 261),
    v3);
  v8 = &QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v8);
  if ( v15 )
  {
    if ( !_InterlockedExchangeAdd(v15, 0xFFFFFFFF) && v15 )
      wil::details::shared_object<wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v15);
    v15 = 0;
  }
  wil::details::shared_buffer::reset(&v14);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  if ( v11 == 1 )
  {
    v11 = 2;
    v5 = QuietHoursServiceTraceProvider::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_DWORD *)v5 + 1), v12);
  }
  v11 = 3;
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
}
