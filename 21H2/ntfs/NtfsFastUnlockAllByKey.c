/*
 * XREFs of NtfsFastUnlockAllByKey @ 0x1C0233770
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCreateFileLock @ 0x1C015764C (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastUnlockAllByKey(_FILE_OBJECT *FileObject, struct _KPROCESS *a2, ULONG a3, __int64 a4)
{
  __int64 v6; // rax
  char v7; // si
  __int64 v8; // rbx
  __int64 v10; // r14
  char v11; // di
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  struct _ERESOURCE *v15; // rcx
  _BYTE *v16; // [rsp+30h] [rbp-258h] BYREF
  ULONG Key; // [rsp+38h] [rbp-250h]
  PEPROCESS ProcessId; // [rsp+40h] [rbp-248h]
  __int64 v19; // [rsp+48h] [rbp-240h]
  _BYTE v20[496]; // [rsp+50h] [rbp-238h] BYREF

  Key = a3;
  ProcessId = a2;
  memset(v20, 0, sizeof(v20));
  v16 = v20;
  *(_QWORD *)(a4 + 8) = 0LL;
  v6 = *((_QWORD *)FileObject + 4);
  v7 = 2;
  if ( v6 && *(_BYTE *)(v6 + 88) == 2 )
    v8 = *((_QWORD *)FileObject + 3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v19 = *(_QWORD *)(v8 + 168);
    v10 = v19;
    KeEnterCriticalRegion();
    memset(v20, 0, sizeof(v20));
    v11 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v16);
    NtfsSetIrpContextVcb((__int64)v16, *(_QWORD *)(v10 + 96));
    if ( *(_QWORD *)(v8 + 552) )
      NtfsAcquireResourceShared(v12, v10, 1u);
    else
      NtfsAcquireResourceExclusive(v12, v10, 1u);
    if ( FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) && (*(_QWORD *)(v8 + 552) || NtfsCreateFileLock(v8, 0)) )
    {
      *(_DWORD *)a4 = FsRtlFastUnlockAllByKey(*(PFILE_LOCK *)(v8 + 552), FileObject, ProcessId, Key, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v8 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
      {
        if ( !*(_DWORD *)(v8 + 436) )
        {
          v13 = *(_QWORD *)(v8 + 552);
          if ( !v13 || !*(_BYTE *)(v13 + 16) )
          {
            v14 = *(_QWORD *)(v8 + 176);
            if ( (*(_DWORD *)(v14 + 4) & 0x2000000) == 0
              && (*(_DWORD *)(v8 + 496) & 0x4000000) == 0
              && !*(_QWORD *)(v8 + 512)
              && !*(_QWORD *)(v14 + 40) )
            {
              v7 = 1;
            }
          }
        }
      }
      else
      {
        v7 = 0;
      }
      *(_BYTE *)(v8 + 5) = v7;
    }
    else
    {
      v11 = 0;
    }
    if ( *(_WORD *)v10 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(v10 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v16, 0);
    KeLeaveCriticalRegion();
    return v11;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1376943LL);
    *(_DWORD *)a4 = -1073741811;
    return 1;
  }
}
