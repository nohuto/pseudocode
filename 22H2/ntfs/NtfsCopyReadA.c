/*
 * XREFs of NtfsCopyReadA @ 0x1C00ED770
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C00094A0 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C00095B0 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000F2BC (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAcquirePagingShared @ 0x1C00C9C60 (NtfsAcquirePagingShared.c)
 */

char __fastcall NtfsCopyReadA(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r13
  char v10; // si
  LONGLONG v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int64 v14; // r14
  __int64 v15; // rax
  char v16; // bl
  __int64 v17; // rax
  char v18; // al
  LONGLONG v19; // rax
  bool v20; // cc
  LARGE_INTEGER *v21; // rbx
  __int64 v22; // r8
  _FILE_OBJECT *v23; // r13
  __int64 v24; // rdx
  __int16 v25; // r8
  _FILE_OBJECT *v26; // rcx
  __int16 v27; // r9
  __int64 v28; // r9
  char v31[6]; // [rsp+42h] [rbp-2A6h] BYREF
  _BYTE *v32; // [rsp+48h] [rbp-2A0h] BYREF
  _FILE_OBJECT *v33; // [rsp+50h] [rbp-298h]
  LARGE_INTEGER *v34; // [rsp+58h] [rbp-290h]
  __int64 v35; // [rsp+60h] [rbp-288h]
  __int64 v36; // [rsp+68h] [rbp-280h]
  __int64 v37; // [rsp+70h] [rbp-278h]
  __int64 v38; // [rsp+78h] [rbp-270h]
  __int64 v39; // [rsp+80h] [rbp-268h]
  __int64 v40; // [rsp+88h] [rbp-260h]
  __int128 v41; // [rsp+90h] [rbp-258h] BYREF
  LONGLONG v42; // [rsp+A0h] [rbp-248h]
  _BYTE v43[496]; // [rsp+B0h] [rbp-238h] BYREF

  v7 = a3;
  v34 = a2;
  v33 = a1;
  v36 = a6;
  v41 = 0LL;
  v42 = 0LL;
  v31[0] = 0;
  v10 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    if ( !(_DWORD)v7 )
    {
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = 0LL;
      return 1;
    }
    memset(v43, 0, sizeof(v43));
    v32 = v43;
    if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart >= v7 )
    {
      v11 = a2->QuadPart + v7;
      v12 = *((_QWORD *)a1 + 3);
      v38 = v12;
      v37 = *((_QWORD *)a1 + 4);
      if ( (*(_DWORD *)(v12 + 496) & 0x10000000) == 0 )
      {
        KeEnterCriticalRegion();
        memset(v43, 0, sizeof(v43));
        NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v32);
        v13 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL);
        v14 = (unsigned __int64)v32;
        *((_QWORD *)v32 + 12) = v13;
        if ( v13 && (*(_DWORD *)(v13 + 24) & 0x20000) != 0 )
          *(_DWORD *)(v14 + 16) |= 0x100000u;
        else
          *(_DWORD *)(v14 + 16) &= ~0x100000u;
        if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 24LL) & 0x40000) != 0
          && (*(_DWORD *)(*(_QWORD *)(v12 + 168) + 4LL) & 0x100) == 0
          && (*(_DWORD *)(v12 + 496) & 0x20) == 0
          && ((*(_WORD *)(v12 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v12 + 184) & 8) != 0)
          && *(_DWORD *)(v12 + 240) == 128
          && !*(_DWORD *)(v12 + 432) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 3866812LL);
          *(_DWORD *)a7 = -1073740646;
          *(_QWORD *)(a7 + 8) = 0LL;
          v14 = (unsigned __int64)v32;
          goto LABEL_88;
        }
        if ( a4 )
          FsRtlIncrementCcFastReadWait();
        else
          FsRtlIncrementCcFastReadNoWait();
        if ( !*(_QWORD *)(v12 + 16) || !NtfsAcquirePagingShared(v14, v12, a4, 0LL) )
        {
          FsRtlIncrementCcFastReadResourceMiss();
LABEL_88:
          v16 = 0;
LABEL_89:
          NtfsCleanupIrpContext(v14, 0);
          KeLeaveCriticalRegion();
          return v16;
        }
        v15 = *(_QWORD *)(v12 + 512);
        if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 64) + 4LL) & 1) != 0
          || *((_QWORD *)a1 + 5) != *(_QWORD *)(v12 + 272) + 16LL )
        {
          v16 = 0;
LABEL_84:
          if ( *(_WORD *)v12 != 1794 )
            v12 = *(_QWORD *)(v12 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
          goto LABEL_89;
        }
        v17 = v12 + 104;
        v35 = v12 + 104;
        if ( v11 <= *(_QWORD *)(v12 + 40) )
        {
          v35 = v12 + 104;
        }
        else
        {
          FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
          v10 = 1;
          v17 = v12 + 104;
        }
        v40 = v17;
        v39 = v12 + 144;
        NtfsGetScbFileSizes(v12, &v41, v10);
        if ( v11 > v42 )
        {
          while ( !v10 )
          {
            FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
            v10 = 1;
            NtfsGetScbFileSizes(v12, &v41, 1);
            if ( v11 <= v42 )
              goto LABEL_36;
          }
          NtfsGetIoAtEof(v14, v12, v34->QuadPart, v7, 1, v31);
        }
LABEL_36:
        if ( v10 )
          FsRtlReleaseHeaderMutex(v35, v12 + 144);
        if ( !*((_QWORD *)v33 + 6)
          || (v18 = *(_BYTE *)(v12 + 5)) == 0
          || v18 == 2 && !NtfsFastIoCheckIfPossibleInternal(v14, v33, v34, v7, a5, 1) )
        {
          FsRtlIncrementCcFastReadNotPossible();
          v16 = 0;
LABEL_82:
          if ( v31[0] )
          {
            FsRtlReleaseEofLock(v35, v12 + 144);
            *(_QWORD *)(v14 + 56) = 0LL;
          }
          goto LABEL_84;
        }
        v19 = *(_QWORD *)(v12 + 32);
        v20 = v11 <= v19;
        v21 = v34;
        if ( !v20 )
        {
          if ( v34->QuadPart >= v19 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3866963LL);
            *(_DWORD *)a7 = -1073741807;
            *(_QWORD *)(a7 + 8) = 0LL;
            v16 = 1;
            v14 = (unsigned __int64)v32;
            goto LABEL_82;
          }
          LODWORD(v7) = v19 - v34->QuadPart;
        }
        IoSetTopLevelIrp((PIRP)4);
        *(_DWORD *)a7 = 0;
        v22 = (unsigned int)v7;
        v23 = v33;
        v16 = CcCopyReadEx(v33, v21, v22, a4, v36, a7, 0LL);
        if ( !v16 )
        {
LABEL_80:
          IoSetTopLevelIrp(0LL);
          goto LABEL_82;
        }
        v24 = *(_QWORD *)(v12 + 168);
        v33 = 0LL;
        v25 = *(_WORD *)(*(_QWORD *)(v24 + 104) + 4LL);
        if ( v37
          && (*(_DWORD *)(v37 + 4) & 0x40) == 0
          && ((dword_1C0095154 & 1) == 0 || (v25 & 6) != 0 || (*(_DWORD *)(v24 + 4) & 0x10) != 0) )
        {
          v26 = (_FILE_OBJECT *)MEMORY[0xFFFFF78000000014];
          v33 = (_FILE_OBJECT *)MEMORY[0xFFFFF78000000014];
          v27 = *(_WORD *)(*(_QWORD *)(v24 + 104) + 4LL);
          if ( (v27 & 7) != 0 )
          {
            _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v24 + 104) + 4LL), 0xFFF8u);
            v26 = v33;
            if ( (v27 & 2) != 0 )
              *(_QWORD *)(v24 + 136) = v33;
            if ( (v27 & 4) != 0 )
              *(_QWORD *)(v24 + 144) = v26;
            if ( (v27 & 1) != 0 && ((dword_1C0095154 & 1) == 0 || (v27 & 6) != 0 || (*(_DWORD *)(v24 + 4) & 0x10) != 0) )
              *(_QWORD *)(v24 + 192) = v26;
          }
          if ( (v25 & 1) == 0 )
            *(_QWORD *)(v24 + 192) = v26;
        }
        else
        {
          if ( (v25 & 7) == 0 )
          {
LABEL_79:
            *((_DWORD *)v23 + 20) |= 0x80000u;
            *((_QWORD *)v23 + 13) = v34->QuadPart + *(_QWORD *)(a7 + 8);
            goto LABEL_80;
          }
          v28 = MEMORY[0xFFFFF78000000014];
          if ( (*(_WORD *)(*(_QWORD *)(v24 + 104) + 4LL) & 7) != 0 )
            _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v24 + 104) + 4LL), 0xFFF8u);
          if ( (v25 & 2) != 0 )
            *(_QWORD *)(v24 + 136) = v28;
          if ( (v25 & 4) != 0 )
            *(_QWORD *)(v24 + 144) = v28;
          if ( (v25 & 1) != 0 && ((dword_1C0095154 & 1) == 0 || (v25 & 6) != 0 || (*(_DWORD *)(v24 + 4) & 0x10) != 0) )
            *(_QWORD *)(v24 + 192) = v28;
        }
        v14 = (unsigned __int64)v32;
        goto LABEL_79;
      }
    }
  }
  return 0;
}
