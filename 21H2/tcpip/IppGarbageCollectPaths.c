/*
 * XREFs of IppGarbageCollectPaths @ 0x1C0157E70
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C014F910 (IpFlcDeleteInterface.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001F0DC (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 */

void __fastcall IppGarbageCollectPaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *i; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rbx
  bool v4; // zf
  _DWORD *Signature; // rcx
  unsigned int Blink; // edx
  ULONG_PTR v7; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v9; // rcx
  _DWORD *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  for ( i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
        i;
        i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator) )
  {
    v3 = i - 2;
    if ( ((__int64)i[-2].Linkage.Flink->Blink[25].Blink & 1) != 0 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), i, 0LL);
      v4 = LODWORD(v3[3].Linkage.Blink) == 0;
      HIDWORD(v3[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
LABEL_37:
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v3[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
      {
        Signature = (_DWORD *)v3[6].Signature;
        if ( Signature )
        {
          Blink = (unsigned int)v3[6].Linkage.Blink;
          if ( Blink )
          {
            v7 = v3[6].Signature;
            if ( !LOBYTE(v3[3].Linkage.Flink) && !Signature[29] && Blink > Signature[30] )
            {
              --Signature[33];
              v7 = v3[6].Signature;
            }
            --*(_DWORD *)(v7 + 124);
            Signature = (_DWORD *)v3[6].Signature;
          }
          IppDereferenceRoute((__int64)Signature);
          v3[6].Signature = 0LL;
        }
        Flink = v3[7].Linkage.Flink;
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
          v3[7].Linkage.Flink = 0LL;
        }
        if ( v3->Linkage.Flink )
          IppDereferenceLocalAddress((__int64)v3->Linkage.Flink);
        v9 = v3[7].Linkage.Blink;
        if ( v9 )
          ExFreePoolWithTag(v9, 0x676E7049u);
        FsbFree(v3);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock(a1 + 1216, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  while ( 1 )
  {
    v11 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
    v12 = v11;
    if ( !v11 )
      break;
    if ( (*(_BYTE *)(*(_QWORD *)(v11[2].Signature + 8) + 408LL) & 1) != 0 )
    {
      LOBYTE(v11[3].Linkage.Flink) &= ~1u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v11, 0LL);
      v4 = LODWORD(v12[2].Linkage.Blink) == 0;
      HIDWORD(v12[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
        goto LABEL_37;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v12[2].Linkage.Blink, 0xFFFFFFFF) == 1 )
      {
        v10 = (_DWORD *)v12[2].Signature;
        if ( v10 )
        {
          if ( *v10 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v10);
          }
          else if ( *v10 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v10);
          }
        }
        FsbFree(v12);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
