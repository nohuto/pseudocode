/*
 * XREFs of ?SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801BD44C
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B9BBC (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x180229520 (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 * Callees:
 *     ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x18016A1E0 (-GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SetDataCategory(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int16 a2)
{
  const struct _GUID *v4; // rax
  __int16 v5; // ax

  if ( a2
    || (v4 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)this + 64LL))(this),
        !Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData(v4)) )
  {
    v5 = a2;
  }
  else
  {
    v5 = 1;
  }
  *((_WORD *)this + 134) = v5;
}
