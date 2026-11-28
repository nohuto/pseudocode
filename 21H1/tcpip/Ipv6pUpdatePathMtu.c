/*
 * XREFs of Ipv6pUpdatePathMtu @ 0x1C0196C08
 * Callers:
 *     Icmpv6pHandleError @ 0x1C0096590 (Icmpv6pHandleError.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C006C4B4 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     RtlAcquireScalableWriteLock @ 0x1C007CC40 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     IppFindPath @ 0x1C00999AC (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C015AA08 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C015AA70 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv6pUpdatePathMtu(_LIST_ENTRY *a1, __int64 a2, _QWORD *a3)
{
  _LIST_ENTRY *Blink; // rbx
  const void *v4; // rbp
  char v7; // r15
  bool v8; // si
  __int64 Flink; // r14
  _LIST_ENTRY *v10; // rax
  char *v11; // rcx
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v15; // rbx
  unsigned int Signature_high; // eax
  unsigned int v17; // edi
  char v18; // bp
  bool v19; // zf
  _DWORD *v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // rax
  _DWORD *v23; // rcx
  void *v24; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  Blink = a1->Blink;
  v4 = a3 + 3;
  v7 = 0;
  v8 = 0;
  Flink = (__int64)Blink->Flink;
  v10 = a1[1].Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = (char *)v10->Flink->Flink - a3[1];
  if ( !v11 )
    v11 = (char *)v10->Flink->Blink - a3[2];
  if ( v11 )
    return 3221226011LL;
  ScopeId = IppGetScopeId((__int64)Blink, (__int64)(a3 + 3));
  Path = IppFindPath(Flink, 0LL, v4, ScopeId, Blink, a1);
  v15 = (__int64)Path;
  if ( !Path )
    return 3221226021LL;
  Signature_high = HIDWORD(Path[3].Signature);
  v17 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
  if ( v17 >= 0x500 )
  {
    v18 = 0;
  }
  else
  {
    v17 = 1280;
    v18 = 16;
    v8 = (*(_BYTE *)(v15 + 40) & 0x10) == 0;
  }
  if ( Signature_high > v17 || v8 )
  {
    RtlAcquireScalableWriteLock(Flink + 768, &LockHandle);
    if ( *(_DWORD *)(v15 + 92) > v17 || v8 )
    {
      v7 = 1;
      *(_BYTE *)(v15 + 40) = v18 | *(_BYTE *)(v15 + 40) & 0xEF;
      IppUpdatePathMtu(v15, v17);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
      IppUpdatePathNotification(Flink, v15);
  }
  v19 = *(_DWORD *)(v15 + 80) == 0;
  *(_DWORD *)(v15 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v19 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 80), 0xFFFFFFFF) == 1 )
  {
    v20 = *(_DWORD **)(v15 + 160);
    if ( v20 )
    {
      v21 = *(_DWORD *)(v15 + 152);
      if ( v21 )
      {
        v22 = *(_QWORD *)(v15 + 160);
        if ( !*(_BYTE *)(v15 + 72) && !v20[29] && v21 > v20[30] )
        {
          --v20[33];
          v22 = *(_QWORD *)(v15 + 160);
        }
        --*(_DWORD *)(v22 + 124);
        v20 = *(_DWORD **)(v15 + 160);
      }
      IppDereferenceRoute((__int64)v20);
      *(_QWORD *)(v15 + 160) = 0LL;
    }
    v23 = *(_DWORD **)(v15 + 168);
    if ( v23 )
    {
      if ( *v23 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v23);
      }
      else if ( *v23 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v23);
      }
      *(_QWORD *)(v15 + 168) = 0LL;
    }
    if ( *(_QWORD *)v15 )
      IppDereferenceLocalAddress(*(_QWORD *)v15);
    v24 = *(void **)(v15 + 176);
    if ( v24 )
      ExFreePoolWithTag(v24, 0x676E7049u);
    FsbFree(v15);
  }
  return 0LL;
}
