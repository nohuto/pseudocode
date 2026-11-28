/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x1C0159680
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsGetIoAtEof @ 0x1C000C4C0 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C000CE90 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C00240D8 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetTopLevelContextEx @ 0x1C0026B80 (NtfsGetTopLevelContextEx.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C004B96C (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0143968 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C014D5E0 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsPrepareMdlWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 *v6; // rbx
  ULONG_PTR TopLevelContext; // rax
  __int64 v10; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  LONGLONG v15; // rdi
  char v16; // r12
  LONGLONG QuadPart; // rax
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  int v24; // r8d
  signed __int64 v25; // rdx
  signed __int64 v26; // r9
  __int64 *v27; // r12
  __int64 v28; // r15
  char v29; // cl
  int v30; // edx
  __int64 *v31; // r11
  __int64 v32; // r8
  signed __int64 v33; // r8
  signed __int64 v34; // r10
  __int64 v35; // rdx
  int v36; // edx
  signed __int64 v37; // r8
  signed __int64 v38; // r9
  __int64 v39; // rdx
  signed __int64 v40; // r10
  char v41; // [rsp+30h] [rbp-2D8h]
  char v42; // [rsp+31h] [rbp-2D7h] BYREF
  char v43; // [rsp+32h] [rbp-2D6h] BYREF
  BOOLEAN v44; // [rsp+33h] [rbp-2D5h]
  ULONG Lengtha; // [rsp+34h] [rbp-2D4h]
  __int64 v46; // [rsp+38h] [rbp-2D0h]
  LARGE_INTEGER FileOffseta; // [rsp+40h] [rbp-2C8h] BYREF
  _BYTE *v48; // [rsp+48h] [rbp-2C0h] BYREF
  PIO_STATUS_BLOCK v49; // [rsp+50h] [rbp-2B8h]
  __int64 *v50; // [rsp+58h] [rbp-2B0h]
  ULONG v51; // [rsp+60h] [rbp-2A8h]
  ULONG v52; // [rsp+68h] [rbp-2A0h]
  __int64 v53; // [rsp+70h] [rbp-298h]
  LONGLONG v54; // [rsp+78h] [rbp-290h]
  __int64 v55; // [rsp+80h] [rbp-288h]
  PMDL *v56; // [rsp+88h] [rbp-280h]
  __int64 v57; // [rsp+90h] [rbp-278h]
  __int64 v58; // [rsp+98h] [rbp-270h]
  _QWORD *v59; // [rsp+A0h] [rbp-268h]
  __int64 v60; // [rsp+A8h] [rbp-260h]
  __int64 v61; // [rsp+B8h] [rbp-250h] BYREF
  __int64 v62; // [rsp+C8h] [rbp-240h]
  _BYTE v63[496]; // [rsp+D0h] [rbp-238h] BYREF

  v51 = a4;
  v6 = (__int64 *)Length;
  Lengtha = Length;
  v59 = FileObject;
  v52 = Length;
  v56 = MdlChain;
  v49 = IoStatus;
  v41 = 0;
  v42 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx((bool *)&v42);
  if ( !TopLevelContext || v42 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
  {
    v46 = FileObject[3];
    v10 = v46;
    v57 = v46;
    v55 = FileObject[4];
    v58 = v55;
    if ( TopLevelContext && v42 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
    {
      CcPrepareMdlWrite((PFILE_OBJECT)FileObject, FileOffset, (ULONG)v6, MdlChain, IoStatus);
      return 1;
    }
    if ( !CcCanIWrite((PFILE_OBJECT)FileObject, (ULONG)v6, 1u, 0) )
      return 0;
    if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, (ULONG)v6) )
      return 0;
    if ( !*(_QWORD *)(v10 + 16) )
      return 0;
    v12 = *(_QWORD *)(v10 + 512);
    if ( v12 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v12 + 64) + 4LL) & 1) != 0 )
        return 0;
    }
    if ( (*(_DWORD *)(v10 + 184) & 0x10) != 0 )
    {
      v13 = *(_QWORD *)(v10 + 168);
      v14 = *(_QWORD *)(v13 + 328);
      if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
        return 0;
    }
    if ( FileObject[5] != *(_QWORD *)(v10 + 272) + 16LL )
      return 0;
    v15 = 0LL;
    v54 = 0LL;
    v62 = 0LL;
    v43 = 0;
    v16 = 0;
    v42 = 0;
    v49->Status = 0;
    if ( !(_DWORD)v6 )
      return v41;
    memset(v63, 0, sizeof(v63));
    v48 = v63;
    KeEnterCriticalRegion();
    memset(v63, 0, sizeof(v63));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v48);
    NtfsSetIrpContextVcb((__int64)v48, *(_QWORD *)(*(_QWORD *)(v10 + 168) + 96LL));
    v50 = v6;
    QuadPart = FileOffset->QuadPart;
    v18 = (__int64)v6 + FileOffset->QuadPart;
    v53 = v18;
    FileOffseta.QuadPart = QuadPart;
    LOBYTE(v19) = 1;
    v44 = NtfsCheckCompressAndAcquirePagingResource(v20, v10, v19);
    if ( (*(_DWORD *)(v10 + 184) & 0x10) == 0
      || (v21 = *(_QWORD *)(v10 + 168), (v22 = *(_QWORD *)(v21 + 328)) != 0) && *(_QWORD *)(v22 + 24)
      || (v23 = *(_DWORD *)(v21 + 4), (v23 & 0x20100) != 0)
      || (v23 & 0x20000000) == 0 && ((v23 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v21)) )
    {
      if ( FileOffset->QuadPart >= 0 && v18 <= *(_QWORD *)(v10 + 40) )
        goto LABEL_42;
      while ( 1 )
      {
        FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
        v16 = 1;
        v42 = 1;
LABEL_42:
        NtfsGetScbFileSizes(v10, &v61, v16);
        if ( FileOffset->QuadPart >= 0 && v18 <= v62 )
          break;
        if ( v16 )
        {
          v27 = v50;
          NtfsGetIoAtEof((__int64)v48, v10, FileOffset->QuadPart, (__int64)v50, 1, &v43);
          if ( v43 )
          {
            v15 = *(_QWORD *)(v10 + 32);
            if ( FileOffset->QuadPart < 0 )
              FileOffseta = *(LARGE_INTEGER *)(v10 + 32);
            v18 = (__int64)v27 + FileOffseta.QuadPart;
            v53 = (__int64)v27 + FileOffseta.QuadPart;
            v54 = v15;
            if ( (__int64)v27 + FileOffseta.QuadPart > v15 )
            {
              if ( v18 > *(_QWORD *)(v10 + 24) )
                v18 = 0x7FFFFFFFFFFFFFFFLL;
              v53 = v18;
            }
          }
          break;
        }
      }
      v28 = v18;
      v60 = v18;
      if ( v42 )
        FsRtlReleaseHeaderMutex(v10 + 104, v10 + 144);
      if ( FileObject[6] )
      {
        v29 = *(_BYTE *)(v10 + 5);
        if ( v29 )
        {
          if ( v18 <= *(_QWORD *)(v10 + 24) )
          {
            v50 = (__int64 *)(v10 + 40);
            if ( FileOffseta.QuadPart <= *(_QWORD *)(v10 + 40)
              && (v29 != 2
               || NtfsFastIoCheckIfPossibleInternal(
                    (__int64)v48,
                    (_FILE_OBJECT *)FileObject,
                    &FileOffseta,
                    Lengtha,
                    v51,
                    0)) )
            {
              IoSetTopLevelIrp((PIRP)4);
              CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, Lengtha, v56, v49);
              v41 = 1;
              IoSetTopLevelIrp(0LL);
              NtfsUpdateFileTimestampsForModification((__int64)FileObject, *(_QWORD *)(v10 + 168), v55);
              v49->Information = Lengtha;
              if ( v43 )
              {
                FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
                *((_DWORD *)FileObject + 20) |= 0x2000u;
                v30 = *(_DWORD *)(v10 + 184);
                v31 = v50;
                if ( (v30 & 0x20000) != 0 )
                {
                  v32 = *v50;
                  if ( v18 <= *v50 )
                  {
LABEL_74:
                    v35 = *(_QWORD *)(v10 + 32);
                    if ( v18 <= v35 )
                    {
LABEL_91:
                      *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = v35;
                      v39 = v10 + 144;
LABEL_100:
                      FsRtlReleaseHeaderMutex(v10 + 104, v39);
                      goto LABEL_101;
                    }
                    v36 = *(_DWORD *)(v10 + 184);
                    if ( (v36 & 0x20000) == 0 )
                      goto LABEL_90;
                    if ( v18 >= *(_QWORD *)(v10 + 448) )
                      v28 = *(_QWORD *)(v10 + 448);
                    if ( v28 <= v32 )
                    {
LABEL_90:
                      *(_QWORD *)(v10 + 32) = v18;
                      v35 = v18;
                      goto LABEL_91;
                    }
                    if ( (v36 & 0x200) != 0 )
                      v36 = *(_DWORD *)(v46 + 184);
                    if ( (v36 & 0x20000) != 0 )
                    {
                      v37 = *(_QWORD *)(v10 + 448);
                      if ( v37 < v28 )
                      {
LABEL_88:
                        *(_QWORD *)(v10 + 448) = v28;
                        goto LABEL_89;
                      }
                      if ( *v31 > v28 )
                      {
                        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v28 != 0x7FFFFFFFFFFFFFFFLL )
                        {
                          v38 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                          if ( v38 < v37 )
                            *(_QWORD *)(v10 + 448) = v38;
                          goto LABEL_89;
                        }
                        goto LABEL_88;
                      }
                    }
LABEL_89:
                    *v31 = v28;
                    goto LABEL_90;
                  }
                }
                if ( (v30 & 0x200) != 0 )
                  v30 = *(_DWORD *)(v46 + 184);
                if ( (v30 & 0x20000) != 0 )
                {
                  v33 = *(_QWORD *)(v10 + 448);
                  if ( v33 < v18 )
                  {
LABEL_72:
                    *(_QWORD *)(v10 + 448) = v18;
                    goto LABEL_73;
                  }
                  if ( *(_QWORD *)(v10 + 40) > v18 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v34 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v34 < v33 )
                        *(_QWORD *)(v10 + 448) = v34;
                      goto LABEL_73;
                    }
                    goto LABEL_72;
                  }
                }
LABEL_73:
                *(_QWORD *)(v10 + 40) = v18;
                v32 = v18;
                goto LABEL_74;
              }
LABEL_101:
              if ( v44 )
              {
                if ( *(_WORD *)v10 != 1794 )
                  v10 = *(_QWORD *)(v10 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
              }
              NtfsCleanupIrpContext((__int64)v48, 0);
              KeLeaveCriticalRegion();
              return v41;
            }
          }
        }
      }
    }
    v41 = 0;
    if ( !v43 )
      goto LABEL_101;
    FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
    v24 = *(_DWORD *)(v10 + 184);
    if ( (v24 & 0x20000) == 0 || *(_QWORD *)(v10 + 32) >= v15 )
      goto LABEL_99;
    v25 = v15;
    if ( v15 >= *(_QWORD *)(v10 + 448) )
      v25 = *(_QWORD *)(v10 + 448);
    if ( v25 <= *(_QWORD *)(v10 + 40) )
    {
LABEL_99:
      *(_QWORD *)(v10 + 32) = v15;
      v39 = v10 + 144;
      goto LABEL_100;
    }
    if ( (v24 & 0x200) != 0 )
      v24 = *(_DWORD *)(v46 + 184);
    if ( (v24 & 0x20000) != 0 )
    {
      v26 = *(_QWORD *)(v10 + 448);
      if ( v26 < v25 )
      {
LABEL_97:
        *(_QWORD *)(v10 + 448) = v25;
        goto LABEL_98;
      }
      if ( *(_QWORD *)(v10 + 40) > v25 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v25 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v40 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v40 < v26 )
            *(_QWORD *)(v10 + 448) = v40;
          goto LABEL_98;
        }
        goto LABEL_97;
      }
    }
LABEL_98:
    *(_QWORD *)(v10 + 40) = v25;
    goto LABEL_99;
  }
  return 0;
}
