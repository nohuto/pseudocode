/*
 * XREFs of PciQueryEjectionRelations @ 0x1C00626DC
 * Callers:
 *     PciDevice_QueryDeviceRelations @ 0x1C0056A70 (PciDevice_QueryDeviceRelations.c)
 * Callees:
 *     memmove @ 0x1C0012F40 (memmove.c)
 */

__int64 __fastcall PciQueryEjectionRelations(__int64 a1, unsigned int **a2)
{
  struct _KEVENT *v2; // r15
  int v5; // ebx
  _LIST_ENTRY *Flink; // rdx
  unsigned int *v7; // rdi
  _DWORD *PoolWithTag; // rax
  unsigned int *v9; // r14
  _LIST_ENTRY **v10; // rsi
  _LIST_ENTRY *i; // rbx

  v2 = *(struct _KEVENT **)(a1 + 144);
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v2[7], Executive, 0, 0, 0LL);
  Flink = v2[6].Header.WaitListHead.Flink;
  if ( Flink )
  {
    do
    {
      if ( Flink != (_LIST_ENTRY *)a1
        && ((__int64)Flink[87].Blink & 0x100LL) != 0
        && ((*(_BYTE *)(a1 + 32) ^ LOBYTE(Flink[2].Flink)) & 0x1F) == 0 )
      {
        ++v5;
      }
      Flink = Flink[9].Blink;
    }
    while ( Flink );
    if ( v5 )
    {
      v7 = *a2;
      if ( *a2 )
        v5 += *v7;
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 8LL * (unsigned int)(v5 - 1) + 16, 0x42696350u);
      v9 = PoolWithTag;
      if ( PoolWithTag )
      {
        *PoolWithTag = v5;
        v10 = (_LIST_ENTRY **)(PoolWithTag + 2);
        if ( v7 )
        {
          memmove(PoolWithTag + 2, v7 + 2, 8LL * *v7);
          v10 += *v7;
          ExFreePoolWithTag(v7, 0);
        }
        for ( i = v2[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
        {
          if ( i != (_LIST_ENTRY *)a1
            && ((__int64)i[87].Blink & 0x100LL) != 0
            && ((*(_BYTE *)(a1 + 32) ^ LOBYTE(i[2].Flink)) & 0x1F) == 0 )
          {
            ObfReferenceObject(i[8].Flink);
            *v10++ = i[8].Flink;
          }
        }
        *a2 = v9;
      }
    }
  }
  KeSetEvent(v2 + 7, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
