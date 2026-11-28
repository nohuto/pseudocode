/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C006B2D4
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00025FC (WfpAlepSetPeerTarget.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0002BAC (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0003A10 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0004720 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0008994 (WfpAlepAuthorizeOrClassifyListen.c)
 *     AleEdgeIFsCacheAction @ 0x1C00095B8 (AleEdgeIFsCacheAction.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0009974 (WfpShimGetStorageForClassifyValues.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C00417A0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0045420 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0047FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0048DF0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A4A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C006612C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068B88 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C0069A24 (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertCredentialInformation @ 0x1C0098D30 (WfpAleInsertCredentialInformation.c)
 *     InetStartInspectionModule @ 0x1C0120BE8 (InetStartInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0124B60 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C0134188 (WfpAleCreatePeerInformation.c)
 *     WfpAleSecureSocketAdd @ 0x1C01345FC (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C0137B20 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C013E7D8 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013F600 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C014187C (WfpAleCaptureKnownProcessFileName.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0229510 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0248C58 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0248CF0 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, PSLIST_ENTRY *a2)
{
  unsigned int v3; // r9d
  unsigned int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rbx
  PSLIST_ENTRY v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx

  v3 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v4 = *(_DWORD *)a1 - 1;
  if ( v3 < *(_DWORD *)a1 )
    v4 = v3;
  v5 = v4;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD *)(v6 + 8 * v5);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList(a1, *(_QWORD *)(v6 + 8 * v5));
  ++*(_DWORD *)(v7 + 20);
  v8 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v7);
  if ( !v8 )
  {
    ++*(_DWORD *)(v7 + 24);
    v8 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v7 + 48))(
                         *(unsigned int *)(v7 + 36),
                         *(unsigned int *)(v7 + 44),
                         *(unsigned int *)(v7 + 40),
                         v7);
  }
  *a2 = v8;
  if ( v8 )
    v10 = 0LL;
  else
    v10 = WfpReportSysErrorAsNtStatus(v9, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v10 )
    WfpReportError(v10, (int)"WfpAllocateFromPerProcessorLookasideList");
  return v10;
}
