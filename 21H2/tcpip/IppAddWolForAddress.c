/*
 * XREFs of IppAddWolForAddress @ 0x1C0164044
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C01543B0 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAddress @ 0x1C0167160 (IppUpdateWolForAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     IppClearWolContext @ 0x1C0164380 (IppClearWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C016580C (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C01659A8 (IppFindWolContext.c)
 *     IppSetWolContext @ 0x1C0166920 (IppSetWolContext.c)
 *     IppTraceWolAddress @ 0x1C0166C6C (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0166D68 (IppTraceWolContext.c)
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // r12
  char v5; // bl
  int v7; // r14d
  _QWORD *v9; // rdi
  _DWORD *v10; // r15
  _OWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  unsigned int i; // r15d
  __int64 v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  PVOID v19; // rcx
  _QWORD *v20; // rax
  PVOID *v21; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+80h] [rbp+40h] BYREF
  char v24; // [rsp+88h] [rbp+48h]

  v24 = a2;
  v3 = *(_QWORD *)(a1 + 8);
  v5 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_1C0207DE8 & 8) != 0 )
    IppTraceWolAddress(a1, 5LL, 259LL);
  P = (PVOID)IppFindWolContext(a1);
  if ( P )
  {
    v7 = -1073741302;
    goto LABEL_5;
  }
  v7 = IppFindOrCreateWolContext(a1, &P);
  if ( v7 >= 0 )
  {
    v9 = P;
    v10 = (char *)P + 16;
    if ( *((_DWORD *)P + 4) && (*((_BYTE *)P + 76) & 1) == 0 )
      IppClearWolContext(v3, P);
    if ( IppWolDebugEnabled )
    {
      v9[*((unsigned int *)v9 + 17) + 10] = a1;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 392), &LockHandle);
      while ( *(_DWORD *)(v3 + 400) )
        ;
      if ( (*(_BYTE *)(a1 + 56) & 0x20) != 0 )
        *(_BYTE *)(a1 + 209) |= 1u;
      else
        *(_WORD *)(a1 + 208) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v9 = P;
      v5 = v24;
    }
    v11 = (_OWORD *)((char *)&v9[2 * (unsigned int)(*((_DWORD *)v9 + 17))++ + 4] + 4);
    *v11 = 0LL;
    memmove(
      v11,
      **(const void ***)(a1 + 16),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL));
    if ( (byte_1C0207DE8 & 8) != 0 )
      IppTraceWolContext(
        v3,
        v9,
        5LL,
        (unsigned int)v7,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    if ( !*v10 || (*((_BYTE *)v9 + 76) & 1) == 0 )
    {
      LOBYTE(v13) = a3;
      LOBYTE(v12) = v5;
      v14 = IppSetWolContext(a1, v9, v12, v13);
      v7 = v14;
      if ( IppWolDebugEnabled )
      {
        if ( v14 < 0 )
        {
          for ( i = 0; i < *((_DWORD *)v9 + 17); v9[v16 + 10] = 0LL )
          {
            v16 = i;
            IppDereferenceLocalAddress(v9[i++ + 10]);
          }
        }
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 392), &LockHandle);
      while ( *(_DWORD *)(v3 + 400) )
        ;
      if ( v7 < 0 )
      {
        v19 = P;
        v20 = *(_QWORD **)P;
        if ( *(PVOID *)(*(_QWORD *)P + 8LL) == P )
        {
          v21 = (PVOID *)*((_QWORD *)P + 1);
          if ( *v21 == P )
          {
            *v21 = v20;
            v20[1] = v21;
            ExFreePoolWithTag(v19, 0);
            goto LABEL_36;
          }
        }
      }
      else
      {
        v17 = P;
        if ( (_QWORD *)*v17 != v17 )
        {
LABEL_36:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_5;
        }
        v18 = *(_QWORD **)(v3 + 920);
        if ( *v18 == v3 + 912 )
        {
          *(_QWORD *)P = v3 + 912;
          v17[1] = v18;
          *v18 = v17;
          *(_QWORD *)(v3 + 920) = v17;
          goto LABEL_36;
        }
      }
      __fastfail(3u);
    }
  }
LABEL_5:
  if ( (byte_1C0207DE8 & 8) != 0 )
    IppTraceWolAddress(a1, 5LL, (unsigned int)v7);
  return (unsigned int)v7;
}
