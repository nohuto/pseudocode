/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C0124D18
 * Callers:
 *     InetStartInspectionModule @ 0x1C01208D4 (InetStartInspectionModule.c)
 *     WfpAleInitializeEndpoints @ 0x1C012F280 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C0134074 (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0136428 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C013769C (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C013D454 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C013E534 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C013F294 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C013F6EC (WfpAleInitializeCredentialTable.c)
 *     IPSecInitializePacketContextModule @ 0x1C024A1B8 (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     PplCreateLookasideList @ 0x1C01B2044 (PplCreateLookasideList.c)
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
