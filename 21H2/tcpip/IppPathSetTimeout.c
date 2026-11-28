/*
 * XREFs of IppPathSetTimeout @ 0x1C0044444
 * Callers:
 *     IppTimeout @ 0x1C0043BF0 (IppTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0156560 (IppCleanupForwardPathPrimitive.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0159ED4 (IppPathSetStartOrContinueTimer.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015C158 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

void __fastcall IppPathSetTimeout(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // r15d
  int v5; // ecx
  unsigned __int64 v6; // rbp
  unsigned int v7; // eax
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // r12d
  unsigned int v12; // r13d
  unsigned int v13; // r14d
  _RTL_DYNAMIC_HASH_TABLE *v14; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rsi
  bool v17; // zf
  _DWORD *Signature; // rcx
  unsigned int Blink; // edx
  ULONG_PTR v20; // rax
  _LIST_ENTRY *Flink; // rcx
  __int64 v22; // rcx
  _LIST_ENTRY *v23; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 1000;
  v5 = *(_DWORD *)(a2 + 320);
  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v5 && (int)(a3 - v5) >= 0 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(a2, &LockHandle);
    *(_DWORD *)(a2 + 320) = 0;
    v7 = *(_DWORD *)(a2 + 420);
    if ( *(_DWORD *)(a2 + 428) )
    {
      v9 = *(_DWORD *)(a2 + 328);
      if ( v7 > v9 )
      {
        v10 = v7 - v9;
        if ( v10 > 0x3E8 )
          v4 = v10;
      }
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 356);
      if ( (v8 & 1) == 0 && v7 < *(_DWORD *)(a2 + 332) )
      {
LABEL_53:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        return;
      }
      *(_DWORD *)(a2 + 352) = 0;
      *(_DWORD *)(a2 + 344) = 0;
      *(_DWORD *)(a2 + 356) = v8 & 0xFFFFFFFE;
      RtlInitWeakEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(a2 + 400),
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
    }
    v11 = 2 * *(_DWORD *)(a2 + 332);
    v12 = 0;
    v13 = TcpipIsServerSKU != 0 ? 120 : 20;
    v14 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 400);
    do
    {
      v15 = RtlWeaklyEnumerateEntryHashTable(v14, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
      v16 = v15;
      if ( !v15 )
        break;
      if ( a2 == a1 + 1216 )
      {
        if ( LODWORD(v15[2].Linkage.Blink) == 1 )
        {
          if ( *(_DWORD *)(a2 + 420) > v11 || (int)v6 - HIDWORD(v15[3].Linkage.Flink) > v13 )
          {
            LOBYTE(v15[3].Linkage.Flink) &= ~1u;
            RtlRemoveEntryHashTable(v14, v15, 0LL);
            v17 = LODWORD(v16[2].Linkage.Blink) == 0;
            HIDWORD(v16[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v17 )
              goto LABEL_54;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v16[2].Linkage.Blink, 0xFFFFFFFF) == 1 )
              IppCleanupForwardPathPrimitive(v16);
            ++*(_DWORD *)(a2 + 344);
          }
          else
          {
            ++*(_DWORD *)(a2 + 352);
          }
        }
      }
      else
      {
        if ( LODWORD(v15[1].Linkage.Blink) == 1 )
        {
          if ( *(_DWORD *)(a2 + 420) > v11 || (int)v6 - HIDWORD(v15[1].Linkage.Blink) > v13 )
          {
            RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 400), v15, 0LL);
            v17 = LODWORD(v16[1].Linkage.Blink) == 0;
            HIDWORD(v16[1].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v17 )
LABEL_54:
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v16[1].Linkage.Blink, 0xFFFFFFFF) == 1 )
            {
              Signature = (_DWORD *)v16[4].Signature;
              if ( Signature )
              {
                Blink = (unsigned int)v16[4].Linkage.Blink;
                if ( Blink )
                {
                  v20 = v16[4].Signature;
                  if ( !LOBYTE(v16[1].Linkage.Flink) && !Signature[29] && Blink > Signature[30] )
                  {
                    --Signature[33];
                    v20 = v16[4].Signature;
                  }
                  --*(_DWORD *)(v20 + 124);
                  Signature = (_DWORD *)v16[4].Signature;
                }
                IppDereferenceRoute(Signature);
                v16[4].Signature = 0LL;
              }
              Flink = v16[5].Linkage.Flink;
              if ( Flink )
              {
                if ( LODWORD(Flink->Flink) == 1634496585 )
                {
                  IppDereferenceLocalAddress((__int64)Flink);
                }
                else if ( LODWORD(Flink->Flink) == 1701736521 )
                {
                  IppDereferenceNeighbor((__int64)Flink);
                }
                v16[5].Linkage.Flink = 0LL;
              }
              v22 = (__int64)v16[-2].Linkage.Flink;
              if ( v22 )
                IppDereferenceLocalAddress(v22);
              v23 = v16[5].Linkage.Blink;
              if ( v23 )
                ExFreePoolWithTag(v23, 0x676E7049u);
              FsbFree(&v16[-2]);
            }
            ++*(_DWORD *)(a2 + 344);
          }
          else
          {
            ++*(_DWORD *)(a2 + 352);
          }
        }
        v14 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 400);
      }
      ++v12;
    }
    while ( v12 < v4 );
    *(_DWORD *)(a2 + 328) = *(_DWORD *)(a2 + 420);
    if ( !v16 )
    {
      RtlEndWeakEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(a2 + 400),
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
      *(_QWORD *)(a2 + 348) = *(unsigned int *)(a2 + 352);
      *(_DWORD *)(a2 + 324) = v6;
    }
    IppPathSetStartOrContinueTimer(a2, a3, 0LL);
    ++*(_DWORD *)(*(_QWORD *)(a1 + 40) + 22888LL);
    ++IppTimerProtocolTimersProcessed;
    goto LABEL_53;
  }
}
