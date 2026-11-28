/*
 * XREFs of Ipv6GetAllRouterInformation @ 0x1C007B590
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     Ipv6pRemoveExpiredDnsEntries @ 0x1C019480C (Ipv6pRemoveExpiredDnsEntries.c)
 */

__int64 __fastcall Ipv6GetAllRouterInformation(__int64 *a1)
{
  _QWORD *v1; // r12
  unsigned int v2; // edi
  __int64 v3; // r14
  _WORD *v4; // rsi
  __int64 v5; // rdx
  int v6; // eax
  unsigned __int64 v7; // r13
  __int64 v8; // r14
  KIRQL v9; // r15
  _QWORD *i; // rdx
  volatile signed __int32 *v11; // rbx
  KSPIN_LOCK *v12; // r15
  KSPIN_LOCK v14; // rcx
  unsigned __int16 v15; // ax
  __int64 v16; // r9
  unsigned int v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  KSPIN_LOCK v20; // r14
  unsigned __int16 v21; // ax
  unsigned int v22; // eax
  unsigned int v23; // ecx
  int v24; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  KIRQL v26; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v27; // [rsp+88h] [rbp+10h] BYREF
  __int64 v28; // [rsp+90h] [rbp+18h]

  v1 = (_QWORD *)a1[2];
  v2 = 0;
  v3 = *a1;
  v26 = 0;
  v27 = 0;
  v4 = (_WORD *)a1[7];
  v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v6 = *((_DWORD *)a1 + 8);
  v7 = (v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8;
  if ( v6 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v6 - 1) <= 1 )
      return (unsigned int)-1073741637;
  }
  else
  {
    v8 = *(_QWORD *)(v3 + 32);
    v9 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedAdd((volatile signed __int32 *)(v8 + 17760), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 17752)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 17760));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 17752), &LockHandle);
      _InterlockedAdd((volatile signed __int32 *)(v8 + 17760), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( i = *(_QWORD **)(v8 + 17768); ; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)(v8 + 17768) )
      {
        v11 = 0LL;
        goto LABEL_10;
      }
      v11 = (volatile signed __int32 *)(i - 20);
      if ( *v1 == *(i - 18) )
        break;
    }
    _InterlockedAdd(v11 + 38, 1u);
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 17760));
    KeLowerIrql(v9);
    if ( v11 )
    {
      memset(v4, 0, 0x34CuLL);
      v12 = (KSPIN_LOCK *)*((_QWORD *)v11 + 128);
      if ( v12 )
      {
        Ipv6pRemoveExpiredDnsEntries(v11, (unsigned int)v7);
        RtlAcquireScalableReadLock(v12, &v27, &v26);
        v14 = v12[41];
        if ( (KSPIN_LOCK *)v14 != v12 + 41 )
        {
          v15 = *v4;
          do
          {
            v16 = 5LL * v15;
            *(_OWORD *)&v4[10 * v15 + 4] = *(_OWORD *)(v14 + 40);
            v17 = *(_DWORD *)(v14 + 16);
            if ( v17 == -1 )
            {
              v19 = -1;
            }
            else
            {
              v18 = v7 - *(_DWORD *)(v14 + 20);
              if ( v18 < v17 )
                v19 = v17 - v18;
              else
                v19 = 0;
            }
            *(_DWORD *)&v4[2 * v16 + 2] = v19;
            ++*v4;
            v14 = *(_QWORD *)v14;
            v15 = *v4;
          }
          while ( (KSPIN_LOCK *)v14 != v12 + 41 );
        }
        v20 = v12[43];
        if ( (KSPIN_LOCK *)v20 != v12 + 43 )
        {
          v21 = v4[1];
          do
          {
            v28 = 260LL * v21;
            strcpy_s((char *)&v4[(unsigned __int64)v28 / 2 + 34], 0x100uLL, (const char *)(v20 + 40));
            v22 = *(_DWORD *)(v20 + 16);
            if ( v22 == -1 )
            {
              v24 = -1;
            }
            else
            {
              v23 = v7 - *(_DWORD *)(v20 + 20);
              if ( v23 < v22 )
                v24 = v22 - v23;
              else
                v24 = 0;
            }
            *(_DWORD *)&v4[(unsigned __int64)v28 / 2 + 32] = v24;
            ++v4[1];
            v20 = *(_QWORD *)v20;
            v21 = v4[1];
          }
          while ( (KSPIN_LOCK *)v20 != v12 + 43 );
        }
        RtlReleaseScalableReadLock((__int64)v12, v27, v26);
        IppDereferenceInterface((PVOID)v11);
      }
      else
      {
        if ( *((int *)v11 + 38) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v11 + 38, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v11 + 18),
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v11);
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return v2;
}
