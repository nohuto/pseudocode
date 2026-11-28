/*
 * XREFs of IPSecUpdateSaInfoHndlr @ 0x1C0251460
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0233880 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C014CF9C (WfpTraceEnterFunction.c)
 *     IPSecUpdateSaPair @ 0x1C023EFA4 (IPSecUpdateSaPair.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0247E38 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C02539C0 (IPSecCheckMethodBufferedInputParam.c)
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
