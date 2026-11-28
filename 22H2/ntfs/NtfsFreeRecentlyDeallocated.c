/*
 * XREFs of NtfsFreeRecentlyDeallocated @ 0x1C014E800
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0013734 (NtfsFreeMarkUnusedContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0022DC8 (NtfsSendUnusedClustersHint.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_qq @ 0x1C0041E24 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C0041E74 (WPP_SF_qqD.c)
 *     WPP_SF_q @ 0x1C0043660 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0043770 (WPP_SF_qD.c)
 *     WPP_SF_ @ 0x1C0043B84 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0043BB0 (WPP_SF_d.c)
 *     WPP_SF_qqiiD @ 0x1C00448EC (WPP_SF_qqiiD.c)
 *     WPP_SF_qil @ 0x1C004B0A4 (WPP_SF_qil.c)
 *     WPP_SF_qqdii @ 0x1C004B10C (WPP_SF_qqdii_ea_1C004B10C.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C004D594 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsDeviceIoControl @ 0x1C010DDF4 (NtfsDeviceIoControl.c)
 *     NtfsGetDeallocatedClusters @ 0x1C01157A0 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddCachedRun @ 0x1C01192D8 (NtfsAddCachedRun.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0251FA8 (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsRemoveExtentFromClustersVerifiedForDangling @ 0x1C0252A20 (NtfsRemoveExtentFromClustersVerifiedForDangling.c)
 *     FsLibAppendExtent @ 0x1C028CD64 (FsLibAppendExtent.c)
 *     FsLibGetNextExtent @ 0x1C028D300 (FsLibGetNextExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C028D3A0 (FsLibGroupSubExtentsByDanglingMdl.c)
 *     FsLibIsExtentListEmpty @ 0x1C028DB24 (FsLibIsExtentListEmpty.c)
 *     FsLibUninitializeExtentList @ 0x1C028DB68 (FsLibUninitializeExtentList.c)
 */

