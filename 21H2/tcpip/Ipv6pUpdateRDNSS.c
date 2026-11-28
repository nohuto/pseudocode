/*
 * XREFs of Ipv6pUpdateRDNSS @ 0x1C0195AC0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004135C (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001F0DC (RtlAcquireScalableWriteLock.c)
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     Ipv6AddressType @ 0x1C007DE80 (Ipv6AddressType.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00A9B14 (Ipv6pRestartRouterDnsTimer.c)
 *     Ipv6pCreateRDNSSEntry @ 0x1C0193A60 (Ipv6pCreateRDNSSEntry.c)
 *     Ipv6pFindLeastLifetimeRDNSSEntryUnderLock @ 0x1C0193D88 (Ipv6pFindLeastLifetimeRDNSSEntryUnderLock.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0194590 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C0194B40 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C0195504 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pUpdateRDNSS(__int64 a1, struct _NET_BUFFER *a2, __int64 a3, unsigned int a4, _BYTE *a5)
{
  _DWORD *DataBuffer; // rbx
  unsigned int v10; // r12d
  unsigned int v11; // edx
  unsigned __int32 v12; // edx
  int v13; // ecx
  __int64 v14; // rsi
  char **v15; // r14
  struct _NET_BUFFER *v16; // rbx
  __int16 *v17; // rdi
  int v18; // edi
  char *RDNSSEntry; // rbx
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // dl
  char *v22; // rcx
  char **v23; // rax
  __int64 *LeastLifetimeRDNSSEntryUnderLock; // rax
  char *v25; // rcx
  char **v26; // rax
  __int16 *v27; // rax
  char *v28; // rax
  __int64 v29; // rax
  unsigned __int8 v30; // [rsp+40h] [rbp-B8h]
  unsigned __int16 v31; // [rsp+42h] [rbp-B6h]
  unsigned __int16 v32; // [rsp+44h] [rbp-B4h]
  int v34; // [rsp+50h] [rbp-A8h]
  char *v35; // [rsp+58h] [rbp-A0h]
  __int64 v36; // [rsp+68h] [rbp-90h]
  __int64 Storage; // [rsp+70h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-80h] BYREF
  __int128 v39; // [rsp+90h] [rbp-68h] BYREF

  Storage = 0LL;
  v31 = 0;
  v35 = 0LL;
  v30 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v39 = 0LL;
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  NetioAdvanceNetBuffer(a2, 8u);
  v10 = -1;
  v11 = DataBuffer[1];
  v34 = (*((unsigned __int8 *)DataBuffer + 1) - 1) / 2;
  if ( v11 != -1 )
  {
    v12 = _byteswap_ulong(v11);
    v13 = 2 * v12;
    if ( (2 * v12) >> 1 != v12 )
      v13 = -1;
    v10 = v13;
  }
  if ( !*(_QWORD *)(a1 + 1024) && (int)Ipv6pInitializeRouterContext(a1) < 0 )
  {
    NetioAdvanceNetBuffer(a2, 16 * (unsigned __int16)v34);
    Ipv6pTraceRaDnsEvent(12, a1, a3, 0LL, 0LL, 0, 0, 0);
    return;
  }
  v14 = *(_QWORD *)(a1 + 1024);
  RtlAcquireScalableWriteLock(v14, &LockHandle);
  v15 = (char **)(v14 + 328);
  v32 = 0;
  if ( (_WORD)v34 )
  {
    v16 = a2;
    while ( 1 )
    {
      v17 = (__int16 *)NdisGetDataBuffer(v16, 0x10u, &v39, 1u, 0);
      v36 = (__int64)v17;
      NetioAdvanceNetBuffer(v16, 0x10u);
      if ( (unsigned int)Ipv6AddressType(v17) == 1 )
        break;
      ++v31;
      v18 = 13;
LABEL_53:
      Ipv6pTraceRaDnsEvent(v18, a1, a3, v36, 0LL, v10, a4, a4);
      if ( ++v32 >= (unsigned __int16)v34 )
        goto LABEL_54;
    }
    RDNSSEntry = *v15;
    v20 = 0;
    while ( RDNSSEntry != (char *)v15 )
    {
      if ( !a3 || *((_QWORD *)RDNSSEntry + 6) == *(_QWORD *)a3 && *((_QWORD *)RDNSSEntry + 7) == *(_QWORD *)(a3 + 8) )
      {
        if ( *((_QWORD *)RDNSSEntry + 9) == *(_QWORD *)v17 && *((_QWORD *)RDNSSEntry + 10) == *((_QWORD *)v17 + 1) )
        {
          v21 = v20;
          v30 = v20;
          goto LABEL_23;
        }
        ++v20;
      }
      RDNSSEntry = *(char **)RDNSSEntry;
    }
    v21 = v30;
    RDNSSEntry = 0LL;
LABEL_23:
    if ( !v10 )
    {
      if ( RDNSSEntry )
      {
        v18 = 2;
        Ipv6pRemoveRDNSSEntryUnderLock(v14, RDNSSEntry);
        *a5 = 1;
      }
      else
      {
        v18 = 10;
      }
      goto LABEL_52;
    }
    if ( RDNSSEntry )
    {
      if ( *((_DWORD *)RDNSSEntry + 5) == a4 )
      {
        ++v31;
        v18 = 14;
LABEL_52:
        v16 = a2;
        goto LABEL_53;
      }
      v18 = 7;
      *((_DWORD *)RDNSSEntry + 4) = v10;
      *((_DWORD *)RDNSSEntry + 5) = a4;
      if ( v32 - v31 == v21 )
      {
        Ipv6pRestartRouterDnsTimer(v14, (__int64)RDNSSEntry, a4);
        goto LABEL_52;
      }
      v22 = *(char **)RDNSSEntry;
      v18 = 5;
      if ( *(char **)(*(_QWORD *)RDNSSEntry + 8LL) != RDNSSEntry )
        goto LABEL_55;
      v23 = (char **)*((_QWORD *)RDNSSEntry + 1);
      if ( *v23 != RDNSSEntry )
        goto LABEL_55;
      *v23 = v22;
      *((_QWORD *)v22 + 1) = v23;
LABEL_46:
      if ( v35 )
      {
        v29 = *(_QWORD *)v35;
        if ( *(char **)(*(_QWORD *)v35 + 8LL) != v35 )
          goto LABEL_55;
        *(_QWORD *)RDNSSEntry = v29;
        *((_QWORD *)RDNSSEntry + 1) = v35;
        *(_QWORD *)(v29 + 8) = RDNSSEntry;
        *(_QWORD *)v35 = RDNSSEntry;
      }
      else
      {
        v28 = *v15;
        if ( *((char ***)*v15 + 1) != v15 )
          goto LABEL_55;
        *(_QWORD *)RDNSSEntry = v28;
        *((_QWORD *)RDNSSEntry + 1) = v15;
        *((_QWORD *)v28 + 1) = RDNSSEntry;
        *v15 = RDNSSEntry;
      }
      v35 = RDNSSEntry;
      *a5 = 1;
      goto LABEL_52;
    }
    if ( v32 >= 3u )
    {
LABEL_36:
      v18 = 8;
      goto LABEL_52;
    }
    if ( *(_BYTE *)(v14 + 320) < 3u )
    {
      RDNSSEntry = Ipv6pCreateRDNSSEntry(v17, (_OWORD *)a3, v10, a4);
      if ( !RDNSSEntry )
      {
        v18 = 9;
        goto LABEL_52;
      }
      ++*(_BYTE *)(v14 + 320);
      v18 = 1;
    }
    else
    {
      LeastLifetimeRDNSSEntryUnderLock = Ipv6pFindLeastLifetimeRDNSSEntryUnderLock(v14, (_QWORD *)a3, v10, a4);
      RDNSSEntry = (char *)LeastLifetimeRDNSSEntryUnderLock;
      if ( !LeastLifetimeRDNSSEntryUnderLock )
        goto LABEL_36;
      Ipv6pTraceRaDnsEvent(
        6,
        a1,
        a3,
        (__int64)(LeastLifetimeRDNSSEntryUnderLock + 9),
        0LL,
        *((_DWORD *)LeastLifetimeRDNSSEntryUnderLock + 4),
        *((_DWORD *)LeastLifetimeRDNSSEntryUnderLock + 5),
        a4);
      v25 = *(char **)RDNSSEntry;
      if ( *(char **)(*(_QWORD *)RDNSSEntry + 8LL) != RDNSSEntry
        || (v26 = (char **)*((_QWORD *)RDNSSEntry + 1), *v26 != RDNSSEntry) )
      {
LABEL_55:
        __fastfail(3u);
      }
      *v26 = v25;
      *((_QWORD *)v25 + 1) = v26;
      v27 = v17;
      *((_DWORD *)RDNSSEntry + 4) = v10;
      v18 = 1;
      *((_DWORD *)RDNSSEntry + 5) = a4;
      *(_OWORD *)(RDNSSEntry + 72) = *(_OWORD *)v27;
    }
    Ipv6pRestartRouterDnsTimer(v14, (__int64)RDNSSEntry, a4);
    goto LABEL_46;
  }
LABEL_54:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
