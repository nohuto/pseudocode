/*
 * XREFs of IPSecDestroyOutboundSessionContextEx @ 0x1C0249FBC
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C0180DE0 (IPsecTransformClearTextPacket.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02387EC (IPSecCleanupOutboundPacketState.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023B7DC (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0241BF8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242000 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecDestroyOutboundSessionContext @ 0x1C0249FA0 (IPSecDestroyOutboundSessionContext.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014C2DC (WfpFreeToNPagedLookAsideList.c)
 *     IPSecDeRefSa @ 0x1C023D458 (IPSecDeRefSa.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C024AA68 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPsecCleanupAuthContext @ 0x1C024D790 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContextEx(PSLIST_ENTRY ListEntry, int a2)
{
  volatile signed __int32 *v2; // rax
  _SLIST_ENTRY *Next; // rsi
  char *v5; // rdx
  _SLIST_ENTRY *v7; // rcx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int LockArray_high; // eax
  _QWORD *v12; // rcx
  unsigned int v13; // r8d
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(PSLIST_ENTRY, __int64); // rax
  volatile signed __int32 *v19; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v20; // [rsp+50h] [rbp+18h] BYREF
  PVOID v21; // [rsp+58h] [rbp+20h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)&ListEntry[5].Next + 1);
  Next = ListEntry[6].Next;
  v5 = (char *)(&ListEntry[20].Next + 1);
  v19 = 0LL;
  v7 = ListEntry[22].Next;
  v20 = v2;
  IPsecCleanupAuthContext(v7, v5);
  result = LODWORD(ListEntry->Next);
  if ( (result & 8) == 0 )
  {
    if ( !a2 )
      goto LABEL_16;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = qword_1C020BC00;
    goto LABEL_9;
  }
  v9 = *((_QWORD *)&ListEntry[37].Next + 1);
  if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 212), 0xFFFFFFFF) == 1 )
  {
    v10 = *(unsigned int *)(v9 + 292);
    v21 = (PVOID)v9;
    IPsecDestroyFwdStateTokenInfo(v9, v10);
    WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, &v21);
  }
  result = *((_QWORD *)&ListEntry[38].Next + 1);
  v19 = (volatile signed __int32 *)result;
  if ( a2 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = qword_1C020BC10;
LABEL_9:
    v13 = LockArray_high + 1;
    v14 = *(_DWORD *)v12 - 1;
    if ( v13 < *(_DWORD *)v12 )
      v14 = v13;
    v15 = v14;
    v16 = v12[4];
    v17 = *(_QWORD *)(v16 + 8 * v15);
    if ( !*(_BYTE *)(v17 + 112) )
      PplpLazyInitializeLookasideList((__int64)v12, *(_QWORD *)(v16 + 8 * v15));
    ++*(_DWORD *)(v17 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v17) < *(_WORD *)(v17 + 16) )
    {
      result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v17, ListEntry);
    }
    else
    {
      v18 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v17 + 56);
      ++*(_DWORD *)(v17 + 32);
      result = v18(ListEntry, v17);
    }
  }
LABEL_16:
  if ( v20 )
    result = IPSecDeRefSa(3LL, &v20);
  if ( v19 )
    result = IPSecDeRefSa(13LL, &v19);
  if ( Next )
    return WfpAleDecrementWaitRef((__int64)(&Next[6].Next + 1));
  return result;
}
