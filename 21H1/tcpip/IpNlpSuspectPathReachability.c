/*
 * XREFs of IpNlpSuspectPathReachability @ 0x1C007CAB0
 * Callers:
 *     <none>
 * Callees:
 *     IppValidatePathUnderLock @ 0x1C006B748 (IppValidatePathUnderLock.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006C140 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppIsOffLinkRoute @ 0x1C007CC1C (IppIsOffLinkRoute.c)
 *     RtlAcquireScalableWriteLock @ 0x1C007CC40 (RtlAcquireScalableWriteLock.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C007CC84 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 *     IppSetAllRouteState @ 0x1C015A754 (IppSetAllRouteState.c)
 *     IppUpdateRouteDgdState @ 0x1C015AF04 (IppUpdateRouteDgdState.c)
 */

void __fastcall IpNlpSuspectPathReachability(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 *v5; // r8
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rsi
  unsigned __int8 v13; // al
  unsigned __int8 v14; // cl
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  int v18; // r14d
  int v19; // ecx
  unsigned int v20; // r10d
  int v21; // edx
  __int64 v22; // rcx
  unsigned int v23; // eax
  unsigned int LockArray_high; // ebx
  int v25; // r9d
  int v26; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 v28; // [rsp+90h] [rbp+40h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)a1;
  v28 = 0LL;
  v30 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(__int64 **)(v3 + 8);
  v29 = 0LL;
  v6 = *v5;
  v7 = *(_QWORD *)(*v5 + 40);
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_BYTE *)(v7 + 17632) )
  {
    RtlAcquireScalableWriteLock(v6 + 768, &LockHandle);
    *(_DWORD *)(a1 + 32) = v8 - 1;
    if ( a2 != *(_QWORD *)(a1 + 168) )
      goto LABEL_5;
    v12 = *(_QWORD *)(a1 + 160);
    if ( !v12 || !(unsigned __int8)IppIsOffLinkRoute(*(_QWORD *)(a1 + 160), v9, v10, v11) )
      goto LABEL_5;
    if ( *(_BYTE *)(v12 + 140) )
    {
      *(_QWORD *)(v12 + 128) = 0LL;
      *(_BYTE *)(v12 + 140) = 0;
    }
    if ( !*(_DWORD *)(v12 + 116) && *(_DWORD *)(a1 + 152) < *(_DWORD *)(v12 + 120) )
      *(_WORD *)(a1 + 72) = 1;
    if ( !*(_BYTE *)(a1 + 72) )
      goto LABEL_5;
    if ( !*(_DWORD *)(a1 + 152) )
      ++*(_DWORD *)(v12 + 124);
    v13 = *(_BYTE *)(a1 + 73) + 1;
    *(_BYTE *)(a1 + 73) = v13;
    v14 = *(_BYTE *)(v7 + 17633);
    if ( v14 > 1u && *(_DWORD *)(v12 + 116) != 2 )
    {
      if ( v13 < v14 )
      {
        *(_DWORD *)(a1 + 152) = v8;
        goto LABEL_5;
      }
      if ( (unsigned int)(v8 - *(_DWORD *)(a1 + 152)) > *(_DWORD *)(v7 + 17644) )
      {
        *(_DWORD *)(a1 + 152) = v8;
        *(_BYTE *)(a1 + 73) = 1;
        goto LABEL_5;
      }
    }
    *(_DWORD *)(a1 + 152) = v8;
    *(_BYTE *)(a1 + 72) = 0;
    ++*(_DWORD *)(v12 + 132);
    IppFindAlternateRoutesForPathAtDpc(a1, &v28, &v29, &v30);
    v16 = v28;
    if ( !v28 )
    {
LABEL_5:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
    if ( v28 == v12 )
    {
LABEL_41:
      IppDereferenceRoute(v16);
      goto LABEL_5;
    }
    v17 = *(_DWORD *)(v12 + 116);
    if ( v17 == 2 )
    {
      v18 = 6;
    }
    else
    {
      if ( v17 )
        goto LABEL_44;
      v19 = *(_DWORD *)(v12 + 128);
      v20 = v19 + *(_DWORD *)(v12 + 124);
      v21 = v19 + *(_DWORD *)(v12 + 132);
      LODWORD(v22) = 0;
      if ( v20 < 0x2710 )
      {
        do
          v22 = (unsigned int)(v22 + 1);
        while ( v20 < *((_DWORD *)&IpDGDThreshold + 2 * v22) );
      }
      v23 = 100 * v21;
      v15 = 100 * v21 % v20;
      if ( v23 / v20 < *((unsigned __int8 *)&IpDGDThreshold + 8 * (unsigned int)v22 + 4) )
      {
LABEL_44:
        if ( !v29 || v29 == v12 || *(_DWORD *)(v29 + 116) )
          goto LABEL_41;
        *(_BYTE *)(v12 + 28) |= 0x40u;
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
        IppValidatePathUnderLock(a1);
        *(_BYTE *)(v12 + 28) &= ~0x40u;
        if ( *(_QWORD *)(a1 + 160) != v12 )
          *(_BYTE *)(a1 + 40) &= ~0x40u;
        goto LABEL_40;
      }
      v18 = 4;
    }
    if ( *(_DWORD *)(v28 + 116) )
    {
      IppSetAllRouteState(v12, v15, 0LL, 2LL);
    }
    else
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v6 + 192), LockArray_high);
      LOBYTE(v25) = 1;
      LOBYTE(v26) = 1;
      IppUpdateRouteDgdState(v12, 1, v26, v25, v18);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v6 + 200)) + 1LL) << 6)
                                                      + v6
                                                      + 192));
    }
    _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(v12 + 48) + 20LL));
LABEL_40:
    v16 = v28;
    goto LABEL_41;
  }
}
