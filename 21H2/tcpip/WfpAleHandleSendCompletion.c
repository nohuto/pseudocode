/*
 * XREFs of WfpAleHandleSendCompletion @ 0x1C0137304
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C002FB68 (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C0138DF0 (WfpAlepAuthorizeSendCompletion.c)
 * Callees:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C001CCBC (WfpAleReauthorizeOutboundConnection.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006591C (WfpAleModifyFlagsAtomic.c)
 *     Ipv4AddressType @ 0x1C007C210 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C007DE80 (Ipv6AddressType.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0085750 (WfpAleConnectCompletionNotification.c)
 *     WfpAleAcquirePeerInformation @ 0x1C008B9D0 (WfpAleAcquirePeerInformation.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Feature_2426829112__private_IsEnabledDeviceUsage @ 0x1C00A86B4 (Feature_2426829112__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C01342EC (WfpAleSecureSocketAdd.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C0135E48 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0136088 (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01382E0 (WfpAlepAuthorizeCompletionCommon.c)
 */

void __fastcall WfpAleHandleSendCompletion(PSLIST_ENTRY ListEntry, __int64 a2)
{
  KSPIN_LOCK *v2; // r13
  char *v3; // rsi
  __int16 *v4; // r15
  __int64 v5; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // ebp
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rdx
  volatile signed __int32 v15; // r12d
  int v16; // r12d
  char v17; // r8
  bool v18; // zf
  char v19; // al
  char v20; // r8
  unsigned int v21; // edx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rbx
  unsigned __int16 v25; // [rsp+30h] [rbp-108h]
  __int16 v26; // [rsp+40h] [rbp-F8h]
  __int64 v27; // [rsp+48h] [rbp-F0h]
  _SLIST_ENTRY v28; // [rsp+70h] [rbp-C8h]
  _SLIST_ENTRY *v29; // [rsp+90h] [rbp-A8h]
  _SLIST_ENTRY *Next; // [rsp+A8h] [rbp-90h]
  _BYTE v31[8]; // [rsp+C0h] [rbp-78h] BYREF
  _DWORD v32[8]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-50h]

  v2 = *(KSPIN_LOCK **)(a2 + 504);
  v3 = (char *)&ListEntry[15].Next + 4;
  v4 = (__int16 *)&ListEntry[14].Next + 1;
  v33 = 0LL;
  BYTE1(ListEntry[5].Next) = 0;
  v5 = *(unsigned int *)(a2 + 24);
  Next = ListEntry[20].Next;
  v29 = ListEntry[17].Next;
  v28 = ListEntry[16];
  v9 = *(_QWORD *)(a2 + 72);
  v10 = *(unsigned __int16 *)(a2 + 40);
  v27 = v9;
  v26 = WORD1(ListEntry[15].Next);
  v25 = (unsigned __int16)ListEntry[14].Next;
  v11 = *((_QWORD *)&ListEntry[13].Next + 1);
  memset(v32, 0, sizeof(v32));
  v12 = WfpAleReauthorizeOutboundConnection(
          (__int64)v2,
          v10,
          v5,
          a2,
          0,
          v11,
          v25,
          (unsigned int *)((char *)&ListEntry[14].Next + 2),
          v26,
          v27,
          (__int64)&ListEntry[15].Next + 4,
          (__int64)ListEntry,
          0,
          0,
          (__int64)v28.Next,
          *((int *)&v28.Next + 2),
          0x10u,
          0,
          (__int64)v29,
          0LL,
          0LL,
          (__int64)Next,
          v32);
  if ( v12 >= 0 )
  {
    v13 = (volatile signed __int32 *)(a2 + 32);
    if ( (*(_DWORD *)(a2 + 32) & 0x4000) != 0 )
    {
      v14 = *(unsigned __int16 *)(a2 + 40);
      *(_QWORD *)(a2 + 256) = ListEntry[4].Next;
      if ( !WfpAleAcquirePeerInformation((__int64)v2, v14, (__int64)v4, WORD1(ListEntry[15].Next), (_QWORD *)(a2 + 224)) )
        _InterlockedOr(v13, 0x10000u);
      if ( (unsigned int)Feature_2426829112__private_IsEnabledDeviceUsage() )
      {
        v15 = *v13;
        v31[0] = BYTE1(ListEntry[5].Next);
        v16 = v15 & 0x8000;
        WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a2 + 32), 0x8000u, 1);
        BYTE1(ListEntry[5].Next) = v17;
        v12 = WfpAleSecureSocketAdd(
                a2,
                *(_WORD *)(a2 + 40),
                (__int64)WfpAlepAuthorizeSendSecureCompletion,
                ListEntry,
                v4);
        if ( v12 >= 0 )
          return;
        BYTE1(ListEntry[5].Next) = v31[0];
        if ( !v16 )
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a2 + 32), 0x8000u, 0);
      }
      else
      {
        v12 = WfpAleSecureSocketAdd(
                a2,
                *(_WORD *)(a2 + 40),
                (__int64)WfpAlepAuthorizeSendSecureCompletion,
                ListEntry,
                v4);
        if ( v12 >= 0 )
        {
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a2 + 32), 0x8000u, 1);
          BYTE1(ListEntry[5].Next) = v20;
          return;
        }
      }
    }
    v3 = (char *)&ListEntry[15].Next + 4;
  }
  if ( !BYTE1(ListEntry[5].Next) )
  {
    if ( v12 < 0
      || ((v18 = *(_WORD *)(a2 + 40) == 2, v31[0] = 0, !v18)
        ? (v19 = Ipv6AddressType(v4))
        : (v19 = Ipv4AddressType((const UCHAR *)v4)),
          (v12 = WfpAleConnectCompletionNotification(
                   (__int64)v2,
                   a2,
                   *(_DWORD *)(a2 + 24),
                   *((_QWORD *)&ListEntry[13].Next + 1),
                   (unsigned __int16)ListEntry[14].Next,
                   (unsigned int *)v4,
                   WORD1(ListEntry[15].Next),
                   *(_DWORD *)(a2 + 28),
                   v19,
                   1,
                   (__int64)v3,
                   0LL,
                   v31),
           v12 < 0)
       || (*(_DWORD *)(a2 + 32) & 0x800) != 0) )
    {
      WfpAleDeletePendedRemoteEndpoint(a2);
    }
    else
    {
      WfpAleActivatePendedEndpoint(v2, a2);
    }
    WfpAlepAuthorizeCompletionCommon(ListEntry, (unsigned int)v12);
    IppDereferenceLocalAddress(*((_QWORD *)&ListEntry[13].Next + 1));
    v21 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v22 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v23 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v21 < *(_DWORD *)authorizeContextPPLookasideList )
      v23 = v21;
    v24 = *(_QWORD *)(v22 + 8 * v23);
    if ( !*(_BYTE *)(v24 + 112) )
      PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v22 + 8 * v23));
    ++*(_DWORD *)(v24 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v24) < *(_WORD *)(v24 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v24, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v24 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v24 + 56))(ListEntry, v24);
    }
  }
}
