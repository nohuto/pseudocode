/*
 * XREFs of IppNotifyAddressChangeAtPassive @ 0x1C0086960
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x1C0021470 (IppDereferenceNlClient.c)
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C006C4B4 (IppGetScopeId.c)
 *     IppDereferenceNsiClientContext @ 0x1C006DDA4 (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     IppUpdateFlAddressList @ 0x1C0086DA0 (IppUpdateFlAddressList.c)
 *     IppGetEffectiveDadState @ 0x1C008ED64 (IppGetEffectiveDadState.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IppScheduleWolWorkItem @ 0x1C0153CEC (IppScheduleWolWorkItem.c)
 */

void __fastcall IppNotifyAddressChangeAtPassive(_QWORD *P)
{
  int v1; // r12d
  __int64 v3; // rdi
  __int64 v4; // rbx
  bool v5; // r14
  bool v6; // si
  __int64 v7; // r13
  int ScopeId; // ebx
  _QWORD *v9; // r8
  int v10; // r9d
  int v11; // ecx
  bool v12; // zf
  __int64 v13; // rcx
  __int16 v14; // r14
  __int16 v15; // ax
  __int64 v16; // rdx
  int v17; // ebx
  _QWORD *v18; // rbx
  _QWORD *v19; // r12
  void (__fastcall *v20)(__int128 *); // rax
  void (__fastcall *v21)(__int128 *); // rax
  void (__fastcall *v22)(__int128 *); // rax
  __int64 v23; // rbx
  __int64 v24; // rsi
  __int16 v25; // si
  KIRQL NewIrql[4]; // [rsp+28h] [rbp-99h] BYREF
  _DWORD v27[3]; // [rsp+2Ch] [rbp-95h] BYREF
  __int64 v28; // [rsp+38h] [rbp-89h]
  __int64 v29; // [rsp+40h] [rbp-81h]
  __int64 v30; // [rsp+48h] [rbp-79h]
  __int128 v31; // [rsp+50h] [rbp-71h] BYREF
  __int64 v32; // [rsp+60h] [rbp-61h]
  _QWORD v33[8]; // [rsp+68h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+A8h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-1h] BYREF
  __int128 v36; // [rsp+D8h] [rbp+17h] BYREF
  __int64 v37; // [rsp+E8h] [rbp+27h]

  memset(v33, 0, sizeof(v33));
  v3 = P[2];
  v37 = 0LL;
  NewIrql[0] = 0;
  v36 = 0LL;
  v4 = *(_QWORD *)(v3 + 8);
  LOBYTE(v1) = 0;
  v5 = 0;
  v29 = v4;
  v6 = 0;
  v27[1] = v1;
  v30 = *(_QWORD *)v4;
  v7 = *(_QWORD *)(v30 + 40);
  *(_WORD *)&NewIrql[2] = *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  v28 = *(_QWORD *)(v7 + 17424);
  v32 = 0LL;
  v31 = 0LL;
  if ( IppWolDebugEnabled && *((_DWORD *)P + 6) == 2 )
  {
    memset(&v34, 0, sizeof(v34));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 392), &v34);
    while ( *(_DWORD *)(v4 + 400) )
      ;
    *(_BYTE *)(v3 + 200) |= 8u;
    KeReleaseInStackQueuedSpinLock(&v34);
  }
  v27[0] = IppGetEffectiveDadState(v3);
  ScopeId = IppGetScopeId(v4, **(_QWORD **)(v3 + 16));
  if ( RoReferenceEx((volatile signed __int32 *)(v7 + 17432)) )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(v28 + 80)) )
    {
      WORD1(v33[1]) = v10;
      HIDWORD(v33[3]) = v10;
      HIDWORD(v33[4]) = v10;
      HIDWORD(v33[7]) = v10;
      v33[0] = *v9;
      LOWORD(v33[1]) = v10 + 10;
      HIDWORD(v33[1]) = *((_DWORD *)P + 6);
      v33[2] = &v36;
      *(_QWORD *)&v36 = *(_QWORD *)(v29 + 16);
      memmove((char *)&v36 + 8, **(const void ***)(v3 + 16), *(unsigned __int16 *)&NewIrql[2]);
      v11 = 24;
      v12 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 4LL) == 2;
      LODWORD(v33[4]) = 1;
      if ( v12 )
        v11 = 16;
      v33[5] = v27;
      v33[6] = 0x400000004LL;
      LODWORD(v33[3]) = v11;
      LODWORD(v33[7]) = *(_DWORD *)v30;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v28 + 8) + 8LL))(v33);
      v13 = v28;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 80), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v13 + 88), 0, 0);
    }
    IppDereferenceNsiClientContext(v7);
  }
  if ( *(_DWORD *)(v3 + 104) == 4 && *(_DWORD *)(v29 + 40) )
  {
    v14 = *(_WORD *)(v3 + 56);
    v15 = v14 | 2;
    v5 = (v14 & 2) == 0;
  }
  else
  {
    v25 = *(_WORD *)(v3 + 56);
    v15 = v25 & 0xFFFD;
    v6 = (v25 & 2) != 0;
  }
  v16 = *(_QWORD *)(v3 + 16);
  *(_WORD *)(v3 + 56) = v15;
  v17 = ScopeId & 0xFFFFFFF;
  if ( v17 != (*(_DWORD *)(v16 + 8) & 0xFFFFFFF) )
  {
    v6 = 1;
    v5 = 1;
    *(_DWORD *)(v16 + 8) = v17 | *(_DWORD *)(v16 + 8) & 0xF0000000;
  }
  v18 = (_QWORD *)(v7 + 464);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 448), NewIrql);
  if ( (_QWORD *)*v18 != v18 )
  {
    v19 = (_QWORD *)*v18;
    do
    {
      if ( RoReferenceEx((volatile signed __int32 *)(*(v19 - 2)
                                                   + 532LL
                                                   + ((unsigned __int64)*(unsigned __int16 *)(v19[3] + 4LL) << 6))) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 456));
        KeLowerIrql(NewIrql[0]);
        *(_QWORD *)&v31 = v19[2];
        v32 = v27[0] | 0xFF00000000LL;
        *((_QWORD *)&v31 + 1) = v3;
        if ( v6 )
        {
          v20 = *(void (__fastcall **)(__int128 *))(v19[3] + 80LL);
          if ( v20 )
            v20(&v31);
        }
        if ( v5 )
        {
          v21 = *(void (__fastcall **)(__int128 *))(v19[3] + 72LL);
          if ( v21 )
            v21(&v31);
        }
        HIDWORD(v32) = *((_DWORD *)P + 6);
        v22 = *(void (__fastcall **)(__int128 *))(v19[3] + 88LL);
        if ( v22 )
          v22(&v31);
        RtlAcquireReadLock((volatile signed __int32 *)(v7 + 448), NewIrql);
        IppDereferenceNlClient(v19 - 2);
      }
      v19 = (_QWORD *)*v19;
    }
    while ( v19 != (_QWORD *)(v7 + 464) );
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 456));
  KeLowerIrql(NewIrql[0]);
  if ( (v5 ^ v6) == 1 )
    IppUpdateFlAddressList(*(_QWORD *)(v3 + 8));
  if ( (P[3] & 0xFFFFFFFD) == 0 )
  {
    v23 = v29;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v24 = v29 + 392;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v29 + 392), &LockHandle);
    while ( *(_DWORD *)(v24 + 8) )
      ;
    if ( (*(_BYTE *)(v23 + 428) & 4) != 0 && !*((_DWORD *)P + 6) && *(int *)(v3 + 104) >= 3 )
      IppScheduleWolWorkItem(0LL, v3);
    if ( (*(_BYTE *)(v3 + 56) & 0x20) != 0 && *((_DWORD *)P + 6) == 2
      || !*((_DWORD *)P + 6) && *(_DWORD *)(v3 + 104) == 2 )
    {
      IppScheduleWolWorkItem(0LL, v3);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  IppDereferenceLocalAddress(v3);
  ExFreePoolWithTag(P, 0x676E7049u);
}
