/*
 * XREFs of WfpAleHandleSendCompletion @ 0x1C01375B4
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C006A8F4 (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C0138FF0 (WfpAlepAuthorizeSendCompletion.c)
 * Callees:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0007268 (WfpAleReauthorizeOutboundConnection.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     Ipv4AddressType @ 0x1C00732B0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C0074F20 (Ipv6AddressType.c)
 *     WfpAleConnectCompletionNotification @ 0x1C007B720 (WfpAleConnectCompletionNotification.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C01345FC (WfpAleSecureSocketAdd.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C01360F8 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0136338 (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01384F0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleAcquirePeerInformation @ 0x1C013E5B8 (WfpAleAcquirePeerInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleHandleSendCompletion(PSLIST_ENTRY ListEntry, __int64 a2)
{
  KSPIN_LOCK *v2; // r14
  char *v3; // r15
  __int16 *v4; // rbp
  __int64 v5; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  PSLIST_ENTRY result; // rax
  int v13; // esi
  int v14; // edx
  bool v15; // zf
  char v16; // al
  unsigned int v17; // edx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int16 v21; // [rsp+30h] [rbp-F8h]
  __int16 v22; // [rsp+40h] [rbp-E8h]
  __int64 v23; // [rsp+48h] [rbp-E0h]
  _SLIST_ENTRY v24; // [rsp+70h] [rbp-B8h]
  _SLIST_ENTRY *v25; // [rsp+90h] [rbp-98h]
  _SLIST_ENTRY *Next; // [rsp+A8h] [rbp-80h]
  _BYTE v27[8]; // [rsp+C0h] [rbp-68h] BYREF
  _DWORD v28[8]; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-40h]

  v2 = *(KSPIN_LOCK **)(a2 + 504);
  v3 = (char *)&ListEntry[15].Next + 4;
  v4 = (__int16 *)&ListEntry[14].Next + 1;
  BYTE1(ListEntry[5].Next) = 0;
  v5 = *(unsigned int *)(a2 + 24);
  v29 = 0LL;
  Next = ListEntry[20].Next;
  v25 = ListEntry[17].Next;
  v24 = ListEntry[16];
  v9 = *(_QWORD *)(a2 + 72);
  v10 = *(unsigned __int16 *)(a2 + 40);
  v23 = v9;
  v22 = WORD1(ListEntry[15].Next);
  v21 = (unsigned __int16)ListEntry[14].Next;
  v11 = *((_QWORD *)&ListEntry[13].Next + 1);
  memset(v28, 0, sizeof(v28));
  result = (PSLIST_ENTRY)WfpAleReauthorizeOutboundConnection(
                           (__int64)v2,
                           v10,
                           v5,
                           a2,
                           0,
                           v11,
                           v21,
                           (unsigned int *)((char *)&ListEntry[14].Next + 2),
                           v22,
                           v23,
                           (__int64)&ListEntry[15].Next + 4,
                           (__int64)ListEntry,
                           0,
                           0,
                           (__int64)v24.Next,
                           *((int *)&v24.Next + 2),
                           0x10u,
                           0,
                           (__int64)v25,
                           0LL,
                           0LL,
                           (__int64)Next,
                           v28);
  v13 = (int)result;
  if ( (int)result < 0 || (*(_DWORD *)(a2 + 32) & 0x4000) == 0 )
    goto LABEL_25;
  v14 = *(unsigned __int16 *)(a2 + 40);
  *(_QWORD *)(a2 + 256) = ListEntry[4].Next;
  if ( !WfpAleAcquirePeerInformation((_DWORD)v2, v14, (_DWORD)v4, WORD1(ListEntry[15].Next), a2 + 224) )
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x10000u);
  result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                           a2,
                           *(_WORD *)(a2 + 40),
                           (__int64)WfpAlepAuthorizeSendSecureCompletion,
                           ListEntry,
                           v4);
  v13 = (int)result;
  if ( (int)result >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x8000u);
    BYTE1(ListEntry[5].Next) = 1;
  }
  else
  {
LABEL_25:
    if ( !BYTE1(ListEntry[5].Next) )
    {
      if ( v13 < 0
        || ((v15 = *(_WORD *)(a2 + 40) == 2, v27[0] = 0, !v15)
          ? (v16 = Ipv6AddressType(v4))
          : (v16 = Ipv4AddressType((const UCHAR *)v4)),
            (v13 = WfpAleConnectCompletionNotification(
                     (__int64)v2,
                     a2,
                     *(_DWORD *)(a2 + 24),
                     *((_QWORD *)&ListEntry[13].Next + 1),
                     (unsigned __int16)ListEntry[14].Next,
                     (unsigned int *)v4,
                     WORD1(ListEntry[15].Next),
                     *(_DWORD *)(a2 + 28),
                     v16,
                     1,
                     (__int64)v3,
                     0LL,
                     v27),
             v13 < 0)
         || (*(_DWORD *)(a2 + 32) & 0x800) != 0) )
      {
        WfpAleDeletePendedRemoteEndpoint(a2);
      }
      else
      {
        WfpAleActivatePendedEndpoint(v2, a2);
      }
      WfpAlepAuthorizeCompletionCommon(ListEntry, (unsigned int)v13);
      IppDereferenceLocalAddress(*((_QWORD *)&ListEntry[13].Next + 1));
      v17 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v18 = *((_QWORD *)authorizeContextPPLookasideList + 4);
      v19 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
      if ( v17 < *(_DWORD *)authorizeContextPPLookasideList )
        v19 = v17;
      v20 = *(_QWORD *)(v18 + 8 * v19);
      if ( !*(_BYTE *)(v20 + 112) )
        PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v18 + 8 * v19));
      ++*(_DWORD *)(v20 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v20) < *(_WORD *)(v20 + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v20, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v20 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v20 + 56))(ListEntry, v20);
      }
    }
  }
  return result;
}
