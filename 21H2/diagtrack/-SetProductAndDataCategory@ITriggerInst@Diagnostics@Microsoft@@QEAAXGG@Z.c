/*
 * XREFs of ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x18022A620
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015F5D8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022BFCC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x180238B18 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801699B0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801BD190 (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(
        Microsoft::Diagnostics::ITriggerInst *this,
        __int16 a2,
        __int16 a3)
{
  const struct _GUID *v6; // rax
  __int16 v7; // cx

  v6 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)this + 64LL))(this);
  if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v6) )
  {
    v7 = dword_180394E7E;
    if ( (((_WORD)dword_180394E7E - 2) & 0xFFFD) == 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394DF0 + 1, 0LL, 0LL) )
      {
        *((_WORD *)this + 133) = *(_WORD *)(*((_QWORD *)*(&xmmword_180394DF0 + 1) + 13) + 220LL);
        goto LABEL_9;
      }
      v7 = dword_180394E7E;
    }
    if ( ((v7 - 2) & 0xFFFD) != 0
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D90, 0LL, 0LL) )
    {
      *((_WORD *)this + 133) = *((_WORD *)xmmword_180394D90 + 114);
    }
  }
LABEL_9:
  Microsoft::Diagnostics::IAsimovEvent::SetProduct(this, a2);
  Microsoft::Diagnostics::IAsimovEvent::SetDataCategory(this, a3);
}
