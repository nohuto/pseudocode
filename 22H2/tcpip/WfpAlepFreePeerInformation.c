/*
 * XREFs of WfpAlepFreePeerInformation @ 0x1C0087420
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C000D448 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001D190 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepSetPeerTarget @ 0x1C0045424 (WfpAlepSetPeerTarget.c)
 *     WfpAlepEndpointCleanup @ 0x1C00525F0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeSend @ 0x1C005ACD8 (WfpAlepAuthorizeSend.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0083BC0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00880D0 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C012D784 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C012D990 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012DCFC (WfpAleTransferAleIpsecContext.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C01324A8 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013D2B8 (WfpAlepReleasePeerInformation.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpAleFreePeerTargetName @ 0x1C00874E8 (WfpAleFreePeerTargetName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepFreePeerInformation(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v3; // rcx
  _QWORD *v4; // rcx
  unsigned int v5; // r8d
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(PSLIST_ENTRY, __int64); // rax
  int LockArray_high; // eax
  _QWORD *v13; // rcx
  unsigned int v14; // r8d
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rbx

  Next = ListEntry[3].Next;
  if ( Next )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v13 = peerAddrV4PPLookasideList;
    if ( *((_WORD *)&ListEntry[2].Next + 4) == 23 )
      v13 = peerAddrV6PPLookasideList;
    v14 = LockArray_high + 1;
    v15 = *(_DWORD *)v13 - 1;
    if ( v14 < *(_DWORD *)v13 )
      v15 = v14;
    v16 = v15;
    v17 = v13[4];
    v18 = *(_QWORD *)(v17 + 8 * v16);
    if ( !*(_BYTE *)(v18 + 112) )
      PplpLazyInitializeLookasideList((__int64)v13, *(_QWORD *)(v17 + 8 * v16));
    ++*(_DWORD *)(v18 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, Next);
    }
    else
    {
      ++*(_DWORD *)(v18 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v18 + 56))(Next, v18);
    }
  }
  v3 = ListEntry[4].Next;
  if ( v3 )
    WfpAleFreePeerTargetName(v3);
  v4 = peerInfoPPLookasideListNoQuota;
  v5 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  if ( !*((_BYTE *)&ListEntry[4].Next + 10) )
    v4 = peerInfoPPLookasideList;
  v6 = *(_DWORD *)v4 - 1;
  if ( v5 < *(_DWORD *)v4 )
    v6 = v5;
  v7 = v6;
  v8 = v4[4];
  v9 = *(_QWORD *)(v8 + 8 * v7);
  if ( !*(_BYTE *)(v9 + 112) )
    PplpLazyInitializeLookasideList((__int64)v4, *(_QWORD *)(v8 + 8 * v7));
  ++*(_DWORD *)(v9 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *(_WORD *)(v9 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, ListEntry);
  v10 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v9 + 56);
  ++*(_DWORD *)(v9 + 32);
  return (PSLIST_ENTRY)v10(ListEntry, v9);
}
