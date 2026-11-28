/*
 * XREFs of Ipv6GetAllRouterInformation @ 0x1C0085440
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     memset @ 0x1C00AAA40 (memset.c)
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
  _QWORD *i; // rcx
  volatile signed __int32 *v11; // rbx
  __int64 v12; // r15
  __int64 *v13; // rcx
  unsigned __int16 v14; // ax
  __int64 v15; // r9
  unsigned int v16; // eax
  unsigned int v17; // edx
  int v18; // eax
  __int64 *v19; // r14
  unsigned __int16 v20; // ax
  unsigned int v21; // eax
  unsigned int v22; // ecx
  int v23; // eax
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
    _InterlockedAdd((volatile signed __int32 *)(v8 + 19864), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 19856)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 19864));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 19856), &LockHandle);
      _InterlockedAdd((volatile signed __int32 *)(v8 + 19864), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( i = *(_QWORD **)(v8 + 19872); ; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)(v8 + 19872) )
      {
        v11 = 0LL;
        goto LABEL_12;
      }
      v11 = (volatile signed __int32 *)(i - 20);
      if ( *v1 == *(i - 18) )
        break;
    }
    _InterlockedAdd(v11 + 38, 1u);
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 19864));
    KeLowerIrql(v9);
    if ( v11 )
    {
      memset(v4, 0, 0x34CuLL);
      v12 = *((_QWORD *)v11 + 128);
      if ( v12 )
      {
        RtlAcquireScalableReadLock(*((PKSPIN_LOCK *)v11 + 128), &v27, &v26);
        v13 = *(__int64 **)(v12 + 328);
        if ( v13 != (__int64 *)(v12 + 328) )
        {
          v14 = *v4;
          do
          {
            v15 = 5LL * v14;
            *(_OWORD *)&v4[10 * v14 + 4] = *(_OWORD *)(v13 + 9);
            v16 = *((_DWORD *)v13 + 4);
            if ( v16 == -1 )
            {
              v18 = -1;
            }
            else
            {
              v17 = v7 - *((_DWORD *)v13 + 5);
              if ( v17 < v16 )
                v18 = v16 - v17;
              else
                v18 = 0;
            }
            *(_DWORD *)&v4[2 * v15 + 2] = v18;
            ++*v4;
            v13 = (__int64 *)*v13;
            v14 = *v4;
          }
          while ( v13 != (__int64 *)(v12 + 328) );
        }
        v19 = *(__int64 **)(v12 + 344);
        if ( v19 != (__int64 *)(v12 + 344) )
        {
          v20 = v4[1];
          do
          {
            v28 = 260LL * v20;
            strcpy_s((char *)&v4[(unsigned __int64)v28 / 2 + 34], 0x100uLL, (const char *)v19 + 72);
            v21 = *((_DWORD *)v19 + 4);
            if ( v21 == -1 )
            {
              v23 = -1;
            }
            else
            {
              v22 = v7 - *((_DWORD *)v19 + 5);
              if ( v22 < v21 )
                v23 = v21 - v22;
              else
                v23 = 0;
            }
            *(_DWORD *)&v4[(unsigned __int64)v28 / 2 + 32] = v23;
            ++v4[1];
            v19 = (__int64 *)*v19;
            v20 = v4[1];
          }
          while ( v19 != (__int64 *)(v12 + 344) );
        }
        RtlReleaseScalableReadLock(v12, v27, v26);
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
