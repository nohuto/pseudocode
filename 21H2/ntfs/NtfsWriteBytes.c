/*
 * XREFs of NtfsWriteBytes @ 0x1C001E5CC
 * Callers:
 *     NtfsExtendDataStream @ 0x1C00D8728 (NtfsExtendDataStream.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DBC4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeallocateClusters @ 0x1C0113CEC (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0116404 (NtfsAllocateClustersPriv.c)
 *     NtfsSetSparse @ 0x1C014A25C (NtfsSetSparse.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNonCachedIo @ 0x1C00152D0 (NtfsNonCachedIo.c)
 *     NtfsInitializeIoContext @ 0x1C0018008 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C001F238 (NtfsFreeIoContext.c)
 *     NtfsBuildZeroMdl @ 0x1C001FD18 (NtfsBuildZeroMdl.c)
 *     memset @ 0x1C0036C80 (memset.c)
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  ULONG v9; // r15d
  __int64 v10; // rsi
  char v11; // r12
  char *v12; // r13
  PIRP v13; // rax
  __int64 v14; // rcx
  PIRP v15; // rdi
  ULONG v16; // r14d
  __int64 v17; // rdx
  __int16 v18; // ax
  bool v19; // cf
  int v20; // eax
  __int64 v21; // rdx
  char *v22; // r13
  struct _MDL *Mdl; // rax
  struct _MDL *v24; // rcx
  char v25; // [rsp+30h] [rbp-D8h]
  char v26; // [rsp+32h] [rbp-D6h]
  int v27; // [rsp+34h] [rbp-D4h]
  int v28; // [rsp+38h] [rbp-D0h]
  int v29; // [rsp+48h] [rbp-C0h]
  __int64 v30; // [rsp+60h] [rbp-A8h]
  _SLIST_ENTRY v31[9]; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+128h] [rbp+20h] BYREF

  StartingOffset = a4;
  v26 = *(_BYTE *)(a1 + 28);
  v25 = 0;
  v9 = a6;
  v27 = a6;
  v28 = 0;
  v10 = 0LL;
  memset(v31, 0, 0x58uLL);
  v11 = 0;
  v29 = *(_DWORD *)(a1 + 12) | 1;
  v30 = *(_QWORD *)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 12) = v29 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v31, 0);
  v12 = Buffer;
  v13 = IoBuildAsynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL),
          Buffer,
          v9,
          &StartingOffset,
          0LL);
  v15 = v13;
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799625LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799625LL);
  }
  --*((_BYTE *)v13 + 67);
  *((_QWORD *)v13 + 23) -= 72LL;
  if ( !v12 )
  {
    v10 = NtfsBuildZeroMdl(v14, v9);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799652LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799652LL);
    }
    *((_QWORD *)v15 + 14) = 0LL;
    v11 = 1;
  }
  while ( v9 )
  {
    v16 = v9;
    if ( v11 )
    {
      v16 = *(_DWORD *)(v10 + 40);
      if ( v9 < v16 )
        v16 = v9;
    }
    else
    {
      v22 = &v12[v27 - v9];
      while ( 1 )
      {
        Mdl = IoAllocateMdl(v22, v16, 0, 0, 0LL);
        v10 = (__int64)Mdl;
        if ( Mdl )
          break;
        v16 = (v16 >> 1) & 0x7FFFF000;
        if ( v16 <= 0x1000 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799683LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799683LL);
        }
      }
      MmProbeAndLockPages(Mdl, *((_BYTE *)v15 + 64), IoReadAccess);
      v25 = 1;
      v12 = Buffer;
    }
    if ( !v11 )
      *((_QWORD *)v15 + 14) = &v12[v27 - v9];
    MmMdlPageContentsState(v10, 1LL);
    *((_QWORD *)v15 + 1) = v10;
    v17 = *((_QWORD *)v15 + 23);
    *(_QWORD *)(v17 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 248) + 8LL);
    *(_DWORD *)(v17 + 8) = v16;
    *(LARGE_INTEGER *)(v17 + 24) = StartingOffset;
    v18 = a7;
    *(_BYTE *)(v17 + 2) |= a7;
    *(_BYTE *)(a1 + 28) = 4;
    v19 = (v18 & 0x100) != 0;
    v20 = v28;
    if ( v19 )
    {
      v20 = v28 | 4;
      v28 |= 4u;
    }
    NtfsNonCachedIo(a1, (struct _KTHREAD **)v15, a3, (_SLIST_ENTRY *)StartingOffset.QuadPart, v16, v20);
    v21 = *((unsigned int *)v15 + 12);
    if ( (int)v21 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v21 < 0xFFFFFFED
        && (_DWORD)v21 != -1073741802
        && (unsigned int)(v21 + 2147483643) > 1
        && (_DWORD)v21 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v21, 799768LL);
      }
      NtfsRaiseStatusInternal(a1, *((_DWORD *)v15 + 12), 0, 0, 799768LL);
    }
    if ( *((_QWORD *)v15 + 7) != v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225705LL, 799772LL);
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 799772LL);
    }
    if ( !v11 )
    {
      MmUnlockPages(*((PMDL *)v15 + 1));
      v25 = 0;
      IoFreeMdl(*((PMDL *)v15 + 1));
    }
    *((_QWORD *)v15 + 1) = 0LL;
    v9 -= v16;
    a6 = v9;
    StartingOffset.QuadPart += v16;
    v12 = Buffer;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 200) = v30;
  *(_DWORD *)(a1 + 12) |= v29 & 0x80000030;
  *(_BYTE *)(a1 + 28) = v26;
  if ( !v11 )
  {
    v24 = (struct _MDL *)*((_QWORD *)v15 + 1);
    if ( v24 )
    {
      if ( v25 )
      {
        MmUnlockPages(v24);
        v24 = (struct _MDL *)*((_QWORD *)v15 + 1);
      }
      IoFreeMdl(v24);
    }
  }
  IoFreeIrp(v15);
  if ( v11 )
  {
    if ( (*(_BYTE *)(v10 + 10) & 5) == 1 )
      MmUnmapLockedPages(*(PVOID *)(v10 + 24), (PMDL)v10);
    IoFreeMdl((PMDL)v10);
  }
}
