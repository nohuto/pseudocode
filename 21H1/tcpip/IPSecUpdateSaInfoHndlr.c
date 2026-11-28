/*
 * XREFs of IPSecUpdateSaInfoHndlr @ 0x1C02503B0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0232760 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C014D22C (WfpTraceEnterFunction.c)
 *     IPSecUpdateSaPair @ 0x1C023DF84 (IPSecUpdateSaPair.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0246DB8 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C02528F0 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecUpdateSaInfoHndlr(unsigned int a1, int *a2)
{
  __int64 updated; // rbx
  struct _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF
  _LIST_ENTRY **v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  WfpTraceEnterFunction("IPSecUpdateSaInfoHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 88LL);
  if ( updated )
    goto LABEL_5;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v6);
  updated = IPSecLookupInboundSaBySPI(*a2, &v7);
  if ( !updated )
    updated = IPSecUpdateSaPair((__int64)v7, (__int64)(a2 + 2));
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v6);
  if ( updated )
LABEL_5:
    WfpReportErrorIPSec(updated, "IPSecUpdateSaInfoHndlr");
  return updated;
}
