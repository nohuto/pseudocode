/*
 * XREFs of ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AD250
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A2A7C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x180136E84 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017C60C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x180231F7C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800059AC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E270 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058310 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800ABB78 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800AD5E8 (-HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800AD800 (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800AD864 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??4?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800AD960 (--4-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AD998 (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x1800AD9E4 (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E92FC (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x1802583D4 (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025849C (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x180275974 (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::HeartBeat::Fire(Microsoft::Diagnostics::HeartBeat *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  Microsoft::Diagnostics::HeartBeatCounters *v4; // rax
  __int64 v5; // rsi
  int v6; // r15d
  int v7; // ebx
  char *v8; // rdx
  int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF

  if ( Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(this) )
    Microsoft::Diagnostics::TraceSessionUsage::Fire((Microsoft::Diagnostics::HeartBeat *)((char *)this + 440));
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
    Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(this);
  *((_QWORD *)this + 5) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
  {
    v15 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_180341D62,
      v2,
      v3,
      (__int64)&v15);
  }
  v15 = 0LL;
  std::_Mutex_base::lock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  if ( Microsoft::Diagnostics::HeartBeat::HasDataChanged(this) )
  {
    v4 = (Microsoft::Diagnostics::HeartBeatCounters *)operator new(0x118uLL);
    v5 = Microsoft::Diagnostics::HeartBeatCounters::HeartBeatCounters(
           v4,
           (Microsoft::Diagnostics::HeartBeat *)((char *)this + 136));
    v15 = v5;
    Microsoft::Diagnostics::HeartBeatCounters::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)this + 136));
    *((_DWORD *)this + 80) = *((_DWORD *)this + 109);
    std::_Mutex_base::unlock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
    v6 = *(_DWORD *)v5 + 1;
    v14 = 0LL;
    v7 = Microsoft::Diagnostics::HeartBeat::LogSynthetic(
           this,
           (const struct Microsoft::Diagnostics::HeartBeatCounters *)v5,
           &v14);
    std::_Mutex_base::lock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
    if ( v7 < 0 )
    {
      *((_QWORD *)this + 23) += *(_QWORD *)(v5 + 48);
      *((_DWORD *)this + 70) += *(_DWORD *)(v5 + 144);
      *((_DWORD *)this + 67) += *(_DWORD *)(v5 + 132);
      *((_DWORD *)this + 64) += *(_DWORD *)(v5 + 120);
      *((_DWORD *)this + 65) += *(_DWORD *)(v5 + 124);
      *((_DWORD *)this + 66) += *(_DWORD *)(v5 + 128);
      *((_DWORD *)this + 42) += *(_DWORD *)(v5 + 32);
      *((_DWORD *)this + 71) += *(_DWORD *)(v5 + 148);
      *((_DWORD *)this + 40) += *(_DWORD *)(v5 + 24);
      *((_DWORD *)this + 41) += *(_DWORD *)(v5 + 28);
      *((_DWORD *)this + 58) += *(_DWORD *)(v5 + 96);
      *((_QWORD *)this + 30) += *(_QWORD *)(v5 + 104);
      *((_DWORD *)this + 68) = *(_DWORD *)(v5 + 136);
      *((_DWORD *)this + 69) += *(_DWORD *)(v5 + 140);
      *((_QWORD *)this + 37) += *(_QWORD *)(v5 + 160);
      *((_DWORD *)this + 49) += *(_DWORD *)(v5 + 60);
      *((_DWORD *)this + 52) += *(_DWORD *)(v5 + 72);
      *((_DWORD *)this + 53) += *(_DWORD *)(v5 + 76);
      v8 = (char *)(v5 + 208);
      if ( *((_QWORD *)this + 45) )
        v8 = (char *)this + 344;
      std::wstring::operator=((char *)this + 344, v8);
      v9 = *((_DWORD *)this + 51);
      if ( !v9 )
        v9 = *(_DWORD *)(v5 + 68);
      *((_DWORD *)this + 51) = v9;
      *((_QWORD *)this + 18) = *(_QWORD *)(v5 + 8);
      v10 = *(_DWORD *)(v5 + 16);
      if ( *((_DWORD *)this + 38) >= v10 )
        v10 = *((_DWORD *)this + 38);
      *((_DWORD *)this + 38) = v10;
      *((_DWORD *)this + 56) += *(_DWORD *)(v5 + 88);
      *((_DWORD *)this + 57) += *(_DWORD *)(v5 + 92);
      *((_DWORD *)this + 43) += *(_DWORD *)(v5 + 36);
      *((_DWORD *)this + 59) += *(_DWORD *)(v5 + 100);
      *((_DWORD *)this + 48) += *(_DWORD *)(v5 + 56);
      *((_DWORD *)this + 54) += *(_DWORD *)(v5 + 80);
      *((_DWORD *)this + 55) += *(_DWORD *)(v5 + 84);
      *((_DWORD *)this + 50) += *(_DWORD *)(v5 + 64);
      *((_DWORD *)this + 62) += *(_DWORD *)(v5 + 112);
      v11 = Microsoft::Diagnostics::ModeEstimator<std::wstring>::Merge(v5 + 240, (char *)this + 376);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::operator=((char *)this + 376, v11);
      *((_DWORD *)this + 44) += *(_DWORD *)(v5 + 40);
      *((_DWORD *)this + 72) += *(_DWORD *)(v5 + 152);
      *((_DWORD *)this + 45) += *(_DWORD *)(v5 + 44);
      v12 = *(_DWORD *)(v5 + 184);
      if ( *((_DWORD *)this + 80) >= v12 )
        v12 = *((_DWORD *)this + 80);
      *((_DWORD *)this + 80) = v12;
      *((_DWORD *)this + 81) += *(_DWORD *)(v5 + 188);
      *((_DWORD *)this + 84) += *(_DWORD *)(v5 + 200);
      *((_DWORD *)this + 82) += *(_DWORD *)(v5 + 192);
      *((_DWORD *)this + 83) += *(_DWORD *)(v5 + 196);
      *((_DWORD *)this + 78) += *(_DWORD *)(v5 + 176);
      *((_DWORD *)this + 79) = *(_DWORD *)(v5 + 180);
      *((_DWORD *)this + 76) = *(_DWORD *)(v5 + 168);
      *((_DWORD *)this + 77) = *(_DWORD *)(v5 + 172);
    }
    else
    {
      *((_QWORD *)this + 18) = v14;
      *((_DWORD *)this + 34) = v6;
      *((_DWORD *)this + 68) = *(_DWORD *)(v5 + 136);
    }
    Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(this);
    std::_Mutex_base::unlock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
    std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()(v13, v5);
  }
  else
  {
    std::_Mutex_base::unlock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  }
}
