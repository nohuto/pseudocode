/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C01235A8
 * Callers:
 *     InetStartInspectionModule @ 0x1C011F164 (InetStartInspectionModule.c)
 *     WfpAleInitializeEndpoints @ 0x1C012DA20 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C0132774 (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0134AC8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C0135C9C (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C013BA54 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C013CC00 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C013DA54 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C013DEAC (WfpAleInitializeCredentialTable.c)
 *     IPSecInitializePacketContextModule @ 0x1C0249120 (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     PplCreateLookasideList @ 0x1C01B0554 (PplCreateLookasideList.c)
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
