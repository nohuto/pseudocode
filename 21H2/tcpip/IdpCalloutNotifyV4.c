/*
 * XREFs of IdpCalloutNotifyV4 @ 0x1C02559E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WfpErrorToNtStatus @ 0x1C014C4C4 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IdpCheckAndFireStartEvent @ 0x1C0188BD4 (IdpCheckAndFireStartEvent.c)
 *     IdpQosDerefStaticFlow @ 0x1C02550CC (IdpQosDerefStaticFlow.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0255C74 (IdpCheckAndFireStopEvent.c)
 *     IdpCreateQosFlowsForPolicyV4 @ 0x1C0255D64 (IdpCreateQosFlowsForPolicyV4.c)
 */

__int64 __fastcall IdpCalloutNotifyV4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 QosFlowsForPolicyV4; // rbx
  int v5; // esi
  __int64 v7; // rcx
  __int128 Buf1; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a3 + 56);
  QosFlowsForPolicyV4 = 0LL;
  v5 = 0;
  if ( (_DWORD)a1 )
  {
    v7 = *(_QWORD *)(v3 + 72);
    Buf1 = 0LL;
    v10 = 0LL;
    v11 = 0;
    LOBYTE(Buf1) = *(_BYTE *)(v7 + 44);
    *(_QWORD *)((char *)&Buf1 + 4) = *(unsigned int *)(v7 + 48) | 0x400000000LL;
    IdpQosDerefStaticFlow(&Buf1);
    IdpCheckAndFireStopEvent(0LL);
  }
  else if ( v3 && *(_QWORD *)(v3 + 72) && *(_DWORD *)(v3 + 64) == 11 )
  {
    QosFlowsForPolicyV4 = IdpCheckAndFireStartEvent(0);
    if ( QosFlowsForPolicyV4 )
      return WfpErrorToNtStatus(QosFlowsForPolicyV4);
    v5 = 1;
    QosFlowsForPolicyV4 = IdpCreateQosFlowsForPolicyV4(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
    if ( !QosFlowsForPolicyV4 )
      return WfpErrorToNtStatus(QosFlowsForPolicyV4);
  }
  else
  {
    QosFlowsForPolicyV4 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpCalloutNotifyV4", -1073741811);
  }
  if ( QosFlowsForPolicyV4 && v5 )
    IdpCheckAndFireStopEvent(0LL);
  return WfpErrorToNtStatus(QosFlowsForPolicyV4);
}
