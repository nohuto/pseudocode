/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548
 * Callers:
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0018DD0 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0019618 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C001B9A0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C001E5A0 (WfpAlepAuthorizeOrClassifyListen.c)
 *     AleEdgeIFsCacheAction @ 0x1C001F120 (AleEdgeIFsCacheAction.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C001F4F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C002AA9C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002D1F4 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C002E058 (WfpAlepAuthorizeSend.c)
 *     WfpAlepSetPeerTarget @ 0x1C00563F4 (WfpAlepSetPeerTarget.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0069E30 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C006C670 (WfpAlepReauthorizeInboundConnection.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C006DC40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A030C (WfpAleInsertCredentialInformation.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00A8BD0 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     InetStartInspectionModule @ 0x1C01208D4 (InetStartInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0124850 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C0133E78 (WfpAleCreatePeerInformation.c)
 *     WfpAleSecureSocketAdd @ 0x1C01342EC (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C0137910 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C013E638 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013F2F8 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C01415E8 (WfpAleCaptureKnownProcessFileName.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C022A5EC (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0249D10 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0249DA8 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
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
    WfpReportError(v10, "WfpAllocateFromPerProcessorLookasideList");
  return v10;
}
