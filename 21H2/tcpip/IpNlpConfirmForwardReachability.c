/*
 * XREFs of IpNlpConfirmForwardReachability @ 0x1C007DFA0
 * Callers:
 *     <none>
 * Callees:
 *     IppLogRouteDgdStateChange @ 0x1C007E378 (IppLogRouteDgdStateChange.c)
 *     IppNotifyNeighborChange @ 0x1C007F580 (IppNotifyNeighborChange.c)
 *     IppNotifyRouteChange @ 0x1C0159A80 (IppNotifyRouteChange.c)
 *     IppNotifyNeighborResolution @ 0x1C0162574 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0162D4C (IppTraceNeighborState.c)
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned int LockArray_high; // r12d
  __int64 v6; // r15
  __int64 *v7; // r8
  __int64 v8; // r13
  unsigned __int64 v9; // r14
  __int64 v10; // rcx
  __int64 *v11; // rdi
  bool v12; // zf
  _BYTE *v13; // rdx
  char v14; // al
  int v15; // edx
  _DWORD *v16; // rcx
  __int64 v17; // rbx
  unsigned __int64 v18; // kr00_8
  char v19; // al
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // r15d
  KSPIN_LOCK *v23; // rsi
  __int64 v24; // rdi
  int v25; // edi
  int v26; // r11d
  int v27; // r8d
  int v28; // r9d
  int v29; // r10d
  __int64 v30; // rdx
  int v31; // eax
  int v32; // eax
  __int64 *v33; // rcx
  __int64 **v34; // rax
  bool v35; // cf
  _QWORD v36[2]; // [rsp+48h] [rbp-29h] BYREF
  int v37; // [rsp+58h] [rbp-19h]
  int v38; // [rsp+5Ch] [rbp-15h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+78h] [rbp+7h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+90h] [rbp+1Fh] BYREF
  char v42; // [rsp+D8h] [rbp+67h] BYREF

  v3 = *a1;
  memset(&v41, 0, sizeof(v41));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_QWORD *)(a2 + 8);
  v7 = *(__int64 **)(v3 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *v7;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 296), &LockHandle);
  while ( *(_DWORD *)(v6 + 304) )
    ;
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  switch ( *(_DWORD *)(a2 + 64) )
  {
    case 2:
      v10 = *(_QWORD *)(v6 + 336);
      v11 = (__int64 *)(a2 + 72);
      v42 = 0;
      *(_DWORD *)(a2 + 92) = 0;
      if ( *(_DWORD *)(a2 + 88) )
      {
        RtlCleanupTimerWheelEntry(v10, a2 + 72, &v42);
      }
      else
      {
        v33 = (__int64 *)*v11;
        if ( *(__int64 **)(*v11 + 8) != v11 || (v34 = *(__int64 ***)(a2 + 80), *v34 != v11) )
          __fastfail(3u);
        *v34 = v33;
        v33[1] = (__int64)v34;
      }
      *(_OWORD *)v11 = 0LL;
      *(_QWORD *)(a2 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a2 + 72, 0LL, 0LL);
      v12 = (*(_BYTE *)(a2 + 69) & 0x10) == 0;
      *(_BYTE *)(a2 + 71) = 0;
      if ( !v12 )
        IppNotifyNeighborResolution(a2);
      goto LABEL_8;
    case 4:
LABEL_8:
      if ( (byte_1C0207DE7 & 0x40) != 0 )
        IppTraceNeighborState(a2, 5LL, 3LL);
      *(_BYTE *)(a2 + 69) |= 4u;
      v13 = (_BYTE *)(a2 + 68);
      v12 = *(_BYTE *)(a2 + 68) == 1;
      v14 = *(_BYTE *)(a2 + 69);
      *(_DWORD *)(a2 + 64) = 5;
      if ( v12 )
      {
        *v13 = 0;
        *(_BYTE *)(a2 + 69) = v14 | 0x80;
        _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(a2 + 8) + 20LL));
        *(_BYTE *)(a2 + 69) &= ~0x40u;
        v14 = *(_BYTE *)(a2 + 69);
      }
      if ( v14 < 0 )
      {
        v35 = *v13 != 0;
        v36[1] = a2 + 68;
        v36[0] = 1LL;
        v37 = 1;
        v38 = 9;
        IppNotifyNeighborChange(a2, 0LL, v36, 3 - (unsigned int)v35);
        *(_BYTE *)(a2 + 69) &= ~0x80u;
      }
      goto LABEL_14;
    case 5:
LABEL_14:
      *(_DWORD *)(a2 + 32) = v9;
      *(_DWORD *)(a2 + 24) = v9;
      break;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 768), &v41);
  v15 = 0;
  if ( *(int *)(v8 + 776) >= 0 )
  {
    v16 = (_DWORD *)(v8 + 832);
    do
    {
      while ( *v16 )
        ;
      ++v15;
      v16 += 16;
    }
    while ( v15 <= *(_DWORD *)(v8 + 776) );
  }
  if ( a2 == a1[21] )
  {
    v17 = a1[20];
    if ( !*((_DWORD *)a1 + 38) && v17 )
      ++*(_DWORD *)(v17 + 124);
    v18 = MEMORY[0xFFFFF78000000008];
    *((_WORD *)a1 + 36) = 1;
    v19 = *((_BYTE *)a1 + 40);
    v20 = v18 / 0x2710 / 0x1F4;
    *((_DWORD *)a1 + 38) = v20;
    *((_DWORD *)a1 + 8) = v20;
    if ( v19 < 0 )
      *((_BYTE *)a1 + 40) = v19 & 0x7F;
    if ( v17 )
    {
      v21 = *(_QWORD *)(v17 + 48);
      v22 = *(_DWORD *)(v17 + 116);
      memset(&v40, 0, sizeof(v40));
      v23 = (KSPIN_LOCK *)(*(_QWORD *)v21 + 192LL);
      v24 = ((LockArray_high & *(_DWORD *)(*(_QWORD *)v21 + 200LL)) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)((char *)v23 + v24));
      if ( !KeTestSpinLock(v23) )
      {
        _InterlockedDecrement((volatile signed __int32 *)((char *)v23 + v24));
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v23, &v40);
        _InterlockedIncrement((volatile signed __int32 *)((char *)v23 + v24));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
      }
      v25 = *(_DWORD *)(v17 + 116);
      v26 = *(_DWORD *)(v17 + 120);
      v27 = *(_DWORD *)(v17 + 128);
      v28 = *(_DWORD *)(v17 + 132);
      v29 = *(_DWORD *)(v17 + 136);
      *(_DWORD *)(v17 + 116) = 0;
      v30 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v31 = *(_DWORD *)(v17 + 116);
      *(_DWORD *)(v17 + 120) = (v30 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v30) >> 1)) >> 8;
      if ( v31 )
      {
        if ( v31 == 2 )
          _InterlockedExchange((volatile __int32 *)(v17 + 136), 0);
      }
      else
      {
        *(_QWORD *)(v17 + 128) = 0LL;
        *(_BYTE *)(v17 + 140) = 0;
      }
      IppLogRouteDgdStateChange(v17, v25, v29, v28, v27, v26, 3);
      v32 = *(_DWORD *)(v17 + 116);
      if ( v25 != v32 && (!v32 || v32 == 1 && !v25) )
        IppNotifyRouteChange(v17, 0LL, v32 != 0 ? 1024 : 2048);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v17 + 48) + 200LL))
                                                        + 1LL) << 6)
                                                      + **(_QWORD **)(v17 + 48)
                                                      + 192));
      if ( v22 )
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 20));
    }
  }
  KeReleaseInStackQueuedSpinLock(&v41);
}
