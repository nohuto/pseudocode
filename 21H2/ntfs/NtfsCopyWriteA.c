/*
 * XREFs of NtfsCopyWriteA @ 0x1C0106C90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetIoAtEof @ 0x1C000C4C0 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C000CE90 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C00240D8 (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAcquirePagingShared @ 0x1C00CBC50 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012D270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C014D5E0 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsCopyWriteA(
        __int64 *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r15
  LONGLONG v10; // rdi
  char v11; // r13
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  LONGLONG QuadPart; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  BOOLEAN v22; // r8
  char v23; // cl
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  int v28; // edx
  signed __int64 v29; // rcx
  signed __int64 v30; // r8
  __int64 v31; // r15
  __int64 v32; // r14
  __int64 v33; // r14
  _FILE_OBJECT *v34; // r13
  char v35; // cl
  unsigned int v36; // r15d
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int16 v40; // r9
  int v41; // ecx
  int v42; // ecx
  signed __int64 v43; // rdx
  signed __int64 v44; // r8
  int v45; // ecx
  signed __int64 v46; // rdx
  signed __int64 v47; // r8
  signed __int64 v48; // r9
  char v50; // [rsp+30h] [rbp-2F8h]
  char v52[6]; // [rsp+32h] [rbp-2F6h] BYREF
  _BYTE *v53; // [rsp+38h] [rbp-2F0h] BYREF
  __int64 v54; // [rsp+40h] [rbp-2E8h]
  LARGE_INTEGER v55; // [rsp+48h] [rbp-2E0h] BYREF
  ULONG v56; // [rsp+50h] [rbp-2D8h]
  __int64 v57; // [rsp+58h] [rbp-2D0h]
  LONGLONG v58; // [rsp+60h] [rbp-2C8h]
  __int64 v59; // [rsp+68h] [rbp-2C0h]
  __int64 v60; // [rsp+70h] [rbp-2B8h]
  __int64 v61; // [rsp+78h] [rbp-2B0h]
  _FILE_OBJECT *v62; // [rsp+88h] [rbp-2A0h]
  __int64 v63; // [rsp+90h] [rbp-298h]
  __int64 v64; // [rsp+98h] [rbp-290h]
  PFILE_OBJECT v65; // [rsp+A0h] [rbp-288h]
  __int64 v66; // [rsp+A8h] [rbp-280h]
  __int64 v67; // [rsp+B8h] [rbp-270h]
  __int64 v68; // [rsp+C0h] [rbp-268h]
  __int64 v69; // [rsp+C8h] [rbp-260h]
  __int128 v70; // [rsp+D0h] [rbp-258h] BYREF
  __int64 v71; // [rsp+E0h] [rbp-248h]
  _BYTE v72[496]; // [rsp+F0h] [rbp-238h] BYREF

  v7 = Length;
  LODWORD(v54) = Length;
  v62 = (_FILE_OBJECT *)FileObject;
  v65 = (PFILE_OBJECT)FileObject;
  v56 = Length;
  v63 = a6;
  v10 = 0LL;
  v58 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v52[0] = 0;
  v11 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  v60 = FileObject[3];
  v61 = v60;
  v12 = v60;
  v64 = v60;
  v59 = FileObject[4];
  v67 = v59;
  v69 = v59;
  v68 = v59;
  if ( (*(_DWORD *)(v60 + 496) & 0x10000000) != 0 )
    return 0;
  if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v7, a4, 0) )
    return 0;
  if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v7) )
    return 0;
  if ( !*(_QWORD *)(v60 + 16) )
    return 0;
  v13 = *(_QWORD *)(v60 + 512);
  if ( v13 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 64) + 4LL) & 1) != 0 )
      return 0;
  }
  if ( (*(_DWORD *)(v60 + 184) & 0x10) != 0 )
  {
    v14 = *(_QWORD *)(v60 + 168);
    v15 = *(_QWORD *)(v14 + 328);
    if ( (!v15 || !*(_QWORD *)(v15 + 24)) && (*(_DWORD *)(v14 + 4) & 0x20020100) == 0x20000000 )
      return 0;
  }
  if ( FileObject[5] != *(_QWORD *)(v60 + 272) + 16LL )
    return 0;
  *(_DWORD *)a7 = 0;
  *(_QWORD *)(a7 + 8) = v7;
  if ( (_DWORD)v7 )
  {
    KeEnterCriticalRegion();
    v53 = v72;
    memset(v72, 0, sizeof(v72));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v53);
    v16 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL);
    v17 = (unsigned __int64)v53;
    *((_QWORD *)v53 + 12) = v16;
    if ( v16 && (*(_DWORD *)(v16 + 24) & 0x20000) != 0 )
      *(_DWORD *)(v17 + 16) |= 0x100000u;
    else
      *((_DWORD *)v53 + 4) &= ~0x100000u;
    QuadPart = FileOffset->QuadPart;
    v19 = FileOffset->QuadPart + v7;
    v57 = v19;
    v55.QuadPart = QuadPart;
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v12 + 168) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(v12 + 496) & 0x20) == 0
      && ((*(_WORD *)(v12 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v12 + 184) & 8) != 0)
      && *(_DWORD *)(v12 + 240) == 128
      && !*(_DWORD *)(v12 + 432) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 3867313LL);
      *(_DWORD *)a7 = -1073740646;
      *(_QWORD *)(a7 + 8) = 0LL;
      v50 = 0;
      goto LABEL_149;
    }
    v20 = v12;
    v21 = (__int64)v53;
    if ( *(_BYTE *)(v12 + 444) )
    {
      v22 = a4;
    }
    else
    {
      v23 = NtfsAcquirePagingShared((__int64)v53, v12, a4, 0LL);
      if ( !v23 || !*(_BYTE *)(v12 + 444) )
      {
LABEL_36:
        v50 = v23;
        if ( !v23 )
        {
LABEL_149:
          NtfsCleanupIrpContext((__int64)v53, 0);
          KeLeaveCriticalRegion();
          return v50;
        }
        if ( (*(_DWORD *)(v12 + 184) & 0x10) == 0
          || (v25 = *(_QWORD *)(v12 + 168), (v26 = *(_QWORD *)(v25 + 328)) != 0) && *(_QWORD *)(v26 + 24)
          || (v27 = *(_DWORD *)(v25 + 4), (v27 & 0x20100) != 0)
          || (v27 & 0x20000000) == 0 && ((v27 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v25)) )
        {
          if ( FileOffset->QuadPart < 0 || v19 > *(_QWORD *)(v12 + 40) )
          {
            v31 = v12 + 144;
            goto LABEL_59;
          }
          v31 = v12 + 144;
          while ( 1 )
          {
            NtfsGetScbFileSizes(v12, &v70, v11);
            if ( FileOffset->QuadPart >= 0 && v19 <= v71 )
              break;
            if ( v11 )
            {
              v32 = (unsigned int)v54;
              NtfsGetIoAtEof((__int64)v53, v12, FileOffset->QuadPart, (unsigned int)v54, 1, v52);
              if ( v52[0] )
              {
                if ( FileOffset->QuadPart < 0 )
                  v55 = *(LARGE_INTEGER *)(v12 + 32);
                v19 = v32 + v55.QuadPart;
                v57 = v32 + v55.QuadPart;
                v10 = *(_QWORD *)(v12 + 32);
                v58 = v10;
                if ( v32 + v55.QuadPart > v10 && ((*(_DWORD *)(v12 + 184) & 8) != 0 || v19 > *(_QWORD *)(v12 + 24)) )
                {
                  v19 = 0x7FFFFFFFFFFFFFFFLL;
                  v57 = 0x7FFFFFFFFFFFFFFFLL;
                }
              }
              break;
            }
LABEL_59:
            FsRtlAcquireHeaderMutex(v12 + 104, v31);
            v11 = 1;
          }
          v33 = v19;
          v66 = v19;
          if ( v11 )
            FsRtlReleaseHeaderMutex(v12 + 104, v31);
          v34 = v62;
          if ( *((_QWORD *)v62 + 6) )
          {
            v35 = *(_BYTE *)(v12 + 5);
            if ( v35 )
            {
              if ( v19 <= *(_QWORD *)(v12 + 24) && v55.QuadPart <= *(_QWORD *)(v12 + 40) )
              {
                v36 = v54;
                if ( v35 != 2 || NtfsFastIoCheckIfPossibleInternal((__int64)v53, v62, &v55, v54, a5, 0) )
                {
                  IoSetTopLevelIrp((PIRP)4);
                  v50 = CcCopyWriteEx(v34, &v55, v36, a4, v63, 0LL);
                  IoSetTopLevelIrp(0LL);
                  if ( v50 )
                  {
                    v37 = *(_QWORD *)(v12 + 168);
                    v38 = v68;
                    if ( !v68 || (*(_BYTE *)(v68 + 4) & 0x70) == 0x70 )
                    {
                      NtfsUpdateFileTimestampsFromNonpagedFcb(*(_QWORD *)(v12 + 168), 0LL);
                    }
                    else
                    {
                      v39 = MEMORY[0xFFFFF78000000014];
                      v54 = MEMORY[0xFFFFF78000000014];
                      v40 = *(_WORD *)(*(_QWORD *)(v37 + 104) + 4LL);
                      if ( (v40 & 7) != 0 )
                      {
                        _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v37 + 104) + 4LL), 0xFFF8u);
                        v39 = v54;
                        if ( (v40 & 2) != 0 )
                          *(_QWORD *)(v37 + 136) = v54;
                        if ( (v40 & 4) != 0 )
                          *(_QWORD *)(v37 + 144) = v39;
                        if ( (v40 & 1) != 0
                          && ((dword_1C0097754 & 1) == 0 || (v40 & 6) != 0 || (*(_DWORD *)(v37 + 4) & 0x10) != 0) )
                        {
                          *(_QWORD *)(v37 + 192) = v39;
                        }
                      }
                      v41 = *(_DWORD *)(v38 + 4);
                      if ( (v41 & 0x10) == 0 && (v40 & 2) == 0 )
                      {
                        *(_QWORD *)(v37 + 136) = v39;
                        v41 = *(_DWORD *)(v59 + 4);
                      }
                      if ( (v41 & 0x20) == 0 && (v40 & 4) == 0 )
                      {
                        *(_QWORD *)(v37 + 144) = v39;
                        v41 = *(_DWORD *)(v69 + 4);
                      }
                      if ( (v41 & 0x40) == 0
                        && (v40 & 1) == 0
                        && ((dword_1C0097754 & 1) == 0
                         || (v41 & 0x30) != 0x30
                         || (v40 & 6) != 0
                         || (*(_DWORD *)(v37 + 4) & 0x10) != 0) )
                      {
                        *(_QWORD *)(v37 + 192) = v39;
                      }
                    }
                    *((_DWORD *)v34 + 20) |= 0x1000u;
                    *((_QWORD *)v34 + 13) = v55.QuadPart + v36;
                    if ( !v52[0] )
                      goto LABEL_146;
                    FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
                    *((_DWORD *)v34 + 20) |= 0x2000u;
                    if ( v19 <= *(_QWORD *)(v12 + 32) )
                    {
LABEL_123:
                      v45 = *(_DWORD *)(v12 + 184);
                      if ( (v45 & 0x20000) != 0 && v19 <= *(_QWORD *)(v12 + 40) )
                        goto LABEL_136;
                      if ( (v45 & 0x200) != 0 )
                        v45 = *(_DWORD *)(v61 + 184);
                      if ( (v45 & 0x20000) != 0 )
                      {
                        v46 = *(_QWORD *)(v12 + 448);
                        if ( v46 < v19 )
                        {
LABEL_134:
                          *(_QWORD *)(v12 + 448) = v19;
                          goto LABEL_135;
                        }
                        if ( *(_QWORD *)(v12 + 40) > v19 )
                        {
                          if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) && v19 != 0x7FFFFFFFFFFFFFFFLL )
                          {
                            v47 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                            if ( v47 < v46 )
                              *(_QWORD *)(v12 + 448) = v47;
                            goto LABEL_135;
                          }
                          goto LABEL_134;
                        }
                      }
LABEL_135:
                      *(_QWORD *)(v12 + 40) = v19;
LABEL_136:
                      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v34 + 5) + 8LL) + 8LL) = *(_QWORD *)(v12 + 32);
LABEL_145:
                      FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
                      goto LABEL_146;
                    }
                    v42 = *(_DWORD *)(v12 + 184);
                    if ( (v42 & 0x20000) == 0 )
                      goto LABEL_122;
                    if ( v19 >= *(_QWORD *)(v12 + 448) )
                      v33 = *(_QWORD *)(v12 + 448);
                    if ( v33 <= *(_QWORD *)(v12 + 40) )
                    {
LABEL_122:
                      *(_QWORD *)(v12 + 32) = v19;
                      goto LABEL_123;
                    }
                    if ( (v42 & 0x200) != 0 )
                      v42 = *(_DWORD *)(v60 + 184);
                    if ( (v42 & 0x20000) != 0 )
                    {
                      v43 = *(_QWORD *)(v12 + 448);
                      if ( v43 < v33 )
                      {
LABEL_120:
                        *(_QWORD *)(v12 + 448) = v33;
                        goto LABEL_121;
                      }
                      if ( *(_QWORD *)(v12 + 40) > v33 )
                      {
                        if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) && v33 != 0x7FFFFFFFFFFFFFFFLL )
                        {
                          v44 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                          if ( v44 < v43 )
                            *(_QWORD *)(v12 + 448) = v44;
                          goto LABEL_121;
                        }
                        goto LABEL_120;
                      }
                    }
LABEL_121:
                    *(_QWORD *)(v12 + 40) = v33;
                    goto LABEL_122;
                  }
                }
              }
            }
          }
        }
        v50 = 0;
        if ( !v52[0] )
        {
LABEL_146:
          if ( *(_WORD *)v12 != 1794 )
            v12 = *(_QWORD *)(v12 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
          goto LABEL_149;
        }
        FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
        v28 = *(_DWORD *)(v12 + 184);
        if ( (v28 & 0x20000) == 0 || *(_QWORD *)(v12 + 32) >= v10 )
          goto LABEL_144;
        v29 = v10;
        if ( v10 >= *(_QWORD *)(v12 + 448) )
          v29 = *(_QWORD *)(v12 + 448);
        if ( v29 <= *(_QWORD *)(v12 + 40) )
        {
LABEL_144:
          *(_QWORD *)(v12 + 32) = v10;
          goto LABEL_145;
        }
        if ( (v28 & 0x200) != 0 )
          v28 = *(_DWORD *)(v61 + 184);
        if ( (v28 & 0x20000) != 0 )
        {
          v30 = *(_QWORD *)(v12 + 448);
          if ( v30 < v29 )
          {
LABEL_142:
            *(_QWORD *)(v12 + 448) = v29;
            goto LABEL_143;
          }
          if ( *(_QWORD *)(v12 + 40) > v29 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v48 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v48 < v30 )
                *(_QWORD *)(v12 + 448) = v48;
              goto LABEL_143;
            }
            goto LABEL_142;
          }
        }
LABEL_143:
        *(_QWORD *)(v12 + 40) = v29;
        goto LABEL_144;
      }
      v24 = v12;
      if ( *(_WORD *)v12 != 1794 )
        v24 = *(_QWORD *)(v12 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
      v22 = a4;
      v20 = v12;
      v21 = (__int64)v53;
    }
    v23 = NtfsAcquirePagingResourceExclusive(v21, v20, v22);
    goto LABEL_36;
  }
  return 1;
}
