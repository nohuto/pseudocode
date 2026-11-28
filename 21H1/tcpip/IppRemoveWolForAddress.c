/*
 * XREFs of IppRemoveWolForAddress @ 0x1C0166690
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C01545F0 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAddress @ 0x1C0167200 (IppUpdateWolForAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 *     IppClearWolContext @ 0x1C01644F0 (IppClearWolContext.c)
 *     IppFindWolContext @ 0x1C0165A4C (IppFindWolContext.c)
 *     IppSetWolContext @ 0x1C01669C0 (IppSetWolContext.c)
 *     IppTraceWolAddress @ 0x1C0166D0C (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0166E08 (IppTraceWolContext.c)
 */

__int64 __fastcall IppRemoveWolForAddress(__int64 a1, char a2)
{
  __int64 v2; // r14
  unsigned int v3; // r15d
  size_t v6; // rbp
  __int64 *WolContext; // rax
  __int64 v8; // rbx
  char v9; // al
  unsigned int v10; // r13d
  __int64 v11; // rsi
  size_t v12; // rdx
  const void *v13; // rcx
  __int128 *v14; // rbp
  bool v15; // zf
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int128 *v18; // r8
  __int128 v19; // xmm0
  __int64 i; // rsi
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  const void *v26; // [rsp+80h] [rbp+8h]
  size_t v27; // [rsp+90h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 16LL) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_1C0206C48 & 8) != 0 )
    IppTraceWolAddress(a1, 6LL, 259LL);
  if ( IppWolDebugEnabled )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    while ( *(_DWORD *)(v2 + 400) )
      ;
    *(_BYTE *)(a1 + 200) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  WolContext = IppFindWolContext(a1);
  v8 = (__int64)WolContext;
  if ( !WolContext )
  {
    v3 = -1073741275;
    if ( !IppWolDebugEnabled )
      goto LABEL_47;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    while ( *(_DWORD *)(v2 + 400) )
      ;
    *(_BYTE *)(a1 + 200) |= 0x80u;
    goto LABEL_46;
  }
  v9 = *((_BYTE *)WolContext + 76);
  if ( a2 )
  {
    v9 |= 2u;
    *(_BYTE *)(v8 + 76) = v9;
  }
  if ( (v9 & 1) == 0 || *(_DWORD *)(v8 + 68) == 1 )
    IppClearWolContext((__int64 *)v2, v8);
  v10 = *(_DWORD *)(v8 + 68);
  v11 = 0LL;
  if ( v10 )
  {
    v12 = v6;
    v27 = v6;
    v13 = **(const void ***)(a1 + 16);
    v26 = v13;
    while ( 1 )
    {
      v14 = (__int128 *)(16LL * (unsigned int)v11 + v8 + 36);
      if ( !memcmp(v14, v13, v12) )
        break;
      v13 = v26;
      v11 = (unsigned int)(v11 + 1);
      v12 = v27;
      if ( (unsigned int)v11 >= v10 )
        goto LABEL_31;
    }
    v15 = IppWolDebugEnabled == 0;
    v16 = v10 - 1;
    *(_DWORD *)(v8 + 68) = v10 - 1;
    if ( !v15 )
    {
      IppDereferenceLocalAddress(*(_QWORD *)(v8 + 8 * v11 + 80));
      *(_QWORD *)(v8 + 8 * v11 + 80) = 0LL;
      v16 = *(_DWORD *)(v8 + 68);
    }
    v17 = v11;
    if ( (unsigned int)v11 < v16 )
    {
      v18 = v14 + 1;
      do
      {
        v19 = *v18++;
        *v14++ = v19;
        if ( IppWolDebugEnabled )
        {
          *(_QWORD *)(v8 + 8 * v11 + 80) = *(_QWORD *)(v8 + 8LL * (unsigned int)(v11 + 1) + 80);
          *(_QWORD *)(v8 + 8LL * (unsigned int)(v11 + 1) + 80) = 0LL;
        }
        ++v17;
      }
      while ( v17 < *(_DWORD *)(v8 + 68) );
    }
    *v14 = 0LL;
    if ( (byte_1C0206C48 & 8) != 0 )
      IppTraceWolContext(
        v2,
        v8,
        6LL,
        0LL,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
  }
LABEL_31:
  if ( !*(_DWORD *)(v8 + 68)
    || (*(_BYTE *)(v8 + 76) & 1) == 0 && (v3 = IppSetWolContext(a1, v8, 0LL, 0LL), (v3 & 0x80000000) != 0) )
  {
    if ( (byte_1C0206C48 & 8) != 0 )
      IppTraceWolContext(
        v2,
        v8,
        1LL,
        v3,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    if ( IppWolDebugEnabled )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v8 + 68); i = (unsigned int)(i + 1) )
      {
        v21 = *(_QWORD *)(v8 + 8 * i + 80);
        if ( v21 )
        {
          IppDereferenceLocalAddress(v21);
          *(_QWORD *)(v8 + 8 * i + 80) = 0LL;
        }
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    while ( *(_DWORD *)(v2 + 400) )
      ;
    v22 = *(_QWORD *)v8;
    if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || (v23 = *(_QWORD **)(v8 + 8), *v23 != v8) )
      __fastfail(3u);
    *v23 = v22;
    *(_QWORD *)(v22 + 8) = v23;
    ExFreePoolWithTag((PVOID)v8, 0);
LABEL_46:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
LABEL_47:
  if ( (byte_1C0206C48 & 8) != 0 )
    IppTraceWolAddress(a1, 6LL, v3);
  return v3;
}
