/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C0125040
 * Callers:
 *     InetStartInspectionModule @ 0x1C0120BE8 (InetStartInspectionModule.c)
 *     WfpAleInitializeEndpoints @ 0x1C012F4E0 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C0134384 (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C01366D8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C01378AC (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C013D628 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C013E6D4 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C013F59C (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C013F9D0 (WfpAleInitializeCredentialTable.c)
 *     IPSecInitializePacketContextModule @ 0x1C0249100 (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     PplCreateLookasideList @ 0x1C01B1ED4 (PplCreateLookasideList.c)
 */

__int64 __fastcall WfpCreatePerProcessorLookasideList(
        int a1,
        int a2,
        int a3,
        SIZE_T a4,
        ULONG Tag,
        __int16 a6,
        __int64 *a7)
{
  __int64 LookasideList; // rax
  __int64 v8; // rbx

  LookasideList = PplCreateLookasideList(a1, a2, a3, a3, a4, Tag, a6, Tag);
  *a7 = LookasideList;
  if ( LookasideList )
    v8 = 0LL;
  else
    v8 = WfpReportSysErrorAsNtStatus((__int64)a7, (int)"WfpCreatePerProcessorLookasideList", -1073741801);
  if ( v8 )
    WfpReportError(v8, (int)"WfpCreatePerProcessorLookasideList");
  return v8;
}