void __fastcall NtfsFreeRecentlyDeallocated(__int64 a1, __int64 a2, PLONGLONG *a3, unsigned __int8 a4)
{
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  LONGLONG v8; // rdx
  unsigned int *v9; // r15
  unsigned int *v10; // rbx
  unsigned __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  ULONG i; // r13d
  LONGLONG v15; // rbx
  LONGLONG v16; // r13
  char v17; // r10
  char v18; // r13
  ULONG v19; // ebx
  int *PoolWithTag; // r13
  unsigned int v21; // eax
  size_t v22; // r8
  int v23; // ebx
  bool v24; // r13
  ULONG FirstRunClear; // ebx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  int appended; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // eax
  __int64 v38; // rcx
  PDEVICE_OBJECT v39; // r10
  unsigned __int16 v40; // dx
  __int64 v41; // rdx
  __int64 v42; // r8
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  _QWORD *v47; // rcx
  void **v48; // rax
  ULONG v49; // ebx
  LONGLONG v50; // rax
  int v51; // ecx
  PDEVICE_OBJECT v52; // rcx
  unsigned __int16 v53; // dx
  PDEVICE_OBJECT v54; // rcx
  unsigned __int16 v55; // dx
  PLONGLONG SectorCount; // [rsp+88h] [rbp-188h]
  ULONG InputBufferLength[2]; // [rsp+90h] [rbp-180h]
  PVOID v58; // [rsp+98h] [rbp-178h]
  ULONG v59[2]; // [rsp+A0h] [rbp-170h]
  char v60; // [rsp+B8h] [rbp-158h]
  char v61; // [rsp+B9h] [rbp-157h]
  char v62; // [rsp+BAh] [rbp-156h] BYREF
  char v63; // [rsp+BBh] [rbp-155h]
  char v64; // [rsp+BCh] [rbp-154h]
  char v65; // [rsp+BDh] [rbp-153h]
  ULONG StartingIndex; // [rsp+C0h] [rbp-150h] BYREF
  LONGLONG v67; // [rsp+C8h] [rbp-148h] BYREF
  bool v68; // [rsp+D0h] [rbp-140h]
  int v69; // [rsp+D4h] [rbp-13Ch]
  int v70; // [rsp+D8h] [rbp-138h]
  LONGLONG Lbn; // [rsp+E0h] [rbp-130h] BYREF
  ULONG v72; // [rsp+E8h] [rbp-128h]
  int v73; // [rsp+ECh] [rbp-124h] BYREF
  PVOID Entry; // [rsp+F0h] [rbp-120h] BYREF
  LONGLONG v75; // [rsp+F8h] [rbp-118h] BYREF
  unsigned int *v76; // [rsp+100h] [rbp-110h]
  __int64 v77; // [rsp+108h] [rbp-108h]
  __int128 v78; // [rsp+110h] [rbp-100h] BYREF
  __int128 v79; // [rsp+120h] [rbp-F0h] BYREF
  ULONG v80; // [rsp+134h] [rbp-DCh]
  __int64 v81; // [rsp+138h] [rbp-D8h]
  PVOID P; // [rsp+140h] [rbp-D0h]
  int v83; // [rsp+148h] [rbp-C8h]
  LONGLONG v84; // [rsp+150h] [rbp-C0h] BYREF
  LONGLONG v85; // [rsp+158h] [rbp-B8h] BYREF
  LONGLONG v86; // [rsp+160h] [rbp-B0h]
  LONGLONG Vbn[2]; // [rsp+168h] [rbp-A8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+178h] [rbp-98h] BYREF
  __int128 *v89; // [rsp+188h] [rbp-88h] BYREF
  __int64 v90; // [rsp+190h] [rbp-80h]
  unsigned __int64 v91; // [rsp+198h] [rbp-78h]
  ULONG v92; // [rsp+1A0h] [rbp-70h]
  __int128 InputBuffer; // [rsp+1B8h] [rbp-58h] BYREF

  v81 = a1;
  v77 = a2;
  v80 = 0;
  P = 0LL;
  v73 = 0;
  v61 = 0;
  v79 = 0LL;
  v78 = 0LL;
  v63 = 0;
  v64 = 0;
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
      v60 = *(_BYTE *)(a2 + 5569);
      v65 = v60;
      if ( (_QWORD *)*v6 == v6 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
        v54 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v55 = 37;
          goto LABEL_239;
        }
        return;
      }
      v9 = *(unsigned int **)(a2 + 1616);
      v76 = v9;
      while ( 1 )
      {
LABEL_7:
        v10 = (unsigned int *)(a2 + 1608);
        if ( *(unsigned int **)v10 == v10 )
          goto LABEL_13;
        if ( v61 )
          goto LABEL_212;
        v11 = v9[14];
        if ( (v9[14] & 1) == 0 && (v11 & 0x30) == 0 )
        {
          v12 = *((_QWORD *)v9 + 5);
          if ( !v12 || (v8 = (LONGLONG)a3, (__int64)*a3 <= v12) )
          {
            if ( !a4 )
              goto LABEL_13;
          }
        }
        if ( (v9[14] & 1) == 0 )
          break;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x26u,
            (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
            a2,
            *((_QWORD *)v9 + 6));
        }
        v9 = (unsigned int *)*((_QWORD *)v9 + 1);
        v76 = v9;
        if ( v9 == v10 )
        {
          v52 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            v53 = 39;
LABEL_201:
            WPP_SF_q(
              *((_QWORD *)v52 + 3),
              v53,
              (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
              a2,
              SectorCount);
          }
LABEL_13:
          if ( !v61 )
            NtfsGetDeallocatedClusters(a1, a2, 1);
LABEL_212:
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
          if ( P && P != &v73 )
            ExFreePoolWithTag(P, 0);
          v54 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            v55 = 53;
            goto LABEL_239;
          }
          return;
        }
      }
      if ( v9 == v10 )
      {
        v52 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v53 = 40;
          goto LABEL_201;
        }
        goto LABEL_13;
      }
      v69 = 0;
      v62 = 0;
      Entry = 0LL;
      v72 = 0;
      Vbn[0] = 0LL;
      Lbn = 0LL;
      v67 = 0LL;
      v13 = *((_QWORD *)v9 + 6);
      if ( v13 <= 0 )
        goto LABEL_37;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        v59[0] = v11;
        WPP_SF_qqiiD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x29u,
          (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
          a2,
          v9,
          v13,
          *((_QWORD *)v9 + 5),
          *(_QWORD *)v59);
      }
      for ( i = 0; ; ++i )
      {
        v72 = i;
        if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v9 + 4), i, Vbn, &Lbn, &v67) )
        {
LABEL_34:
          v17 = v60;
          goto LABEL_35;
        }
        v15 = Lbn;
        if ( Vbn[0] == Lbn )
          break;
