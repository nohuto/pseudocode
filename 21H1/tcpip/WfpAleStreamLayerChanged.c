/*
 * XREFs of WfpAleStreamLayerChanged @ 0x1C00860B0
 * Callers:
 *     WfpAlepOnLayerChange @ 0x1C007EC80 (WfpAlepOnLayerChange.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000BB04 (TcpDereferenceTcb.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     WfpAleReauthorizeConnection @ 0x1C0042510 (WfpAleReauthorizeConnection.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     IpNlpDereferenceNextHop @ 0x1C006B500 (IpNlpDereferenceNextHop.c)
 *     RtlAcquireScalableWriteLock @ 0x1C007CC40 (RtlAcquireScalableWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C0086514 (IppInspectAcquireNexthopInterface.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C0086560 (WfpAleOobAcquireStreamEndpoint.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0124FC0 (WfpAleModifyFlagsAtomic.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0131548 (AleRequestTcpConnectionAbort.c)
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx
  BOOL v4; // r12d
  unsigned int v5; // edi
  __int64 v6; // rbx
  _LIST_ENTRY *Flink; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  _LIST_ENTRY **p_Blink; // rbx
  int v10; // eax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  _QWORD *result; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  _DWORD *v19; // rsi
  unsigned int *v20; // r14
  __int64 v21; // r8
  int v22; // r15d
  int v23; // ecx
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rdx
  KIRQL v27; // al
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // [rsp+30h] [rbp-100h]
  __int64 v32; // [rsp+38h] [rbp-F8h]
  int v33; // [rsp+48h] [rbp-E8h]
  _QWORD *v34; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD **v35; // [rsp+B8h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+D8h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator[2]; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v39; // [rsp+168h] [rbp+38h] BYREF
  __int64 v40; // [rsp+170h] [rbp+40h] BYREF
  char *v41; // [rsp+178h] [rbp+48h]

  v1 = &v34;
  v34 = &v34;
  v3 = endpointHandleTable;
  v4 = 1;
  v35 = &v34;
  v5 = 0;
  memset(Enumerator, 0, 48);
  memset(&v37, 0, sizeof(v37));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_17;
  do
  {
    v6 = 384LL * v5;
    RtlAcquireScalableWriteLock((__int64)v3 + v6 + 64, &v37);
    Flink = (_LIST_ENTRY *)((char *)endpointHandleTable + v6 + 384);
    RtlInitEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    for ( Enumerator[0].HashEntry.Linkage.Flink = Flink; ; Flink = Enumerator[0].HashEntry.Linkage.Flink )
    {
      v8 = RtlEnumerateEntryHashTable(
             (PRTL_DYNAMIC_HASH_TABLE)Flink,
             (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      if ( !v8 )
        break;
      p_Blink = &v8[-22].Linkage.Blink;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v8[-22].Linkage.Blink, &LockHandle);
      while ( *((_DWORD *)p_Blink + 2) )
        ;
      if ( *((_DWORD *)p_Blink + 6) == 6 )
      {
        v10 = *((_DWORD *)p_Blink + 8);
        if ( (v10 & 0x10) == 0
          && (v10 & 0x20) != 0
          && (*((_DWORD *)p_Blink + 9) & 0x100) == 0
          && *((_WORD *)p_Blink + 20) == a1 )
        {
          v41 = (char *)(p_Blink + 13);
          if ( WfpAleIncrementWaitRefEx((__int64)(p_Blink + 13), 1) )
          {
            v11 = v35;
            v12 = p_Blink + 70;
            if ( *v35 != &v34 )
LABEL_40:
              __fastfail(3u);
            v12[1] = v35;
            *v12 = &v34;
            *v11 = v12;
            v35 = (_QWORD **)v12;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    RtlEndEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    KeReleaseInStackQueuedSpinLock(&v37);
    v3 = endpointHandleTable;
    ++v5;
  }
  while ( v5 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v1 = v34;
LABEL_17:
    result = &v34;
    if ( v1 == &v34 )
      return result;
    v14 = (_QWORD *)*v1;
    if ( (_QWORD **)v1[1] != &v34 || (_QWORD *)v14[1] != v1 )
      goto LABEL_40;
    v34 = (_QWORD *)*v1;
    v14[1] = &v34;
    v15 = v1 - 70;
    v16 = WfpAleOobAcquireStreamEndpoint(v15);
    v17 = v16;
    if ( v16 )
    {
      v18 = *(_QWORD *)(v16 + 24);
      v40 = 0LL;
      v39 = 0LL;
      v19 = (_DWORD *)IppInspectAcquireNexthopInterface(v18, &v39);
      KfdAleAcquireFlowHandleForFlow(v15, 0LL, &v40);
      v20 = (unsigned int *)v39;
      v22 = WfpAleReauthorizeConnection(
              v15,
              *((unsigned __int16 *)v15 + 20),
              0LL,
              0,
              v15[60],
              *((_WORD *)v15 + 21),
              6u,
              (unsigned int *)v15[2],
              *((_WORD *)v15 + 22),
              v33,
              0LL,
              0,
              0,
              (__int64)v19,
              0,
              64,
              0,
              v39,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v19 )
      {
        if ( gDropTCPIfInterfaceDisconnected != 1 )
          v4 = v19[10] != 0;
        IppDereferenceInterface(v19);
      }
      if ( v20 )
        IpNlpDereferenceNextHop(v20);
      v23 = *((_DWORD *)v15 + 8);
      if ( v22 < 0 )
      {
        if ( (v23 & 0x800) == 0 && (gDropTCPIfInterfaceDisconnected == 1 || v4) )
        {
          LOBYTE(v21) = 1;
          WfpAleModifyFlagsAtomic(v15 + 4, 2048LL, v21);
          AleRequestTcpConnectionAbort(
            *((unsigned __int16 *)v15 + 20),
            v15[60],
            *((unsigned __int16 *)v15 + 21),
            v15[2],
            *((_DWORD *)v15 + 7),
            *((_WORD *)v15 + 22));
        }
      }
      else
      {
        v24 = v15[60];
        v25 = *((unsigned __int16 *)v15 + 22);
        v32 = (__int64)&v40;
        v26 = *((unsigned __int16 *)v15 + 21);
        LOBYTE(v31) = HIBYTE(v23) & 1;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *((unsigned __int16 *)v15 + 20),
                                v26,
                                v25,
                                v24,
                                v15[2],
                                (v23 & 0x100000) == 0,
                                v31,
                                &v40) )
        {
          v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v17);
          *(_DWORD *)(v17 + 692) |= 0x800u;
          KeReleaseSpinLock((PKSPIN_LOCK)v17, v27);
          KeAcquireInStackQueuedSpinLock(v15, &LockHandle);
          while ( *((_DWORD *)v15 + 2) )
            ;
          LOBYTE(v28) = 1;
          WfpAleModifyFlagsAtomic((char *)v15 + 36, 256LL, v28);
          if ( (v15[4] & 0x1000000) == 0 )
            WfpAleModifyFlagsAtomic(v29, 512LL, v30);
          LOBYTE(v30) = 1;
          WfpAleModifyFlagsAtomic(v29, 1024LL, v30);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v15);
      TcpDereferenceTcb(v17);
    }
    WfpAleDecrementWaitRef((__int64)(v15 + 13));
  }
}
