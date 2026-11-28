/*
 * XREFs of PplDestroyLookasideList @ 0x1C01B2258
 * Callers:
 *     TcpStartTcbModule @ 0x1C0106940 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C01070E0 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C010A950 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C0111030 (TcpStopSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C01125C0 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C0112AC0 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C01170E0 (TcpStopReassemblyModule.c)
 *     InetStartInspectionModule @ 0x1C01208D4 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C01210E4 (InetStopInspectionModule.c)
 *     WfpDestroyPerProcessorLookasideList @ 0x1C0124DBC (WfpDestroyPerProcessorLookasideList.c)
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012EC58 (WfpAleUninitialize.c)
 *     WfpAleInitializeEndpoints @ 0x1C012F280 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x1C012F638 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C0134074 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x1C01344C4 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0136428 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0137B60 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C013EAA4 (WfpAleUninitializePeerTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C013F508 (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C013F750 (WfpAleUninitializeCredentialTable.c)
 *     IPSecUnInitAllModules @ 0x1C023C3E0 (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C01B240C (PplpFreeOneLookasideList.c)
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
