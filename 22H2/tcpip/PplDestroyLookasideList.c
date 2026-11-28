/*
 * XREFs of PplDestroyLookasideList @ 0x1C01B0768
 * Callers:
 *     TcpStartTcbModule @ 0x1C0105220 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C01059C0 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0109230 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C010F910 (TcpStopSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0110EA0 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C01113A0 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C01159C0 (TcpStopReassemblyModule.c)
 *     InetStartInspectionModule @ 0x1C011F164 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C011F974 (InetStopInspectionModule.c)
 *     WfpDestroyPerProcessorLookasideList @ 0x1C0123624 (WfpDestroyPerProcessorLookasideList.c)
 *     WfpAleInitialize @ 0x1C012D178 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012D3F8 (WfpAleUninitialize.c)
 *     WfpAleInitializeEndpoints @ 0x1C012DA20 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x1C012DDD8 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C0132774 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0132BC4 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0134AC8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0136160 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C013D150 (WfpAleUninitializePeerTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C013DCC8 (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C013DF10 (WfpAleUninitializeCredentialTable.c)
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C01B091C (PplpFreeOneLookasideList.c)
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
