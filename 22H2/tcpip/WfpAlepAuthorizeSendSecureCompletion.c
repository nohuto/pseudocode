/*
 * XREFs of WfpAlepAuthorizeSendSecureCompletion @ 0x1C01374C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     Ipv4AddressType @ 0x1C007C3C0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C007E030 (Ipv6AddressType.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0084230 (WfpAleConnectCompletionNotification.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00EF2A0 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C012D560 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x1C012DBC0 (WfpAleLookupNlSessionState.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C01344E8 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0134728 (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01368E0 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppInspectInjectTlSend @ 0x1C015C410 (IppInspectInjectTlSend.c)
 *     IppInspectLookupNlClientFlags @ 0x1C015C5C0 (IppInspectLookupNlClientFlags.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeSendSecureCompletion(PSLIST_ENTRY ListEntry, int a2)
{
  _SLIST_ENTRY *Next; // rsi
  volatile signed __int32 *v3; // r15
  int v4; // r12d
  __int64 v6; // r14
  unsigned __int16 v7; // bp
  unsigned int v8; // r13d
  int v9; // ebx
  unsigned int *v10; // r15
  __int16 *v11; // rcx
  char v12; // al
  int v13; // esi
  int v14; // r12d
  int v15; // r12d
  char v16; // si
  __int64 v17; // r8
  unsigned int v18; // ebp
  char v19; // al
  __int64 v20; // r9
  int v21; // edx
  __int64 v22; // rcx
  unsigned int v23; // r8d
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rbx
  int v28; // [rsp+C0h] [rbp+8h] BYREF
  char v29; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v30; // [rsp+D0h] [rbp+18h] BYREF

  Next = ListEntry[1].Next;
  v3 = 0LL;
  v28 = 0;
  v4 = a2;
  v6 = *((_QWORD *)&Next[31].Next + 1);
  v7 = *((_WORD *)&Next[2].Next + 4);
  v8 = *((_DWORD *)&Next[1].Next + 2);
  v9 = *((_DWORD *)&Next[1].Next + 3);
  if ( a2 < 0
    || ((v29 = 0,
         v10 = (unsigned int *)((char *)&ListEntry[14].Next + 2),
         v11 = (__int16 *)&ListEntry[14].Next + 1,
         v7 != 2)
      ? (v12 = Ipv6AddressType(v11))
      : (v12 = Ipv4AddressType((const UCHAR *)v11)),
        (v4 = WfpAleConnectCompletionNotification(
                v6,
                (__int64)Next,
                v8,
                *((_QWORD *)&ListEntry[13].Next + 1),
                (unsigned __int16)ListEntry[14].Next,
                v10,
                WORD1(ListEntry[15].Next),
                v9,
                v12,
                1,
                (__int64)&ListEntry[15].Next + 4,
                0LL,
                &v29),
         v3 = WfpAleAcquireStackEndpoint((_DWORD *)v6, &v28),
         v4 < 0)
     || ((__int64)Next[2].Next & 0x800) != 0) )
  {
    WfpAleDeletePendedRemoteEndpoint((__int64)Next);
  }
  else
  {
    WfpAleActivatePendedEndpoint((PKSPIN_LOCK)v6, (__int64)Next);
  }
  WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)v4);
  _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  if ( v3 )
  {
    v13 = *(_DWORD *)(v6 + 32);
    v14 = *(_DWORD *)(v6 + 36);
    v30 = 0LL;
    v15 = v14 & 0x10;
    v16 = (v13 & 0x10) != 0;
    if ( (int)WfpAleLookupNlSessionState(v7, v6, &v30) >= 0 )
    {
      LOBYTE(v17) = v16;
      v18 = v7 != 2 ? 0x29 : 0;
      v19 = IppInspectLookupNlClientFlags(v18, v8, v17);
      if ( v15 )
        v20 = *(_QWORD *)(v6 + 480);
      else
        v20 = 0LL;
      v21 = *((_DWORD *)&ListEntry[18].Next + 2);
      LOBYTE(v21) = v19;
      IppInspectInjectTlSend(
        v18,
        v21,
        *((_QWORD *)&ListEntry[17].Next + 1),
        (int)ListEntry[18].Next,
        *((_DWORD *)&ListEntry[18].Next + 2),
        v30,
        v20,
        (__int64)&ListEntry[14].Next + 2,
        v9,
        v8,
        v6,
        *(_DWORD *)(v6 + 620),
        v16,
        ListEntry[19].Next,
        *((_DWORD *)&ListEntry[19].Next + 2));
      *((_QWORD *)&ListEntry[17].Next + 1) = 0LL;
    }
    if ( v3 != (volatile signed __int32 *)-1LL )
      InetInspectDereferenceEndpoint((__int64)v3, v28);
  }
  v22 = *((_QWORD *)&ListEntry[17].Next + 1);
  if ( v22 )
    NetioDereferenceNetBufferList(v22, 0LL);
  if ( ListEntry[18].Next )
    WfpPoolFree((void **)&ListEntry[18].Next);
  if ( ListEntry[19].Next )
    WfpPoolFree((void **)&ListEntry[19].Next);
  v23 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v24 = *((_QWORD *)authorizeContextPPLookasideList + 4);
  v25 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  if ( v23 < *(_DWORD *)authorizeContextPPLookasideList )
    v25 = v23;
  v26 = *(_QWORD *)(v24 + 8 * v25);
  if ( !*(_BYTE *)(v26 + 112) )
    PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v24 + 8 * v25));
  ++*(_DWORD *)(v26 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v26) < *(_WORD *)(v26 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v26, ListEntry);
  ++*(_DWORD *)(v26 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v26 + 56))(ListEntry, v26);
}
