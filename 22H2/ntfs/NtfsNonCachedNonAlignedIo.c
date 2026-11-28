/*
 * XREFs of NtfsNonCachedNonAlignedIo @ 0x1C0046368
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x1C00034EC (NtfsLockUserBuffer.c)
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsBuildAlignedMdl @ 0x1C0044E64 (NtfsBuildAlignedMdl.c)
 */

__int64 __fastcall NtfsNonCachedNonAlignedIo(__int64 a1, struct _KTHREAD **Irp, __int64 a3, __int64 a4, ULONG a5)
{
  int v9; // r15d
  struct _KTHREAD *v10; // r12
  struct _KTHREAD *v11; // r13
  struct _KTHREAD **v12; // rax
  __int64 v13; // rcx
  struct _KTHREAD *v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // edi

  v9 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 364LL);
  NtfsLockUserBuffer(a1, (__int64)Irp, IoWriteAccess, *((_DWORD *)Irp[23] + 2));
  NtfsBuildAlignedMdl(a1, (__int64)Irp, a3, a4, a5, v9, (_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL));
  v10 = Irp[1];
  v11 = Irp[14];
  v12 = *(struct _KTHREAD ***)(*(_QWORD *)(a1 + 200) + 32LL);
  if ( v12 )
  {
    Irp[1] = *v12;
    v13 = **(_QWORD **)(*(_QWORD *)(a1 + 200) + 32LL);
    if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
      v14 = *(struct _KTHREAD **)(v13 + 24);
    else
      v14 = (struct _KTHREAD *)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000010u);
    Irp[14] = v14;
  }
  v16 = NtfsNonCachedIo(a1, Irp, a3, (_SLIST_ENTRY *)(a4 & -v9), (-v9 & (a4 + a5 + v9 - 1)) - (a4 & -v9), 0);
  if ( v16 != 259 )
  {
    Irp[1] = v10;
    Irp[14] = v11;
    if ( *((int *)Irp + 12) >= 0 )
    {
      Irp[7] = (struct _KTHREAD *)a5;
      LOBYTE(v15) = 1;
      KeFlushIoBuffers(Irp[1], v15, 0LL);
    }
  }
  return v16;
}
