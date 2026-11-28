/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1C0126370
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C01298E0 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00CB1C8 (NtfsDecrementScbCloseCount.c)
 *     NtfsReCheckShareAccess @ 0x1C0160474 (NtfsReCheckShareAccess.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(_DWORD *Context, _IRP *a2, __int64 a3, __int64 a4, char a5, int *a6)
{
  int v6; // r13d
  __int64 v8; // r15
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rdi
  int v12; // r12d
  __int64 v13; // r8
  __int16 v15; // dx
  __int64 v16; // rcx
  int v17; // r8d
  unsigned int v18; // r10d
  unsigned int v19; // r11d
  BOOL v20; // r12d
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int16 v24; // cx
  int v25; // ecx
  char v26; // si
  bool v27; // bl
  __int64 v28; // r14
  __int64 v29; // r13
  __int64 *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned int v35; // [rsp+C0h] [rbp+18h]
  bool v36; // [rsp+C0h] [rbp+18h]
  __int64 v37; // [rsp+C8h] [rbp+20h]

  v37 = a4;
  v6 = a3;
  v8 = 0LL;
  v9 = 0LL;
  v35 = 0;
  v10 = *(_QWORD *)(a3 + 176);
  v11 = *(_QWORD *)(a3 + 104);
  v12 = *(_DWORD *)(a3 + 156);
  if ( (*(_BYTE *)(v10 + 26) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) + 20LL) & 0x10027) != 0 )
  {
    if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v11 + 272) + 16LL)) )
    {
      LODWORD(v9) = -1073741757;
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)v9;
      v13 = 671615LL;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, v13);
      return (unsigned int)v9;
    }
    a4 = v37;
  }
  v15 = *(_WORD *)(v11 + 248);
  if ( v15 == 20 )
  {
    v16 = *(_QWORD *)(v11 + 256);
    if ( *(_QWORD *)v16 == 0x73006600450024LL
      && *(_QWORD *)(v16 + 8) == 0x6B006300610042LL
      && *(_DWORD *)(v16 + 16) == 7340149 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 671623LL);
      return 3221225506LL;
    }
  }
  if ( !*(_DWORD *)(v11 + 192) )
  {
    v25 = 2;
LABEL_68:
    *a6 = v25;
    if ( (*(_DWORD *)(v10 + 16) & 0x1000) != 0 )
    {
      v26 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 4LL) & 0x2000000) != 0 )
      {
        LODWORD(v9) = -1073741535;
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)v9;
        v13 = 671745LL;
        goto LABEL_6;
      }
    }
    else
    {
      v26 = 0;
    }
    if ( a5 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) + 20LL) & 2) == 0 && !v26 )
      return (unsigned int)v9;
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 196));
    v27 = 0;
    v28 = *(_QWORD *)(v11 + 512);
    if ( v28 )
    {
      v29 = *(_QWORD *)(v28 + 64);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v29 + 136), 1u);
      v30 = *(__int64 **)(v28 + 112);
      if ( v30 )
      {
        v31 = *v30;
        if ( *(_QWORD *)(v31 + 32) )
          v8 = v31;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v29 + 136));
      if ( v8 )
        v27 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v8 + 16), MmFlushForWrite) == 0;
    }
    if ( !v27 )
    {
      v32 = *(_QWORD *)(v11 + 272);
      if ( !*(_QWORD *)(v32 + 32) || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v32 + 16), MmFlushForWrite) )
      {
        LODWORD(v9) = v35;
LABEL_92:
        NtfsDecrementScbCloseCount((_WORD *)v11);
        return (unsigned int)v9;
      }
    }
    if ( v26 )
    {
      LODWORD(v9) = -1073741535;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_92;
      v33 = 671791LL;
    }
    else
    {
      LODWORD(v9) = -1073741757;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_92;
      v33 = 671795LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, v33);
    goto LABEL_92;
  }
  if ( (Context[107] & 0x80008) != 0 )
    goto LABEL_45;
  v36 = (v12 & 0x40) != 0;
  v17 = 0;
  v18 = *(unsigned __int16 *)(v10 + 26);
  v19 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) + 20LL);
  v20 = v36;
  if ( v36 && v36 )
  {
    if ( a4 )
      goto LABEL_27;
    if ( !v15 && ((v21 = *(_DWORD *)(v11 + 240), v21 == 128) || !v21 && (*(_DWORD *)(v11 + 184) & 0x10) != 0)
      || *(_DWORD *)(v11 + 240) == 160 )
    {
      v19 &= ~0x10000u;
      v18 |= 4u;
    }
  }
  if ( a4 )
  {
LABEL_27:
    v9 = a4 + 36;
    if ( v15 || (v22 = *(_DWORD *)(v11 + 240), v22 != 128) && (v22 || (*(_DWORD *)(v11 + 184) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(v11 + 240) != 160 )
        v17 = 192;
    }
  }
  LODWORD(v9) = IoCheckLinkShareAccess(v19, v18, *(_QWORD *)(v10 + 48), v11 + 212, v9, v17);
  if ( NtfsStatusDebugFlags
    && (_DWORD)v9
    && (_DWORD)v9 != 294
    && (unsigned int)(v9 - 298) > 1
    && (unsigned int)v9 < 0xFFFFFFED
    && (_DWORD)v9 != -1073741802
    && (unsigned int)(v9 + 2147483643) > 1
    && (_DWORD)v9 != 259
    && (_DWORD)v9 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, 680717LL);
  }
  v35 = v9;
  if ( (int)v9 >= 0 )
    goto LABEL_52;
  LODWORD(v9) = NtfsReCheckShareAccess(
                  v6,
                  *(unsigned __int8 *)(v10 + 19),
                  *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL),
                  *(unsigned __int16 *)(v10 + 26),
                  *(_QWORD *)(v10 + 48),
                  v20,
                  v11,
                  v37,
                  0);
  v35 = v9;
LABEL_45:
  if ( (int)v9 < 0 )
  {
    LODWORD(v9) = v35;
    if ( !NtfsStatusDebugFlags || v35 >= 0xFFFFFFED || v35 == -1073741802 || v35 + 2147483643 <= 1 || v35 == -1073741608 )
      return (unsigned int)v9;
    v13 = 671684LL;
    goto LABEL_6;
  }
LABEL_52:
  v23 = *(_DWORD *)(v11 + 240);
  if ( v23 != 128 || (v24 = *(_WORD *)v11, *(_WORD *)v11 != 1797) )
  {
    if ( v23 != 160 )
      goto LABEL_66;
    if ( *(_WORD *)(v11 + 248) != 8 )
      goto LABEL_66;
    if ( **(_QWORD **)(v11 + 256) != 0x30003300490024LL )
      goto LABEL_66;
    v24 = *(_WORD *)v11;
    if ( *(_WORD *)v11 != 1796 && *(_WORD *)v11 != 1795 )
      goto LABEL_66;
  }
  if ( (*(_DWORD *)(v10 + 16) & 0x100000) != 0 )
  {
    if ( v24 != 1797 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 671699LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 671699LL);
    }
    if ( *(_DWORD *)(v11 + 192) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 671704LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 671704LL);
    }
  }
  LODWORD(v9) = FsRtlCheckOplock((POPLOCK)(v11 + 88), a2, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  v35 = v9;
  if ( (_DWORD)v9 != 259 )
  {
LABEL_66:
    v25 = 1;
    goto LABEL_68;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 871LL, 671721LL);
  return 871LL;
}
