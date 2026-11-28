/*
 * XREFs of IPSecInitializePacketQueue @ 0x1C0181D3C
 * Callers:
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0180658 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     LwAllocQueue @ 0x1C012C4DC (LwAllocQueue.c)
 *     LwInitializeQueueEx @ 0x1C012C66C (LwInitializeQueueEx.c)
 */

__int64 __fastcall IPSecInitializePacketQueue(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-18h]
  _PROCESSOR_NUMBER ProcNumbera; // [rsp+40h] [rbp-18h]

  v2 = 0LL;
  v3 = LwAllocQueue((_QWORD *)(a1 + 8));
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  LOBYTE(ProcNumber.Group) = 1;
  v3 = LwInitializeQueueEx(gIPSec, *(char **)(a1 + 8), (__int64)IPsecPacketQueueWorkerV4, 0LL, 1, 0, 0, 128, ProcNumber);
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  v3 = LwAllocQueue((_QWORD *)(a1 + 16));
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  LOBYTE(ProcNumbera.Group) = 1;
  v3 = LwInitializeQueueEx(
         gIPSec,
         *(char **)(a1 + 16),
         (__int64)IPsecPacketQueueWorkerV6,
         0LL,
         1,
         0,
         0,
         128,
         ProcNumbera);
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  *(_DWORD *)a1 = 1;
  return v2;
}
