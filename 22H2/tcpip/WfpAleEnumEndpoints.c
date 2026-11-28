/*
 * XREFs of WfpAleEnumEndpoints @ 0x1C0133DDC
 * Callers:
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C013F550 (WfpAleProcessEndpointEnumIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     RtlAcquireScalableWriteLock @ 0x1C004BFFC (RtlAcquireScalableWriteLock.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00EF2A0 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C012D560 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C01338EC (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C0133B24 (WfpAleDoesEndpointMatchEnumTemplate.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014B064 (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAleEnumEndpoints(__int128 *a1, int a2, int *a3, __int64 a4, _DWORD *a5)
{
  void *v5; // rcx
  __int64 v6; // rsi
  int v7; // r13d
  volatile signed __int32 *v8; // rdi
  __int64 v9; // r14
  int *v10; // r15
  __int64 v11; // rsi
  unsigned int v12; // r12d
  _RTL_DYNAMIC_HASH_TABLE *v13; // rbx
  __int64 v14; // rbx
  int v15; // eax
  BOOL v16; // eax
  unsigned int v17; // esi
  __int64 v18; // r15
  _QWORD **v19; // rcx
  _QWORD *v20; // r14
  BOOL DoesEndpointMatchEnumTemplate; // eax
  __int64 v22; // rbx
  int v24; // [rsp+38h] [rbp-71h] BYREF
  int v25; // [rsp+3Ch] [rbp-6Dh]
  __int64 v26; // [rsp+40h] [rbp-69h] BYREF
  __int64 v27; // [rsp+48h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+50h] [rbp-59h] BYREF
  __int64 v29; // [rsp+68h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator[2]; // [rsp+88h] [rbp-21h] BYREF

  v5 = endpointHandleTable;
  v26 = 0LL;
  v27 = 0LL;
  v6 = 0LL;
  v24 = 0;
  v7 = 0;
  v8 = 0LL;
  memset(&v28, 0, sizeof(v28));
  v9 = a4;
  v10 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v25 = 0;
  memset(Enumerator, 0, 48);
  if ( *(_DWORD *)endpointHandleTable )
  {
    while ( 2 )
    {
      v11 = 384 * v6;
      v29 = v11;
      v12 = 0;
      RtlAcquireScalableWriteLock((__int64)v5 + v11 + 64, &v28);
      v13 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v11 + 384);
      RtlInitEnumerationHashTable(v13, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      Enumerator[0].HashEntry.Linkage.Flink = (_LIST_ENTRY *)v13;
      while ( (unsigned int)WfpHashtableIteratorGetNext(Enumerator, &v27) )
      {
        v14 = v27 - 520;
        if ( *(_DWORD *)(v27 - 520 + 24) != 6 || (v15 = *(_DWORD *)(v14 + 32), (v15 & 0x10) != 0) )
        {
          v8 = WfpAleAcquireStackEndpoint((_DWORD *)(v27 - 520), &v24);
          if ( v8 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
            while ( *(_DWORD *)(v14 + 8) )
              ;
            v17 = 0;
            if ( *(_DWORD *)pRemoteEndpointTable )
            {
              while ( 2 )
              {
                v18 = 16LL * v17;
                v19 = (_QWORD **)(v18 + *(_QWORD *)(v14 + 560));
                v20 = *v19;
                while ( v20 != v19 )
                {
                  DoesEndpointMatchEnumTemplate = WfpAleDoesEndpointMatchEnumTemplate(
                                                    v14,
                                                    (__int64)(v20 - 76),
                                                    a1,
                                                    (__int64)&v26);
                  if ( v26 )
                    goto LABEL_43;
                  if ( DoesEndpointMatchEnumTemplate )
                  {
                    v26 = WfpAleCopyEndpointToPublic((_QWORD *)v14, (__int64)(v20 - 76), a2, a3, a4);
                    if ( v26 )
                    {
LABEL_43:
                      KeReleaseInStackQueuedSpinLock(&LockHandle);
                      goto LABEL_44;
                    }
                    ++v7;
                  }
                  ++v12;
                  v20 = (_QWORD *)*v20;
                  v19 = (_QWORD **)(v18 + *(_QWORD *)(v14 + 560));
                }
                if ( ++v17 < *(_DWORD *)pRemoteEndpointTable )
                  continue;
                break;
              }
              v9 = a4;
              v10 = a3;
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( v8 != (volatile signed __int32 *)-1LL )
              InetInspectDereferenceEndpoint((__int64)v8, v24);
            v11 = v29;
            v8 = 0LL;
          }
        }
        else
        {
          if ( (v15 & 0x20) != 0 )
          {
            v8 = WfpAleAcquireStackEndpoint((_DWORD *)(v27 - 520), &v24);
            if ( v8 )
            {
              v16 = WfpAleDoesEndpointMatchEnumTemplate(v14, v14, a1, (__int64)&v26);
              if ( v26 )
                goto LABEL_44;
              if ( v16 )
              {
                v26 = WfpAleCopyEndpointToPublic((_QWORD *)v14, v14, a2, v10, v9);
                if ( v26 )
                {
LABEL_44:
                  LODWORD(v6) = v25;
                  goto LABEL_36;
                }
                ++v7;
              }
              if ( v8 != (volatile signed __int32 *)-1LL )
                InetInspectDereferenceEndpoint((__int64)v8, v24);
              v8 = 0LL;
            }
          }
          ++v12;
        }
        if ( v12 >= 0x64 )
        {
          KeReleaseInStackQueuedSpinLock(&v28);
          RtlAcquireScalableWriteLock((__int64)endpointHandleTable + v11 + 64, &v28);
          v12 = 0;
        }
      }
      RtlEndEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      KeReleaseInStackQueuedSpinLock(&v28);
      v5 = endpointHandleTable;
      v6 = (unsigned int)(v25 + 1);
      v25 = v6;
      if ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable )
        continue;
      break;
    }
  }
  *a5 = v7;
LABEL_36:
  if ( (unsigned __int64)v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    InetInspectDereferenceEndpoint((__int64)v8, v24);
  if ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable )
  {
    RtlEndEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    KeReleaseInStackQueuedSpinLock(&v28);
  }
  v22 = v26;
  if ( v26 )
    WfpReportError(v26, (int)"WfpAleEnumEndpoints");
  return v22;
}