LABEL_33:
        ;
      }
      v16 = v67;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        *(_QWORD *)v59 = v67;
        v58 = (PVOID)Lbn;
        InputBufferLength[0] = v72;
        WPP_SF_qqdii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 && (v9[14] & 0x10) == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids);
        }
        *((_QWORD *)&v79 + 1) = &v79;
        *(_QWORD *)&v79 = &v79;
        v63 = 1;
        *((_QWORD *)&v78 + 1) = &v78;
        *(_QWORD *)&v78 = &v78;
        v64 = 1;
        v26 = FsLibGroupSubExtentsByDanglingMdl(
                *(_QWORD *)(a2 + 224),
                Lbn,
                v67,
                *(_DWORD *)(a2 + 356),
                (__int64)&v79,
                (__int64)&v78,
                0LL);
        v11 = (unsigned int)v26;
        LODWORD(v86) = v26;
        if ( v26 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Cu,
              (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
              v26);
          }
          FsLibUninitializeExtentList(&v78, v8, v13, v11);
          *((_QWORD *)&v78 + 1) = &v78;
          *(_QWORD *)&v78 = &v78;
          FsLibUninitializeExtentList(&v79, v27, v28, v29);
          *((_QWORD *)&v79 + 1) = &v79;
          *(_QWORD *)&v79 = &v79;
          appended = FsLibAppendExtent(&v79, Lbn, v67);
          v11 = (unsigned int)appended;
          LODWORD(v86) = appended;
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
                (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
                appended);
            }
            v18 = 1;
            v61 = 1;
            goto LABEL_160;
          }
        }
        v67 = 0LL;
        if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v78, v8, v13, v11) )
        {
          v91 = 0LL;
          v89 = &v78;
          v90 = 0LL;
          FsLibGetNextExtent(&v89, &Lbn, &v67);
          if ( v90 )
          {
            v34 = v91;
            if ( v91 < *(unsigned int *)(v90 + 16) )
              *(_QWORD *)(v90 + 16 * (v91 + 2)) = 0LL;
          }
          if ( !(unsigned __int8)FsLibIsExtentListEmpty(&v78, v34, v35, v36) )
          {
            v37 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v78, (_DWORD)v9, 0, 16);
            v33 = (unsigned int)v37;
            LODWORD(v86) = v37;
            if ( v37 < 0 )
            {
              v39 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
              {
                v38 = *((unsigned int *)WPP_GLOBAL_Control + 11);
                if ( (v38 & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                  && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                {
                  v40 = 46;
                  goto LABEL_113;
                }
              }
              goto LABEL_114;
            }
          }
        }
        if ( (unsigned __int8)FsLibIsExtentListEmpty(&v79, v31, v32, v33) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x30u,
              (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids);
          }
        }
        else
        {
          if ( (v9[14] & 0x20) == 0 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8912));
            v9 = v76;
          }
          v43 = NtfsAddToMatchingDeallocatedClusters(a1, a2, (unsigned int)&v79, (_DWORD)v9, 1, 32);
          v33 = (unsigned int)v43;
          if ( v43 < 0 )
          {
            v39 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            {
              v38 = *((unsigned int *)WPP_GLOBAL_Control + 11);
              if ( (v38 & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
              {
                v40 = 47;
LABEL_113:
                WPP_SF_d(*((_QWORD *)v39 + 3), v40, (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids, v33);
              }
            }
LABEL_114:
            NtfsRemoveExtentFromClustersVerifiedForDangling(v38, a2, v9, v15, v16);
            v18 = 1;
            v61 = 1;
            goto LABEL_160;
          }
        }
        FsLibUninitializeExtentList(&v79, v41, v42, v33);
        v63 = 0;
        FsLibUninitializeExtentList(&v78, v44, v45, v46);
        v64 = 0;
      }
      if ( (*(_DWORD *)(a2 + 5572) & 1) == 0 || KeAreAllApcsDisabled() || (unsigned __int64)(v67 - 1) > 0xFFFFFFFE )
        goto LABEL_28;
      InputBuffer = 0LL;
      v19 = 4 * ((8 * (unsigned int)((unsigned __int64)v67 >> 3) + 39) >> 5);
      v92 = v19;
      LODWORD(InputBuffer) = *(_DWORD *)(a2 + 356);
      DWORD1(InputBuffer) = v67;
      *((_QWORD *)&InputBuffer + 1) = Lbn;
      PoolWithTag = (int *)P;
      if ( P )
      {
        v21 = v80;
        if ( v80 >= v19 )
        {
LABEL_42:
          if ( !PoolWithTag )
            goto LABEL_28;
          v83 = 0;
          v22 = v21;
          if ( v21 <= 4 )
            v22 = 4LL;
          memset(PoolWithTag, 0, v22);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            InputBufferLength[0] = v67;
            WPP_SF_qqD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x31u,
              (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
              a2,
              Lbn,
              *(_QWORD *)InputBufferLength,
              v58,
              *(_QWORD *)v59);
          }
          v23 = NtfsDeviceIoControl(
                  a1,
                  *(_DEVICE_OBJECT **)(a2 + 224),
                  0x564052u,
                  0,
                  &InputBuffer,
                  0x10u,
                  PoolWithTag,
                  v19,
                  0LL);
          v83 = v23;
          if ( v23 < 0 )
          {
            if ( v23 != -1073741808
              && v23 != -1073741822
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
            {
              LODWORD(SectorCount) = v23;
              WPP_SF_qD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x33u,
                (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
                a2,
                SectorCount);
            }
            *(_DWORD *)(a2 + 5572) &= ~1u;
LABEL_28:
            v17 = v60;
            goto LABEL_29;
          }
          *(&BitMapHeader.SizeOfBitMap + 1) = 0;
          StartingIndex = 0;
          v24 = 0;
          v68 = 0;
          v62 = 0;
          BitMapHeader.SizeOfBitMap = v67;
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
              (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
              a2,
              Lbn + StartingIndex,
              *(_QWORD *)InputBufferLength);
          }
          v11 = v67;
          v8 = StartingIndex;
          v17 = v60;
          while ( 1 )
          {
            if ( !FirstRunClear )
            {
LABEL_52:
              v67 = 0LL;
              if ( v17 )
              {
                if ( v24 )
                  goto LABEL_35;
LABEL_29:
                if ( v67 )
                {
                  if ( v17 )
                  {
                    if ( !NtfsAddCachedRun(a1, a2, Lbn, v67, 2) )
                      goto LABEL_34;
                  }
                  else
                  {
                    NtfsSendUnusedClustersHint(a1, Lbn, v67, &Entry, &v62);
                  }
                }
                ++v69;
                i = v72;
                goto LABEL_33;
              }
              if ( !v62 )
                goto LABEL_29;
LABEL_35:
              if ( !v17 )
                NtfsSendUnusedClustersHint(a1, 0LL, 0, &Entry, &v62);
LABEL_37:
              v18 = 0;
LABEL_160:
              v86 = *((_QWORD *)v9 + 1);
              Vbn[1] = v86;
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
                    (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
                    a2,
                    Entry,
                    *(_QWORD *)InputBufferLength);
                }
                NtfsFreeMarkUnusedContext(Entry);
                Entry = 0LL;
              }
              if ( v63 )
              {
                FsLibUninitializeExtentList(&v79, v8, v13, v11);
                v63 = 0;
              }
              if ( v64 )
              {
                FsLibUninitializeExtentList(&v78, v8, v13, v11);
                v64 = 0;
              }
              if ( v18 )
              {
                v84 = 0LL;
                v85 = 0LL;
                v75 = 0LL;
                v49 = 0;
                v70 = 0;
                do
                {
                  FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v9 + 4), v49, &v84, &v85, &v75);
                  v8 = v84;
                  if ( v84 == v85 )
                  {
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v9 + 4), v84, v75);
                    v50 = v75;
                    *(_QWORD *)(a2 + 312) -= v75;
                    *((_QWORD *)v9 + 6) -= v50;
                    if ( (v9[14] & 0x20) != 0 )
                    {
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                      *(_QWORD *)(a2 + 328) -= v75;
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                    }
                    v51 = --v69;
                    v49 = 1;
                    v70 = 1;
                  }
                  else
                  {
                    v70 = ++v49;
                    v51 = v69;
                  }
                }
                while ( v51 > 0 );
              }
              else
              {
                *(_QWORD *)(a2 + 312) -= *((_QWORD *)v9 + 6);
                if ( (v9[14] & 0x20) != 0 )
                {
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                  *(_QWORD *)(a2 + 328) -= *((_QWORD *)v9 + 6);
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                }
                v47 = *(_QWORD **)v9;
                v48 = (void **)*((_QWORD *)v9 + 1);
                if ( *(unsigned int **)(*(_QWORD *)v9 + 8LL) != v9 || *v48 != v9 )
                  __fastfail(3u);
                *v48 = v47;
                v47[1] = v48;
                if ( v9 == (unsigned int *)(a2 + 1624) || v9 == (unsigned int *)(a2 + 1688) )
                {
                  *(_QWORD *)v9 = 0LL;
                  FsRtlResetBaseMcb((PBASE_MCB)(v9 + 4));
                }
                else
                {
                  FsRtlUninitializeBaseMcb((PBASE_MCB)(v9 + 4));
                  ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v9);
                }
              }
              v9 = (unsigned int *)v86;
              v76 = (unsigned int *)v86;
              goto LABEL_7;
            }
            v13 = FirstRunClear;
            if ( (unsigned int)v8 + FirstRunClear > v11 )
            {
              if ( (unsigned int)v8 >= v11 )
                goto LABEL_52;
              v13 = (unsigned int)(v11 - v8);
            }
            if ( v17 )
            {
              if ( v24 )
                goto LABEL_59;
              v24 = NtfsAddCachedRun(a1, a2, Lbn + (unsigned int)v8, (unsigned int)v13, 2) == 0;
              v68 = v24;
            }
            else
            {
              NtfsSendUnusedClustersHint(a1, Lbn + v8, v13, &Entry, &v62);
            }
            v17 = v60;
            LODWORD(v8) = StartingIndex;
            v11 = v67;
LABEL_59:
            v8 = FirstRunClear + (unsigned int)v8;
            StartingIndex = v8;
            if ( (unsigned int)v8 >= v11 )
            {
              FirstRunClear = 0;
            }
            else
            {
              FirstRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v8, &StartingIndex);
              v11 = v67;
              v8 = StartingIndex;
              v17 = v60;
            }
            if ( v17 )
            {
              if ( v24 )
                goto LABEL_52;
            }
            else if ( v62 )
            {
              goto LABEL_52;
            }
          }
        }
        if ( P != &v73 )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
      }
      v21 = v19;
      v80 = v19;
      if ( v19 > 4 )
      {
        PoolWithTag = (int *)ExAllocatePoolWithTag((POOL_TYPE)512, v19, 0x4C46744Eu);
        P = PoolWithTag;
        v21 = v80;
      }
      else
      {
        PoolWithTag = &v73;
        P = &v73;
      }
      goto LABEL_42;
    }
  }
  v54 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    v55 = 36;
LABEL_239:
    WPP_SF_q(*((_QWORD *)v54 + 3), v55, (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids, a2, SectorCount);
  }
}
