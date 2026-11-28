/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x1C0111318
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsSendUnusedClustersHint @ 0x1C000FB20 (NtfsSendUnusedClustersHint.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C001EBCC (NtfsFreeMarkUnusedContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qq @ 0x1C0043498 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C00434E8 (WPP_SF_qqD.c)
 *     WPP_SF_q @ 0x1C0044CF0 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0044E00 (WPP_SF_qD.c)
 *     WPP_SF_ @ 0x1C0045214 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0045240 (WPP_SF_d.c)
 *     WPP_SF_qqiiD @ 0x1C0045F9C (WPP_SF_qqiiD.c)
 *     WPP_SF_qil @ 0x1C004C754 (WPP_SF_qil.c)
 *     WPP_SF_qqdii @ 0x1C004C7BC (WPP_SF_qqdii_ea_1C004C7BC.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C004EC44 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsDeviceIoControl @ 0x1C00FA27C (NtfsDeviceIoControl.c)
 *     NtfsGetDeallocatedClusters @ 0x1C0114EC8 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddCachedRun @ 0x1C0115E04 (NtfsAddCachedRun.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0256DE8 (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsRemoveExtentFromClustersVerifiedForDangling @ 0x1C0257860 (NtfsRemoveExtentFromClustersVerifiedForDangling.c)
 *     FsLibAppendExtent @ 0x1C0291EBC (FsLibAppendExtent.c)
 *     FsLibGetNextExtent @ 0x1C0292458 (FsLibGetNextExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C02924F8 (FsLibGroupSubExtentsByDanglingMdl.c)
 *     FsLibIsExtentListEmpty @ 0x1C0292C7C (FsLibIsExtentListEmpty.c)
 *     FsLibUninitializeExtentList @ 0x1C0292CC0 (FsLibUninitializeExtentList.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(__int64 a1, __int64 a2, PLONGLONG *a3, unsigned __int8 a4)
{
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  LONGLONG v8; // rdx
  __int64 v9; // r8
  unsigned int *v10; // r15
  unsigned int *v11; // rbx
  unsigned __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  ULONG i; // r13d
  LONGLONG v16; // rbx
  LONGLONG v17; // r13
  char v18; // r10
  char v19; // r13
  ULONG v20; // ebx
  int *PoolWithTag; // r13
  unsigned int v22; // eax
  size_t v23; // r8
  int v24; // ebx
  bool v25; // r13
  ULONG FirstRunClear; // ebx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  int appended; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // eax
  __int64 v39; // rcx
  PDEVICE_OBJECT v40; // r10
  unsigned __int16 v41; // dx
  __int64 v42; // rdx
  __int64 v43; // r8
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  _QWORD *v48; // rcx
  void **v49; // rax
  ULONG v50; // ebx
  LONGLONG v51; // rax
  int v52; // ecx
  PDEVICE_OBJECT v53; // rcx
  unsigned __int16 v54; // dx
  PDEVICE_OBJECT v55; // rcx
  unsigned __int16 v56; // dx
  PLONGLONG SectorCount; // [rsp+88h] [rbp-188h]
  ULONG InputBufferLength[2]; // [rsp+90h] [rbp-180h]
  PVOID v59; // [rsp+98h] [rbp-178h]
  ULONG v60[2]; // [rsp+A0h] [rbp-170h]
  char v61; // [rsp+B8h] [rbp-158h]
  char v62; // [rsp+B9h] [rbp-157h]
  char v63; // [rsp+BAh] [rbp-156h] BYREF
  char v64; // [rsp+BBh] [rbp-155h]
  char v65; // [rsp+BCh] [rbp-154h]
  char v66; // [rsp+BDh] [rbp-153h]
  ULONG StartingIndex; // [rsp+C0h] [rbp-150h] BYREF
  LONGLONG v68; // [rsp+C8h] [rbp-148h] BYREF
  bool v69; // [rsp+D0h] [rbp-140h]
  int v70; // [rsp+D4h] [rbp-13Ch]
  int v71; // [rsp+D8h] [rbp-138h]
  LONGLONG Lbn; // [rsp+E0h] [rbp-130h] BYREF
  ULONG v73; // [rsp+E8h] [rbp-128h]
  int v74; // [rsp+ECh] [rbp-124h] BYREF
  PVOID Entry; // [rsp+F0h] [rbp-120h] BYREF
  LONGLONG v76; // [rsp+F8h] [rbp-118h] BYREF
  unsigned int *v77; // [rsp+100h] [rbp-110h]
  __int64 v78; // [rsp+108h] [rbp-108h]
  __int128 v79; // [rsp+110h] [rbp-100h] BYREF
  __int128 v80; // [rsp+120h] [rbp-F0h] BYREF
  ULONG v81; // [rsp+134h] [rbp-DCh]
  __int64 v82; // [rsp+138h] [rbp-D8h]
  PVOID P; // [rsp+140h] [rbp-D0h]
  int v84; // [rsp+148h] [rbp-C8h]
  LONGLONG v85; // [rsp+150h] [rbp-C0h] BYREF
  LONGLONG v86; // [rsp+158h] [rbp-B8h] BYREF
  LONGLONG v87; // [rsp+160h] [rbp-B0h]
  LONGLONG Vbn[2]; // [rsp+168h] [rbp-A8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+178h] [rbp-98h] BYREF
  __int128 *v90; // [rsp+188h] [rbp-88h] BYREF
  __int64 v91; // [rsp+190h] [rbp-80h]
  unsigned __int64 v92; // [rsp+198h] [rbp-78h]
  ULONG v93; // [rsp+1A0h] [rbp-70h]
  __int128 InputBuffer; // [rsp+1B8h] [rbp-58h] BYREF

  v82 = a1;
  v78 = a2;
  v81 = 0;
  P = 0LL;
  v74 = 0;
  v62 = 0;
  v80 = 0LL;
  v79 = 0LL;
  v64 = 0;
  v65 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    InputBufferLength[0] = a4;
    SectorCount = *a3;
    WPP_SF_qil(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v6 = (_QWORD *)(a2 + 1608);
  if ( (_QWORD *)*v6 != v6 )
  {
    v7 = *(_QWORD *)(a2 + 72);
    if ( v7 )
    {
      NtfsAcquireExclusiveScbEx(a1, v7, 0);
      v61 = *(_BYTE *)(a2 + 5569);
      v66 = v61;
      if ( (_QWORD *)*v6 == v6 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
        v55 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v56 = 37;
          goto LABEL_239;
        }
        return;
      }
      v10 = *(unsigned int **)(a2 + 1616);
      v77 = v10;
      while ( 1 )
      {
LABEL_7:
        v11 = (unsigned int *)(a2 + 1608);
        if ( *(unsigned int **)v11 == v11 )
          goto LABEL_13;
        if ( v62 )
          goto LABEL_212;
        v12 = v10[14];
        if ( (v10[14] & 1) == 0 && (v12 & 0x30) == 0 )
        {
          v13 = *((_QWORD *)v10 + 5);
          if ( !v13 || (v8 = (LONGLONG)a3, (__int64)*a3 <= v13) )
          {
            if ( !a4 )
              goto LABEL_13;
          }
        }
        if ( (v10[14] & 1) == 0 )
          break;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x26u,
            (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
            a2,
            *((_QWORD *)v10 + 6));
        }
        v10 = (unsigned int *)*((_QWORD *)v10 + 1);
        v77 = v10;
        if ( v10 == v11 )
        {
          v53 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            v54 = 39;
LABEL_201:
            WPP_SF_q(
              *((_QWORD *)v53 + 3),
              v54,
              (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
              a2,
              SectorCount);
          }
LABEL_13:
          if ( !v62 )
          {
            LOBYTE(v9) = 1;
            NtfsGetDeallocatedClusters(a1, a2, v9);
          }
LABEL_212:
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
          if ( P && P != &v74 )
            ExFreePoolWithTag(P, 0);
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            v56 = 53;
            goto LABEL_239;
          }
          return;
        }
      }
      if ( v10 == v11 )
      {
        v53 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v54 = 40;
          goto LABEL_201;
        }
        goto LABEL_13;
      }
      v70 = 0;
      v63 = 0;
      Entry = 0LL;
      v73 = 0;
      Vbn[0] = 0LL;
      Lbn = 0LL;
      v68 = 0LL;
      v14 = *((_QWORD *)v10 + 6);
      if ( v14 <= 0 )
        goto LABEL_37;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        v60[0] = v12;
        WPP_SF_qqiiD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x29u,
          (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
          a2,
          v10,
          v14,
          *((_QWORD *)v10 + 5),
          *(_QWORD *)v60);
      }
      for ( i = 0; ; ++i )
      {
        v73 = i;
        if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 4), i, Vbn, &Lbn, &v68) )
        {
LABEL_34:
          v18 = v61;
          goto LABEL_35;
        }
        v16 = Lbn;
        if ( Vbn[0] == Lbn )
          break;
LABEL_33:
        ;
      }
      v17 = v68;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        *(_QWORD *)v60 = v68;
        v59 = (PVOID)Lbn;
        InputBufferLength[0] = v73;
        WPP_SF_qqdii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (v10[14] & 0x10) == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids);
        }
        *((_QWORD *)&v80 + 1) = &v80;
        *(_QWORD *)&v80 = &v80;
        v64 = 1;
        *((_QWORD *)&v79 + 1) = &v79;
        *(_QWORD *)&v79 = &v79;
        v65 = 1;
        v27 = FsLibGroupSubExtentsByDanglingMdl(
                *(_QWORD *)(a2 + 224),
                Lbn,
                v68,
                *(_DWORD *)(a2 + 356),
                (__int64)&v80,
                (__int64)&v79,
                0LL);
        v12 = (unsigned int)v27;
        LODWORD(v87) = v27;
        if ( v27 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Cu,
              (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
              v27);
          }
          FsLibUninitializeExtentList(&v79, v8, v14, v12);
          *((_QWORD *)&v79 + 1) = &v79;
          *(_QWORD *)&v79 = &v79;
          FsLibUninitializeExtentList(&v80, v28, v29, v30);
          *((_QWORD *)&v80 + 1) = &v80;
          *(_QWORD *)&v80 = &v80;
          appended = FsLibAppendExtent(&v80, Lbn, v68);
          v12 = (unsigned int)appended;
          LODWORD(v87) = appended;
          if ( appended < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x2Du,
                (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                appended);
            }
            v19 = 1;
            v62 = 1;
            goto LABEL_160;
          }
        }
        v68 = 0LL;
        if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v79, v8, v14, v12) )
        {
          v92 = 0LL;
          v90 = &v79;
          v91 = 0LL;
          FsLibGetNextExtent(&v90, &Lbn, &v68);
          if ( v91 )
          {
            v35 = v92;
            if ( v92 < *(unsigned int *)(v91 + 16) )
              *(_QWORD *)(v91 + 16 * (v92 + 2)) = 0LL;
          }
          if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v79, v35, v36, v37) )
          {
            v38 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v79, (_DWORD)v10, 0, 16);
            v34 = (unsigned int)v38;
            LODWORD(v87) = v38;
            if ( v38 < 0 )
            {
              v40 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
              {
                v39 = *((unsigned int *)WPP_GLOBAL_Control + 11);
                if ( (v39 & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                  && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                {
                  v41 = 46;
                  goto LABEL_113;
                }
              }
              goto LABEL_114;
            }
          }
        }
        if ( (unsigned __int8)FsLibIsExtentListEmpty(&v80, v32, v33, v34) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x30u,
              (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids);
          }
        }
        else
        {
          if ( (v10[14] & 0x20) == 0 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8912));
            v10 = v77;
          }
          v44 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v80, (_DWORD)v10, 1, 32);
          v34 = (unsigned int)v44;
          if ( v44 < 0 )
          {
            v40 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            {
              v39 = *((unsigned int *)WPP_GLOBAL_Control + 11);
              if ( (v39 & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
              {
                v41 = 47;
LABEL_113:
                WPP_SF_d(*((_QWORD *)v40 + 3), v41, (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids, v34);
              }
            }
LABEL_114:
            NtfsRemoveExtentFromClustersVerifiedForDangling(v39, a2, v10, v16, v17);
            v19 = 1;
            v62 = 1;
            goto LABEL_160;
          }
        }
        FsLibUninitializeExtentList(&v80, v42, v43, v34);
        v64 = 0;
        FsLibUninitializeExtentList(&v79, v45, v46, v47);
        v65 = 0;
      }
      if ( (*(_DWORD *)(a2 + 5572) & 1) == 0 || KeAreAllApcsDisabled() || (unsigned __int64)(v68 - 1) > 0xFFFFFFFE )
        goto LABEL_28;
      InputBuffer = 0LL;
      v20 = 4 * ((8 * (unsigned int)((unsigned __int64)v68 >> 3) + 39) >> 5);
      v93 = v20;
      LODWORD(InputBuffer) = *(_DWORD *)(a2 + 356);
      DWORD1(InputBuffer) = v68;
      *((_QWORD *)&InputBuffer + 1) = Lbn;
      PoolWithTag = (int *)P;
      if ( P )
      {
        v22 = v81;
        if ( v81 >= v20 )
        {
LABEL_42:
          if ( !PoolWithTag )
            goto LABEL_28;
          v84 = 0;
          v23 = v22;
          if ( v22 <= 4 )
            v23 = 4LL;
          memset(PoolWithTag, 0, v23);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            InputBufferLength[0] = v68;
            WPP_SF_qqD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x31u,
              (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
              a2,
              Lbn,
              *(_QWORD *)InputBufferLength,
              v59,
              *(_QWORD *)v60);
          }
          v24 = NtfsDeviceIoControl(
                  a1,
                  *(_DEVICE_OBJECT **)(a2 + 224),
                  0x564052u,
                  0,
                  &InputBuffer,
                  0x10u,
                  PoolWithTag,
                  v20,
                  0LL);
          v84 = v24;
          if ( v24 < 0 )
          {
            if ( v24 != -1073741808
              && v24 != -1073741822
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
            {
              LODWORD(SectorCount) = v24;
              WPP_SF_qD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x33u,
                (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                a2,
                SectorCount);
            }
            *(_DWORD *)(a2 + 5572) &= ~1u;
LABEL_28:
            v18 = v61;
            goto LABEL_29;
          }
          *(&BitMapHeader.SizeOfBitMap + 1) = 0;
          StartingIndex = 0;
          v25 = 0;
          v69 = 0;
          v63 = 0;
          BitMapHeader.SizeOfBitMap = v68;
          BitMapHeader.Buffer = (PULONG)P;
          FirstRunClear = RtlFindFirstRunClear(&BitMapHeader, &StartingIndex);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            InputBufferLength[0] = FirstRunClear;
            WPP_SF_qqD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x32u,
              (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
              a2,
              Lbn + StartingIndex,
              *(_QWORD *)InputBufferLength);
          }
          v12 = v68;
          v8 = StartingIndex;
          v18 = v61;
          while ( 1 )
          {
            if ( !FirstRunClear )
            {
LABEL_52:
              v68 = 0LL;
              if ( v18 )
              {
                if ( v25 )
                  goto LABEL_35;
LABEL_29:
                if ( v68 )
                {
                  if ( v18 )
                  {
                    if ( !(unsigned __int8)NtfsAddCachedRun(a1, a2, Lbn, v68, 2) )
                      goto LABEL_34;
                  }
                  else
                  {
                    NtfsSendUnusedClustersHint(a1, Lbn, v68, &Entry, &v63);
                  }
                }
                ++v70;
                i = v73;
                goto LABEL_33;
              }
              if ( !v63 )
                goto LABEL_29;
LABEL_35:
              if ( !v18 )
                NtfsSendUnusedClustersHint(a1, 0LL, 0, &Entry, &v63);
LABEL_37:
              v19 = 0;
LABEL_160:
              v87 = *((_QWORD *)v10 + 1);
              Vbn[1] = v87;
              if ( Entry )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                {
                  WPP_SF_qq(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x34u,
                    (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                    a2,
                    Entry,
                    *(_QWORD *)InputBufferLength);
                }
                NtfsFreeMarkUnusedContext(Entry);
                Entry = 0LL;
              }
              if ( v64 )
              {
                FsLibUninitializeExtentList(&v80, v8, v14, v12);
                v64 = 0;
              }
              if ( v65 )
              {
                FsLibUninitializeExtentList(&v79, v8, v14, v12);
                v65 = 0;
              }
              if ( v19 )
              {
                v85 = 0LL;
                v86 = 0LL;
                v76 = 0LL;
                v50 = 0;
                v71 = 0;
                do
                {
                  FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 4), v50, &v85, &v86, &v76);
                  v8 = v85;
                  if ( v85 == v86 )
                  {
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v10 + 4), v85, v76);
                    v51 = v76;
                    *(_QWORD *)(a2 + 312) -= v76;
                    *((_QWORD *)v10 + 6) -= v51;
                    if ( (v10[14] & 0x20) != 0 )
                    {
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                      *(_QWORD *)(a2 + 328) -= v76;
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                    }
                    v52 = --v70;
                    v50 = 1;
                    v71 = 1;
                  }
                  else
                  {
                    v71 = ++v50;
                    v52 = v70;
                  }
                }
                while ( v52 > 0 );
              }
              else
              {
                *(_QWORD *)(a2 + 312) -= *((_QWORD *)v10 + 6);
                if ( (v10[14] & 0x20) != 0 )
                {
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                  *(_QWORD *)(a2 + 328) -= *((_QWORD *)v10 + 6);
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                }
                v48 = *(_QWORD **)v10;
                v49 = (void **)*((_QWORD *)v10 + 1);
                if ( *(unsigned int **)(*(_QWORD *)v10 + 8LL) != v10 || *v49 != v10 )
                  __fastfail(3u);
                *v49 = v48;
                v48[1] = v49;
                if ( v10 == (unsigned int *)(a2 + 1624) || v10 == (unsigned int *)(a2 + 1688) )
                {
                  *(_QWORD *)v10 = 0LL;
                  FsRtlResetBaseMcb((PBASE_MCB)(v10 + 4));
                }
                else
                {
                  FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 4));
                  ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v10);
                }
              }
              v10 = (unsigned int *)v87;
              v77 = (unsigned int *)v87;
              goto LABEL_7;
            }
            v14 = FirstRunClear;
            if ( (unsigned int)v8 + FirstRunClear > v12 )
            {
              if ( (unsigned int)v8 >= v12 )
                goto LABEL_52;
              v14 = (unsigned int)(v12 - v8);
            }
            if ( v18 )
            {
              if ( v25 )
                goto LABEL_59;
              v25 = (unsigned __int8)NtfsAddCachedRun(a1, a2, (int)Lbn + (int)v8, v14, 2) == 0;
              v69 = v25;
            }
            else
            {
              NtfsSendUnusedClustersHint(a1, Lbn + v8, v14, &Entry, &v63);
            }
            v18 = v61;
            LODWORD(v8) = StartingIndex;
            v12 = v68;
LABEL_59:
            v8 = FirstRunClear + (unsigned int)v8;
            StartingIndex = v8;
            if ( (unsigned int)v8 >= v12 )
            {
              FirstRunClear = 0;
            }
            else
            {
              FirstRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v8, &StartingIndex);
              v12 = v68;
              v8 = StartingIndex;
              v18 = v61;
            }
            if ( v18 )
            {
              if ( v25 )
                goto LABEL_52;
            }
            else if ( v63 )
            {
              goto LABEL_52;
            }
          }
        }
        if ( P != &v74 )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
      }
      v22 = v20;
      v81 = v20;
      if ( v20 > 4 )
      {
        PoolWithTag = (int *)ExAllocatePoolWithTag((POOL_TYPE)512, v20, 0x4C46744Eu);
        P = PoolWithTag;
        v22 = v81;
      }
      else
      {
        PoolWithTag = &v74;
        P = &v74;
      }
      goto LABEL_42;
    }
  }
  v55 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    v56 = 36;
LABEL_239:
    WPP_SF_q(*((_QWORD *)v55 + 3), v56, (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids, a2, SectorCount);
  }
}
