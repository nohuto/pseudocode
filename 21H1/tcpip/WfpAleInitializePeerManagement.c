/*
 * XREFs of WfpAleInitializePeerManagement @ 0x1C0134384
 * Callers:
 *     WfpAleInitialize @ 0x1C012EC04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C0125040 (WfpCreatePerProcessorLookasideList.c)
 *     WfpAleInitializePeerTable @ 0x1C013E6D4 (WfpAleInitializePeerTable.c)
 *     PplDestroyLookasideList @ 0x1C01B20E8 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitializePeerManagement()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 PerProcessorLookasideList; // rbx

  v0 = NetioInitializeWorkQueue(&policyUpdateWorkQueue, WfpAlepPolicyUpdateWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v0 )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"WfpAleInitializeSecurityTracking", v0);
    goto LABEL_6;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x88uLL,
                                0x50536C41u,
                                0,
                                (__int64 *)&socketPolicyPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0,
                                  0x48uLL,
                                  0x55506C41u,
                                  0,
                                  (__int64 *)&socketQueuePPLookasideList);
    if ( !PerProcessorLookasideList )
    {
      v2 = WfpAleInitializePeerTable();
LABEL_6:
      PerProcessorLookasideList = v2;
      if ( !v2 )
        return PerProcessorLookasideList;
    }
  }
  if ( socketPolicyPPLookasideList )
    PplDestroyLookasideList(socketPolicyPPLookasideList, 0x50536C41u);
  if ( socketQueuePPLookasideList )
    PplDestroyLookasideList(socketQueuePPLookasideList, 0x55506C41u);
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializePeerManagement");
  return PerProcessorLookasideList;
}
