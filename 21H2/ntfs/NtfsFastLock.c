/*
 * XREFs of NtfsFastLock @ 0x1C0157290
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCreateFileLock @ 0x1C015764C (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastLock(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        PIO_STATUS_BLOCK Iosb)
{
  char v9; // r15
  char v10; // r12
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r13
  char v14; // di
  __int64 v15; // rax
  __int64 v16; // r14
  BOOLEAN v17; // si
  __int64 v18; // rax
  __int64 v19; // rdx
  char v21; // [rsp+60h] [rbp-278h]
  char v22; // [rsp+61h] [rbp-277h]
  BOOLEAN v23; // [rsp+62h] [rbp-276h]
  char v24; // [rsp+63h] [rbp-275h]
  unsigned __int64 v25[2]; // [rsp+68h] [rbp-270h] BYREF
  PEPROCESS ProcessId; // [rsp+78h] [rbp-260h]
  PLARGE_INTEGER Length; // [rsp+80h] [rbp-258h]
  PLARGE_INTEGER FileOffset; // [rsp+88h] [rbp-250h]
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-248h]
  __int64 v30; // [rsp+98h] [rbp-240h]
  _BYTE v31[496]; // [rsp+A0h] [rbp-238h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  FileObject = a1;
  memset(v31, 0, sizeof(v31));
  v25[0] = (unsigned __int64)v31;
  v24 = 0;
  v9 = 0;
  v22 = 0;
  v10 = 0;
  v21 = 0;
  v11 = *((_QWORD *)a1 + 4);
  if ( v11 && *(_BYTE *)(v11 + 88) == 2 )
    v12 = *((_QWORD *)a1 + 3);
  else
    v12 = 0LL;
  v25[1] = v12;
  if ( v12 )
  {
    v30 = *(_QWORD *)(v12 + 168);
    v13 = v30;
    KeEnterCriticalRegion();
    memset(v31, 0, sizeof(v31));
    v14 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, v25);
    v15 = *(_QWORD *)(v13 + 96);
    v16 = v25[0];
    *(_QWORD *)(v25[0] + 96) = v15;
    if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
      *(_DWORD *)(v16 + 16) |= 0x100000u;
    else
      *(_DWORD *)(v16 + 16) &= ~0x100000u;
    if ( *(_QWORD *)(v12 + 552) )
    {
      NtfsAcquireSharedFcb(v16, v13, v12, 1);
      v9 = 1;
      v22 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb(v16, v13, v12, 1);
      v24 = 1;
    }
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || (*(_DWORD *)(v12 + 496) & 0x40) != 0 )
    {
      v17 = 0;
      v23 = 0;
    }
    else
    {
      if ( (!*(_QWORD *)(v12 + 88) || FsRtlOplockIsFastIoPossible((POPLOCK)(v12 + 88)))
        && (*(_QWORD *)(v12 + 552) || (unsigned __int8)NtfsCreateFileLock(v12, 0LL)) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v12 + 552) + 88LL), 1u);
        v21 = 1;
        v9 = v22;
        v16 = v25[0];
        if ( v22 )
        {
          NtfsReleaseFcbEx(v25[0], v13, 0);
          v9 = 0;
          v22 = 0;
        }
        v17 = FsRtlPrivateLock(
                *(PFILE_LOCK *)(v12 + 552),
                FileObject,
                FileOffset,
                Length,
                ProcessId,
                Key,
                FailImmediately,
                ExclusiveLock,
                Iosb,
                0LL,
                0LL,
                0);
        v23 = v17;
        if ( v17 && *(_BYTE *)(v12 + 5) == 1 )
        {
          FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
          if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v12 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v12 + 88)) )
          {
            if ( *(_DWORD *)(v12 + 436)
              || (v18 = *(_QWORD *)(v12 + 552)) != 0 && *(_BYTE *)(v18 + 16)
              || (v19 = *(_QWORD *)(v12 + 176),
                  (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v12 + 496) & 0x4000000) != 0)
              || *(_QWORD *)(v12 + 512)
              || *(_QWORD *)(v19 + 40) )
            {
              v14 = 2;
            }
          }
          else
          {
            v14 = 0;
          }
          *(_BYTE *)(v12 + 5) = v14;
          FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
        }
      }
      else
      {
        v17 = 0;
        v23 = 0;
      }
      v10 = v21;
    }
    if ( v10 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 552) + 88LL));
      v16 = v25[0];
      v17 = v23;
      v9 = v22;
    }
    if ( v24 || v9 )
      NtfsReleaseFcbEx(v16, v13, 0);
    NtfsCleanupIrpContext(v16, 0);
    KeLeaveCriticalRegion();
    return v17;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1376471LL);
    Iosb->Status = -1073741811;
    Iosb->Information = 0LL;
    return 1;
  }
}
