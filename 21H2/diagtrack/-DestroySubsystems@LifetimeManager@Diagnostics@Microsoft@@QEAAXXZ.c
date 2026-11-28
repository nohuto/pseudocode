/*
 * XREFs of ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175BC8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017C60C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18017426C (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174298 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801742C4 (--_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801742F0 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801743F4 (--_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174420 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174484 (--_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174504 (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174588 (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801745FC (--_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174644 (--_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174734 (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174760 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801747F8 (--_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174824 (--_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GUtcManagedHostApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801748A4 (--_GUtcManagedHostApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  void (__fastcall ***v8)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::UtcApiManager *v9; // rcx
  void **v10; // rcx
  Microsoft::Diagnostics::TenantManager *v11; // rcx
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::MetadataEngine *v13; // rcx
  void (__fastcall ***v14)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::TriggerListener *v15; // rcx
  void (__fastcall ***v16)(_QWORD, __int64); // rcx
  void **v17; // rcx
  Microsoft::Diagnostics::ManagedAggregatorManager *v18; // rcx
  Microsoft::Diagnostics::MatchEngine *v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rcx
  void (__fastcall ***v21)(_QWORD, __int64); // rcx
  void (__fastcall ***v22)(_QWORD, __int64); // rcx
  void (__fastcall ***v23)(_QWORD, __int64); // rcx
  void (__fastcall ***v24)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ScenarioObjectCache *v25; // rcx
  Microsoft::Diagnostics::EscalationEngine *v26; // rcx
  char **v27; // rcx
  char **v28; // rcx
  void (__fastcall ***v29)(_QWORD, __int64); // rcx
  void (__fastcall ***v30)(_QWORD, __int64); // rcx
  void (__fastcall ***v31)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::LatencyData *v32; // rcx
  char **v33; // rcx
  void (__fastcall ***v34)(_QWORD, __int64); // rcx
  void (__fastcall ***v35)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::EventMonitorManager *v36; // rcx
  void (__fastcall ***v37)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat **v38; // rcx
  void (__fastcall ***v39)(_QWORD, __int64); // rcx
  void (__fastcall ***v40)(_QWORD, __int64); // rcx
  void (__fastcall ***v41)(_QWORD, __int64); // rcx

  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 264);
  if ( v5 )
    (**v5)(v5, 1LL);
  *((_QWORD *)this + 264) = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 263);
  if ( v6 )
    (**v6)(v6, 1LL);
  *((_QWORD *)this + 263) = 0LL;
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 262);
  if ( v7 )
    (**v7)(v7, 1LL);
  *((_QWORD *)this + 262) = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 274);
  if ( v8 )
    (**v8)(v8, 1LL);
  *((_QWORD *)this + 274) = 0LL;
  v9 = (Microsoft::Diagnostics::UtcApiManager *)*((_QWORD *)this + 258);
  if ( v9 )
    Microsoft::Diagnostics::UtcApiManager::`scalar deleting destructor'(v9);
  *((_QWORD *)this + 258) = 0LL;
  v10 = (void **)*((_QWORD *)this + 273);
  if ( v10 )
    Microsoft::Diagnostics::UtcManagedHostApiManager::`scalar deleting destructor'(v10);
  *((_QWORD *)this + 273) = 0LL;
  v11 = (Microsoft::Diagnostics::TenantManager *)*((_QWORD *)this + 260);
  if ( v11 )
    Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(v11);
  *((_QWORD *)this + 260) = 0LL;
  v12 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 265);
  if ( v12 )
    (**v12)(v12, 1LL);
  *((_QWORD *)this + 265) = 0LL;
  v13 = (Microsoft::Diagnostics::MetadataEngine *)*((_QWORD *)this + 247);
  if ( v13 )
    Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(v13);
  *((_QWORD *)this + 247) = 0LL;
  v14 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 245);
  if ( v14 )
    (**v14)(v14, 1LL);
  *((_QWORD *)this + 245) = 0LL;
  v15 = (Microsoft::Diagnostics::TriggerListener *)*((_QWORD *)this + 238);
  if ( v15 )
    Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(v15, a2, a3, a4);
  *((_QWORD *)this + 238) = 0LL;
  v16 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 278);
  if ( v16 )
    (**v16)(v16, 1LL);
  *((_QWORD *)this + 278) = 0LL;
  v17 = (void **)*((_QWORD *)this + 271);
  if ( v17 )
    Microsoft::Diagnostics::UtcManaged::`scalar deleting destructor'(v17);
  *((_QWORD *)this + 271) = 0LL;
  v18 = (Microsoft::Diagnostics::ManagedAggregatorManager *)*((_QWORD *)this + 272);
  if ( v18 )
    Microsoft::Diagnostics::ManagedAggregatorManager::`scalar deleting destructor'(v18);
  *((_QWORD *)this + 272) = 0LL;
  v19 = (Microsoft::Diagnostics::MatchEngine *)*((_QWORD *)this + 234);
  if ( v19 )
    Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(v19);
  *((_QWORD *)this + 234) = 0LL;
  v20 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 240);
  if ( v20 )
    (**v20)(v20, 1LL);
  *((_QWORD *)this + 240) = 0LL;
  v21 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 236);
  if ( v21 )
    (**v21)(v21, 1LL);
  *((_QWORD *)this + 236) = 0LL;
  v22 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 253);
  if ( v22 )
    (**v22)(v22, 1LL);
  *((_QWORD *)this + 253) = 0LL;
  v23 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 254);
  if ( v23 )
    (**v23)(v23, 1LL);
  *((_QWORD *)this + 254) = 0LL;
  v24 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 269);
  if ( v24 )
    (**v24)(v24, 1LL);
  *((_QWORD *)this + 269) = 0LL;
  v25 = (Microsoft::Diagnostics::ScenarioObjectCache *)*((_QWORD *)this + 270);
  if ( v25 )
    Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(v25);
  *((_QWORD *)this + 270) = 0LL;
  v26 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 244);
  if ( v26 )
    Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(v26);
  *((_QWORD *)this + 244) = 0LL;
  v27 = (char **)*((_QWORD *)this + 266);
  if ( v27 )
    Microsoft::Diagnostics::KillSwitchManager::`scalar deleting destructor'(v27);
  *((_QWORD *)this + 266) = 0LL;
  v28 = (char **)*((_QWORD *)this + 250);
  if ( v28 )
    Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(v28);
  *((_QWORD *)this + 250) = 0LL;
  v29 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 249);
  if ( v29 )
    (**v29)(v29, 1LL);
  *((_QWORD *)this + 249) = 0LL;
  v30 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 257);
  if ( v30 )
    (**v30)(v30, 1LL);
  *((_QWORD *)this + 257) = 0LL;
  v31 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 256);
  if ( v31 )
    (**v31)(v31, 1LL);
  *((_QWORD *)this + 256) = 0LL;
  v32 = (Microsoft::Diagnostics::LatencyData *)*((_QWORD *)this + 252);
  if ( v32 )
    Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(v32);
  *((_QWORD *)this + 252) = 0LL;
  v33 = (char **)*((_QWORD *)this + 246);
  if ( v33 )
    Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(v33);
  *((_QWORD *)this + 246) = 0LL;
  v34 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 242);
  if ( v34 )
    (**v34)(v34, 1LL);
  *((_QWORD *)this + 242) = 0LL;
  v35 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 248);
  if ( v35 )
    (**v35)(v35, 1LL);
  *((_QWORD *)this + 248) = 0LL;
  v36 = (Microsoft::Diagnostics::EventMonitorManager *)*((_QWORD *)this + 261);
  if ( v36 )
    Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(v36);
  *((_QWORD *)this + 261) = 0LL;
  v37 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 243);
  if ( v37 )
    (**v37)(v37, 1LL);
  *((_QWORD *)this + 243) = 0LL;
  v38 = (Microsoft::Diagnostics::ConnectivityHeartBeat **)*((_QWORD *)this + 251);
  if ( v38 )
    Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(v38);
  *((_QWORD *)this + 251) = 0LL;
  v39 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 255);
  if ( v39 )
    (**v39)(v39, 1LL);
  *((_QWORD *)this + 255) = 0LL;
  operator delete(*((void **)this + 267), (const struct std::nothrow_t *)0x28);
  *((_QWORD *)this + 267) = 0LL;
  v40 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 233);
  if ( v40 )
    (**v40)(v40, 1LL);
  *((_QWORD *)this + 233) = 0LL;
  v41 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 259);
  if ( v41 )
    (**v41)(v41, 1LL);
  *((_QWORD *)this + 259) = 0LL;
  operator delete(*((void **)this + 268), (const struct std::nothrow_t *)8);
  *((_QWORD *)this + 268) = 0LL;
}
