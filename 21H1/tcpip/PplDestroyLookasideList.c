/*
 * XREFs of PplDestroyLookasideList @ 0x1C01B20E8
 * Callers:
 *     TcpStartTcbModule @ 0x1C0106C30 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C01073C0 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C010AC30 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C01113E0 (TcpStopSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0112950 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C0112E50 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C0115E90 (TcpStopReassemblyModule.c)
 *     InetStartInspectionModule @ 0x1C0120BE8 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C01213F8 (InetStopInspectionModule.c)
 *     WfpAleInitialize @ 0x1C012EC04 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012EEB8 (WfpAleUninitialize.c)
 *     WfpAleInitializeEndpoints @ 0x1C012F4E0 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x1C012F898 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C0134384 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x1C01347D4 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C01366D8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0137D70 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C013D628 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleUninitializePeerTable @ 0x1C013EC24 (WfpAleUninitializePeerTable.c)
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C01B229C (PplpFreeOneLookasideList.c)
 */

void __fastcall PplDestroyLookasideList(_QWORD *P, ULONG Tag)
{
  char *v2; // r14
  signed int MaximumProcessorCount; // eax
  int v6; // ebx
  PVOID *v7; // rdi

  if ( P )
  {
    v2 = (char *)P[4];
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v6 = MaximumProcessorCount;
    if ( MaximumProcessorCount >= 0 )
    {
      v7 = (PVOID *)&v2[8 * MaximumProcessorCount];
      do
      {
        if ( *v7 )
        {
          PplpFreeOneLookasideList(*v7, Tag);
          *v7 = 0LL;
        }
        --v7;
        --v6;
      }
      while ( v6 >= 0 );
    }
    ExFreePoolWithTag(v2, Tag);
    ExFreePoolWithTag(P, Tag);
  }
}
