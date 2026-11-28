/*
 * XREFs of IdpQosCreateOrRefFlow @ 0x1C0253D00
 * Callers:
 *     IdpCreateQosFlowsForPolicyV4 @ 0x1C0254D64 (IdpCreateQosFlowsForPolicyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0254DE4 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0255A88 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     IdpIsQosDisabled @ 0x1C0253AB0 (IdpIsQosDisabled.c)
 *     IdpQosCreateFlow @ 0x1C0253B0C (IdpQosCreateFlow.c)
 *     IdpQosIsPerIPFlow @ 0x1C02541D4 (IdpQosIsPerIPFlow.c)
 *     IdpQosLookupFlow @ 0x1C0254224 (IdpQosLookupFlow.c)
 */

__int64 __fastcall IdpQosCreateOrRefFlow(void *Buf1, __int64 a2)
{
  __int64 Flow; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8
  struct _LOCK_STATE_EX v9; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  Flow = 0LL;
  if ( !IdpIsQosDisabled((__int64)Buf1) )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
    v6 = IdpQosLookupFlow(Buf1);
    if ( v6 )
    {
      if ( !(unsigned int)IdpQosIsPerIPFlow(Buf1, v5, v6) )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 204));
    }
    else
    {
      Flow = IdpQosCreateFlow((__int64)Buf1, a2, 0LL);
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
    if ( Flow )
      WfpReportError(Flow, (int)"IdpQosCreateOrRefFlow");
  }
  return Flow;
}
