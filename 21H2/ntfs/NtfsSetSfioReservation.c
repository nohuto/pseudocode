/*
 * XREFs of NtfsSetSfioReservation @ 0x1C02118EC
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C000A73C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01661E4 (NtfsPrepareForCriticalIo.c)
 */

__int64 __fastcall NtfsSetSfioReservation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rsi
  PVOID PoolWithTag; // rbx
  char v12; // r12
  struct _KEVENT *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // [rsp+40h] [rbp-58h]
  _DWORD v17[3]; // [rsp+44h] [rbp-54h] BYREF
  PVOID Object; // [rsp+50h] [rbp-48h]
  __int64 v19; // [rsp+58h] [rbp-40h]

  v17[0] = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) >= 0x14u )
  {
    if ( (*(_DWORD *)(a5 + 184) & 8) != 0
      || (*(_WORD *)(a5 + 444) & 0x80FF) != 0
      || (*(_DWORD *)(a3 + 80) & 0x4008) != 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1002955LL);
      return 3221225659LL;
    }
    else
    {
      v10 = *(_QWORD *)(a2 + 24);
      PoolWithTag = 0LL;
      *(_QWORD *)&v17[1] = 0LL;
      Object = 0LL;
      if ( *(_DWORD *)v10 )
      {
        v12 = 1;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x28uLL, 0x4266744Eu);
        *(_QWORD *)&v17[1] = PoolWithTag;
        *(_OWORD *)PoolWithTag = 0LL;
        *((_OWORD *)PoolWithTag + 1) = 0LL;
        *((_QWORD *)PoolWithTag + 4) = 0LL;
        *(_DWORD *)PoolWithTag = 1;
        *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)v10;
        *((_DWORD *)PoolWithTag + 2) = *(_DWORD *)(v10 + 4);
        *((_BYTE *)PoolWithTag + 12) = *(_BYTE *)(v10 + 8);
        *((_BYTE *)PoolWithTag + 13) = *(_BYTE *)(v10 + 9);
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 296) << *(_BYTE *)(a4 + 488);
        *((_DWORD *)PoolWithTag + 8) |= *(_BYTE *)(a3 + 74) != 0;
        *((_DWORD *)PoolWithTag + 8) |= *(_BYTE *)(a3 + 75) != 0 ? 2 : 0;
        *((_DWORD *)PoolWithTag + 9) |= *(_DWORD *)(a3 + 80) & 0x20;
        *((_DWORD *)PoolWithTag + 9) |= *(_DWORD *)(a3 + 80) & 0x100000;
        NtfsPreloadAllocationInternal(a1, a5, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        NtfsPrepareForCriticalIo(a1, a2, (_QWORD *)a5, 0LL, *(_QWORD *)(a4 + 7824), *((_DWORD *)PoolWithTag + 8));
      }
      else
      {
        v12 = 0;
      }
      v13 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4266744Eu);
      Object = v13;
      KeInitializeEvent(v13, SynchronizationEvent, 0);
      v14 = *(_QWORD *)(a2 + 184) - 72LL;
      v19 = v14;
      *(_BYTE *)v14 = 14;
      *(_QWORD *)(v14 + 48) = a3;
      v15 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v15 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v15 - 8) = v13;
      *(_BYTE *)(v15 - 69) = 0;
      *(_BYTE *)(v15 - 69) = 64;
      *(_BYTE *)(v15 - 69) = -64;
      *(_BYTE *)(v15 - 69) = -32;
      if ( v12 )
      {
        *(_QWORD *)(a2 + 24) = PoolWithTag;
        *(_DWORD *)(v14 + 8) = 16;
        *(_DWORD *)(v14 + 16) = 40;
        *(_DWORD *)(v14 + 24) = 5685312;
      }
      else
      {
        *(_QWORD *)(a2 + 24) = 0LL;
        *(_DWORD *)(v14 + 8) = 0;
        *(_DWORD *)(v14 + 16) = 0;
        *(_DWORD *)(v14 + 24) = 5685316;
      }
      *(_QWORD *)(v14 + 32) = 0LL;
      v16 = NtfsCallStorageDriver(a1, *(_QWORD *)(a4 + 224), a2, a4, (_QWORD *)a5, 0LL, v17);
      if ( v16 >= 0 )
      {
        v16 = v17[0];
        if ( v17[0] == 259 )
        {
          KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
          v16 = *(_DWORD *)(a2 + 48);
        }
        *(_QWORD *)(a2 + 24) = v10;
        if ( v16 >= 0 && v12 )
        {
          *(_DWORD *)(v10 + 12) = *(_DWORD *)PoolWithTag;
          *(_DWORD *)(v10 + 16) = *((_DWORD *)PoolWithTag + 2);
          *(_QWORD *)(a2 + 56) = 20LL;
          if ( (*(_DWORD *)(a6 + 8) & 0x100000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a6 + 8), 0x100000u);
          PoolWithTag = *(PVOID *)&v17[1];
        }
      }
      else
      {
        *(_QWORD *)(a2 + 24) = v10;
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( Object )
        ExFreePoolWithTag(Object, 0);
      return (unsigned int)v16;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1002941LL);
    return 3221225485LL;
  }
}
