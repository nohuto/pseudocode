/*
 * XREFs of SegLibCreateMultiNbNblClone @ 0x1C01BB2A0
 * Callers:
 *     IppSegmentRscNbl @ 0x1C016B0F4 (IppSegmentRscNbl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C009C2D2 (__chkstk_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0149FC8 (ExAllocateFromNPagedLookasideList.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BADE4 (BLFlushBatchOpContextEx.c)
 *     SegLibDeferredChecksumPacket @ 0x1C01BC0BC (SegLibDeferredChecksumPacket.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BCD50 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1C01BD1A8 (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibPvtLsoInitialize @ 0x1C01BE664 (SegLibPvtLsoInitialize.c)
 *     SegLibPvtParseHeaders @ 0x1C01BE768 (SegLibPvtParseHeaders.c)
 */

__int64 __fastcall SegLibCreateMultiNbNblClone(
        __int64 a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ULONG a9,
        struct _NET_BUFFER_LIST **a10,
        _DWORD *a11)
{
  struct _NET_BUFFER_LIST *v11; // r13
  PVOID v12; // rax
  PVOID v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // rdi
  unsigned int v16; // esi
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  void *v19; // rsp
  int v20; // r8d
  int v21; // r9d
  bool v22; // cf
  struct _NET_BUFFER_LIST *v23; // r15
  char v24; // di
  int v25; // esi
  struct _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  struct _NET_BUFFER *FirstNetBuffer; // r12
  unsigned __int16 v28; // si
  size_t v29; // rdi
  char *DataBuffer; // rax
  void *v31; // r14
  unsigned int v32; // r13d
  ULONG v33; // edi
  ULONG v34; // edx
  __int64 v35; // rdi
  int v36; // r12d
  int v37; // eax
  __int64 v38; // r8
  void *v39; // r12
  void *v40; // rdi
  int v41; // edi
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  unsigned int v45; // eax
  int *v46; // rdx
  unsigned int v47; // esi
  _DWORD *v48; // rax
  int v49; // ecx
  __int64 v50; // rax
  __int64 v51; // r8
  volatile signed __int32 *v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rax
  void *v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rdx
  unsigned int v64; // eax
  int *v65; // rdx
  unsigned int v66; // edi
  _DWORD *v67; // rax
  int v68; // ecx
  __int64 v69; // rax
  __int64 v70; // r8
  volatile signed __int32 *v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rax
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // rax
  void *v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rdx
  unsigned int v83; // eax
  int *v84; // rdx
  unsigned int v85; // edi
  _DWORD *v86; // rax
  int v87; // ecx
  __int64 v88; // rax
  __int64 v89; // r8
  volatile signed __int32 *v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rax
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // r8
  ULONG v96; // r14d
  int v97; // esi
  int v98; // r9d
  SLIST_HEADER *Alignment; // r14
  char v100; // r12
  unsigned int v101; // edi
  struct _NET_BUFFER_LIST **v102; // rax
  _DWORD *v103; // rcx
  char v105; // [rsp+40h] [rbp+0h] BYREF
  char v106; // [rsp+41h] [rbp+1h]
  bool v107; // [rsp+42h] [rbp+2h]
  char v108; // [rsp+43h] [rbp+3h]
  unsigned __int16 v109; // [rsp+44h] [rbp+4h]
  void *v110; // [rsp+48h] [rbp+8h]
  __int64 v111; // [rsp+50h] [rbp+10h]
  ULONG MaximumLength[4]; // [rsp+58h] [rbp+18h] BYREF
  __int64 v113; // [rsp+68h] [rbp+28h]
  int v114; // [rsp+70h] [rbp+30h]
  unsigned __int16 v115; // [rsp+78h] [rbp+38h]
  unsigned int v116; // [rsp+7Ch] [rbp+3Ch]
  void *v117; // [rsp+80h] [rbp+40h]
  int v118; // [rsp+88h] [rbp+48h]
  ULONG v119; // [rsp+8Ch] [rbp+4Ch]
  int v120; // [rsp+90h] [rbp+50h]
  void *v121; // [rsp+98h] [rbp+58h]
  void *Src; // [rsp+A0h] [rbp+60h]
  void *v123; // [rsp+A8h] [rbp+68h]
  PNET_BUFFER NetBuffer; // [rsp+B0h] [rbp+70h]
  struct _NET_BUFFER_LIST **v125; // [rsp+B8h] [rbp+78h]
  _DWORD *v126; // [rsp+C0h] [rbp+80h]
  __int64 v127; // [rsp+C8h] [rbp+88h]
  int v128[24]; // [rsp+D0h] [rbp+90h] BYREF

  v11 = a2;
  v125 = a10;
  v126 = a11;
  v111 = (__int64)a2;
  *(_OWORD *)MaximumLength = 0LL;
  v113 = 0LL;
  v114 = 0;
  memset(v128, 0, sizeof(v128));
  v12 = v11->NetBufferListInfo[2];
  v106 = 0;
  LOBYTE(v116) = 0;
  v107 = v12 != 0LL;
  LOWORD(v120) = 0;
  if ( !v12 )
  {
    v13 = v11->NetBufferListInfo[0];
    if ( ((unsigned __int8)v13 & 0x1C) != 0 )
    {
      v107 = 1;
      v14 = (unsigned int)v13 >> 1;
      LOBYTE(v14) = ((unsigned __int8)v13 & 2) != 0;
      v116 = v14;
      if ( ((unsigned __int8)v13 & 4) != 0 )
      {
        v116 = v14;
        v120 = WORD1(v13) & 0x3FF;
      }
    }
    else
    {
      v107 = 0;
    }
  }
  v15 = qword_1C0202F88;
  v16 = 4;
  v127 = 0LL;
  if ( qword_1C0202F88 && *(_BYTE *)(qword_1C0202F88 + 48) )
    v16 = *(_DWORD *)(qword_1C0202F88 + 16);
  v17 = 24LL * v16;
  v18 = v17 + 15;
  if ( v17 + 15 < v17 )
    v18 = 0xFFFFFFFFFFFFFF0LL;
  v19 = alloca(v18 & 0xFFFFFFFFFFFFFFF0uLL);
  v128[0] = -267522035;
  v128[3] = KeGetCurrentProcessorNumberEx(0LL);
  LOBYTE(v128[1]) = 0;
  *(_QWORD *)&v128[6] = 0LL;
  v22 = *(_QWORD *)(v15 + 32) != 0LL;
  *(_QWORD *)&v128[4] = 1LL;
  memset(&v128[11], 0, 24);
  LOBYTE(v128[10]) = 0;
  v128[2] = v22 ? 4 : 0;
  *(_QWORD *)&v128[8] = &v128[14];
  if ( &v105 )
  {
    v128[17] = v16;
    *(_QWORD *)&v128[18] = &v105;
  }
  else
  {
    v128[17] = 0;
    *(_QWORD *)&v128[18] = 0LL;
  }
  *(_QWORD *)&v128[20] = v15;
  v23 = 0LL;
  v24 = 0;
  v25 = SegLibPvtLsoInitialize((unsigned int)MaximumLength, (_DWORD)v11, v20, v21, 0LL, 0, 0);
  if ( v25 < 0 )
    goto LABEL_151;
  FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                            v11,
                            0LL,
                            0LL,
                            (unsigned __int16)v114,
                            MaximumLength[0],
                            (unsigned __int16)v114 + a9,
                            0,
                            0);
  v23 = FragmentNetBufferList;
  if ( !FragmentNetBufferList )
  {
    v25 = -1073741670;
    goto LABEL_151;
  }
  NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
  FirstNetBuffer = v23->FirstNetBuffer;
  v28 = HIWORD(v113) - BYTE2(v114);
  v105 = 1;
  Src = 0LL;
  v123 = 0LL;
  v121 = 0LL;
  v108 = 0;
  v118 = 0;
  v119 = 0;
  v115 = v28;
  v109 = v114 - HIWORD(v113);
  NetBuffer = FirstNetBuffer;
  if ( !FirstNetBuffer )
    goto LABEL_142;
  while ( 1 )
  {
    v29 = (unsigned __int16)v114;
    DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, (unsigned __int16)v114, 0LL, 1u, 0);
    v31 = DataBuffer;
    if ( DataBuffer )
    {
      v32 = v109;
      v117 = &DataBuffer[BYTE2(v114)];
      v110 = &DataBuffer[HIWORD(v113)];
    }
    else
    {
      v106 = 1;
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v114), 0, 0LL);
      v117 = NdisGetDataBuffer(FirstNetBuffer, v28, 0LL, 1u, 0);
      if ( !v117 )
      {
        v25 = -1073741670;
        NdisRetreatNetBufferDataStart(FirstNetBuffer, BYTE2(v114), 0, 0LL);
        v24 = 1;
        goto LABEL_151;
      }
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v28, 0, 0LL);
      v32 = v109;
      v110 = NdisGetDataBuffer(FirstNetBuffer, v109, 0LL, 1u, 0);
      if ( !v110 )
      {
        v25 = -1073741670;
        NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v113), 0, 0LL);
        goto LABEL_150;
      }
      NdisRetreatNetBufferDataStart(FirstNetBuffer, HIWORD(v113), 0, 0LL);
    }
    if ( !v121 )
    {
      if ( v106 )
      {
        v33 = BYTE2(v114);
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, BYTE2(v114), 0, 0LL);
        v34 = v33;
        v35 = v111;
        NdisAdvanceNetBufferDataStart(*(PNET_BUFFER *)(v111 + 8), v34, 0, 0LL);
        v36 = SegLibPvtDeferredCopyMdlChainData(
                (int)v128,
                *(_QWORD *)(*(_QWORD *)(v35 + 8) + 8LL),
                *(_DWORD *)(*(_QWORD *)(v35 + 8) + 16LL),
                v28,
                v117);
        NdisAdvanceNetBufferDataStart(NetBuffer, v28, 0, 0LL);
        NdisAdvanceNetBufferDataStart(*(PNET_BUFFER *)(v35 + 8), v28, 0, 0LL);
        v37 = SegLibPvtDeferredCopyMdlChainData(
                (int)v128,
                *(_QWORD *)(*(_QWORD *)(v35 + 8) + 8LL),
                *(_DWORD *)(*(_QWORD *)(v35 + 8) + 16LL),
                v32,
                v110);
        LODWORD(v35) = HIWORD(v113);
        v25 = v37;
        NdisRetreatNetBufferDataStart(NetBuffer, HIWORD(v113), 0, 0LL);
        NdisRetreatNetBufferDataStart(*(PNET_BUFFER *)(v111 + 8), v35, 0, 0LL);
      }
      else
      {
        v36 = 0;
        v25 = SegLibPvtDeferredCopyMdlChainData(
                (int)v128,
                *(_QWORD *)(*(_QWORD *)(v111 + 8) + 8LL),
                *(_DWORD *)(*(_QWORD *)(v111 + 8) + 16LL),
                v29,
                v31);
      }
      if ( v36 < 0 )
        goto LABEL_150;
      if ( v25 < 0 )
        goto LABEL_150;
      LOBYTE(v38) = 1;
      BLFlushBatchOpContextEx((__int64)v128, 0, v38);
      v39 = v110;
      v40 = v117;
      v25 = SegLibPvtParseHeaders(MaximumLength, v117, v110);
      if ( v25 < 0 )
        goto LABEL_150;
      v121 = v39;
      FirstNetBuffer = NetBuffer;
      v108 = v106;
      Src = v31;
      v123 = v40;
      goto LABEL_31;
    }
    if ( !v108 && !v106 )
    {
      v42 = *(_QWORD *)&v128[20];
      if ( *(_BYTE *)(*(_QWORD *)&v128[20] + 1LL) == 1 && !LOBYTE(v128[1]) )
      {
        v43 = 0LL;
        LOBYTE(v128[1]) = 1;
        if ( v128[3] != -1 )
        {
          v44 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
          if ( v44 )
            v43 = v44 + 20LL * (unsigned int)v128[3];
        }
        _InterlockedAdd16((volatile signed __int16 *)(v43 + 16), 1u);
        v42 = *(_QWORD *)&v128[20];
      }
      v45 = *(_DWORD *)(v42 + 4);
      if ( !v45 )
      {
        if ( v128[5] )
        {
          BLFlushBatchOpContextEx((__int64)v128, 1, 0LL);
          v42 = *(_QWORD *)&v128[20];
        }
        if ( (v128[2] & 5) == 5 || (v128[2] & 6) == 6 )
        {
          (*(void (**)(void))(v42 + 32))();
          memmove(v31, Src, v29);
          (*(void (**)(void))(*(_QWORD *)&v128[20] + 40LL))();
        }
        else
        {
          memmove(v31, Src, v29);
        }
LABEL_31:
        v41 = (int)v110;
        goto LABEL_137;
      }
      v46 = *(int **)&v128[8];
      v47 = *(_DWORD *)(*(_QWORD *)&v128[8] + 8LL);
      if ( v47 >= *(_DWORD *)(*(_QWORD *)&v128[8] + 12LL) )
      {
        v47 = 0;
        if ( v128[4] < v45
          && (v48 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v42 + 64)), (v46 = v48) != 0LL) )
        {
          *(_QWORD *)v48 = 0LL;
          v48[2] = 0;
          v49 = *(_DWORD *)(*(_QWORD *)&v128[20] + 8LL);
          *((_QWORD *)v48 + 2) = v48 + 6;
          v48[3] = v49;
          **(_QWORD **)&v128[8] = v48;
          ++v128[4];
          *(_QWORD *)&v128[8] = v48;
          if ( *(_BYTE *)(*(_QWORD *)&v128[20] + 1LL) == 1 )
          {
            v50 = 0LL;
            if ( v128[3] != -1 )
            {
              v51 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
              if ( v51 )
                v50 = v51 + 20LL * (unsigned int)v128[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v50 + 12), 1u);
            v52 = 0LL;
            if ( v128[3] != -1 )
            {
              v53 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
              if ( v53 )
                v52 = (volatile signed __int32 *)(v53 + 20LL * (unsigned int)v128[3]);
            }
            _InterlockedAdd(v52, 1u);
          }
        }
        else
        {
          BLFlushBatchOpContextEx((__int64)v128, 1, 0LL);
          v46 = &v128[14];
        }
      }
      ++v128[5];
      ++v46[2];
      if ( *(_BYTE *)(*(_QWORD *)&v128[20] + 1LL) == 1 )
      {
        v54 = 0LL;
        if ( v128[3] != -1 )
        {
          v55 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
          if ( v55 )
            v54 = v55 + 20LL * (unsigned int)v128[3];
        }
        _InterlockedAdd16((volatile signed __int16 *)(v54 + 14), 1u);
        v56 = 0LL;
        if ( v128[3] != -1 )
        {
          v57 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
          if ( v57 )
            v56 = v57 + 20LL * (unsigned int)v128[3];
        }
        _InterlockedAdd((volatile signed __int32 *)(v56 + 4), 1u);
      }
      v58 = 3LL * v47;
      v59 = *((_QWORD *)v46 + 2);
      v60 = Src;
      *(_QWORD *)(v59 + 8 * v58) = v31;
      *(_DWORD *)(v59 + 8 * v58 + 16) = (16 * v29) | 1;
      v41 = (int)v110;
      goto LABEL_136;
    }
    v61 = *(_QWORD *)&v128[20];
    if ( *(_BYTE *)(*(_QWORD *)&v128[20] + 1LL) == 1 && !LOBYTE(v128[1]) )
    {
      v62 = 0LL;
      LOBYTE(v128[1]) = 1;
      if ( v128[3] != -1 )
      {
        v63 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
        if ( v63 )
          v62 = v63 + 20LL * (unsigned int)v128[3];
      }
      _InterlockedAdd16((volatile signed __int16 *)(v62 + 16), 1u);
      v61 = *(_QWORD *)&v128[20];
    }
    v64 = *(_DWORD *)(v61 + 4);
    if ( v64 )
    {
      v65 = *(int **)&v128[8];
      v66 = *(_DWORD *)(*(_QWORD *)&v128[8] + 8LL);
      if ( v66 >= *(_DWORD *)(*(_QWORD *)&v128[8] + 12LL) )
      {
        v66 = 0;
        if ( v128[4] < v64
          && (v67 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v61 + 64)), (v65 = v67) != 0LL) )
        {
          *(_QWORD *)v67 = 0LL;
          v67[2] = 0;
          v68 = *(_DWORD *)(*(_QWORD *)&v128[20] + 8LL);
          *((_QWORD *)v67 + 2) = v67 + 6;
          v67[3] = v68;
          **(_QWORD **)&v128[8] = v67;
          ++v128[4];
          *(_QWORD *)&v128[8] = v67;
          if ( *(_BYTE *)(*(_QWORD *)&v128[20] + 1LL) == 1 )
          {
            v69 = 0LL;
            if ( v128[3] != -1 )
            {
              v70 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
              if ( v70 )
                v69 = v70 + 20LL * (unsigned int)v128[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v69 + 12), 1u);
            v71 = 0LL;
            if ( v128[3] != -1 )
            {
              v72 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
              if ( v72 )
                v71 = (volatile signed __int32 *)(v72 + 20LL * (unsigned int)v128[3]);
            }
            _InterlockedAdd(v71, 1u);
          }
        }
        else
        {
          BLFlushBatchOpContextEx((__int64)v128, 1, 0LL);
          v65 = &v128[14];
        }
      }
      ++v128[5];
      ++v65[2];
      if ( *(_BYTE *)(*(_QWORD *)&v128[20] + 1LL) == 1 )
      {
        v73 = 0LL;
        if ( v128[3] != -1 )
        {
          v74 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
          if ( v74 )
            v73 = v74 + 20LL * (unsigned int)v128[3];
        }
        _InterlockedAdd16((volatile signed __int16 *)(v73 + 14), 1u);
        v75 = 0LL;
        if ( v128[3] != -1 )
        {
          v76 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
          if ( v76 )
            v75 = v76 + 20LL * (unsigned int)v128[3];
        }
        _InterlockedAdd((volatile signed __int32 *)(v75 + 4), 1u);
      }
      v77 = 3LL * v66;
      v78 = *((_QWORD *)v65 + 2);
      v79 = v123;
      *(_QWORD *)(v78 + 8 * v77) = v117;
      *(_DWORD *)(v78 + 8 * v77 + 16) = (16 * v28) | 1;
      *(_QWORD *)(v78 + 8 * v77 + 8) = v79;
    }
    else
    {
      if ( v128[5] )
      {
        BLFlushBatchOpContextEx((__int64)v128, 1, 0LL);
        v61 = *(_QWORD *)&v128[20];
      }
      if ( (v128[2] & 5) == 5 || (v128[2] & 6) == 6 )
      {
        (*(void (**)(void))(v61 + 32))();
        memmove(v117, v123, v28);
        (*(void (**)(void))(*(_QWORD *)&v128[20] + 40LL))();
      }
      else
      {
        memmove(v117, v123, v28);
      }
    }
    v80 = *(_QWORD *)&v128[20];
    if ( *(_BYTE *)(*(_QWORD *)&v128[20] + 1LL) == 1 && !LOBYTE(v128[1]) )
    {
      v81 = 0LL;
      LOBYTE(v128[1]) = 1;
      if ( v128[3] != -1 )
      {
        v82 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
        if ( v82 )
          v81 = v82 + 20LL * (unsigned int)v128[3];
      }
      _InterlockedAdd16((volatile signed __int16 *)(v81 + 16), 1u);
      v80 = *(_QWORD *)&v128[20];
    }
    v83 = *(_DWORD *)(v80 + 4);
    if ( v83 )
    {
      v84 = *(int **)&v128[8];
      v85 = *(_DWORD *)(*(_QWORD *)&v128[8] + 8LL);
      if ( v85 >= *(_DWORD *)(*(_QWORD *)&v128[8] + 12LL) )
      {
        v85 = 0;
        if ( v128[4] < v83
          && (v86 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v80 + 64)), (v84 = v86) != 0LL) )
        {
          *(_QWORD *)v86 = 0LL;
          v86[2] = 0;
          v87 = *(_DWORD *)(*(_QWORD *)&v128[20] + 8LL);
          *((_QWORD *)v86 + 2) = v86 + 6;
          v86[3] = v87;
          **(_QWORD **)&v128[8] = v86;
          ++v128[4];
          *(_QWORD *)&v128[8] = v86;
          if ( *(_BYTE *)(*(_QWORD *)&v128[20] + 1LL) == 1 )
          {
            v88 = 0LL;
            if ( v128[3] != -1 )
            {
              v89 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
              if ( v89 )
                v88 = v89 + 20LL * (unsigned int)v128[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v88 + 12), 1u);
            v90 = 0LL;
            if ( v128[3] != -1 )
            {
              v91 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
              if ( v91 )
                v90 = (volatile signed __int32 *)(v91 + 20LL * (unsigned int)v128[3]);
            }
            _InterlockedAdd(v90, 1u);
          }
        }
        else
        {
          BLFlushBatchOpContextEx((__int64)v128, 1, 0LL);
          v84 = &v128[14];
        }
      }
      ++v128[5];
      ++v84[2];
      if ( *(_BYTE *)(*(_QWORD *)&v128[20] + 1LL) == 1 )
      {
        v92 = 0LL;
        if ( v128[3] != -1 )
        {
          v93 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
          if ( v93 )
            v92 = v93 + 20LL * (unsigned int)v128[3];
        }
        _InterlockedAdd16((volatile signed __int16 *)(v92 + 14), 1u);
        v94 = 0LL;
        if ( v128[3] != -1 )
        {
          v95 = *(_QWORD *)(*(_QWORD *)&v128[20] + 24LL);
          if ( v95 )
            v94 = v95 + 20LL * (unsigned int)v128[3];
        }
        _InterlockedAdd((volatile signed __int32 *)(v94 + 4), 1u);
      }
      v58 = 3LL * v85;
      v59 = *((_QWORD *)v84 + 2);
      v41 = (int)v110;
      v60 = v121;
      *(_QWORD *)(v59 + 8 * v58) = v110;
      *(_DWORD *)(v59 + 8 * v58 + 16) = (16 * v32) | 1;
LABEL_136:
      *(_QWORD *)(v59 + 8 * v58 + 8) = v60;
      goto LABEL_137;
    }
    if ( v128[5] )
    {
      BLFlushBatchOpContextEx((__int64)v128, 1, 0LL);
      v80 = *(_QWORD *)&v128[20];
    }
    if ( (v128[2] & 5) == 5 || (v128[2] & 6) == 6 )
    {
      (*(void (**)(void))(v80 + 32))();
      v41 = (int)v110;
      memmove(v110, v121, v32);
      (*(void (**)(void))(*(_QWORD *)&v128[20] + 40LL))();
    }
    else
    {
      v41 = (int)v110;
      memmove(v110, v121, v32);
    }
LABEL_137:
    v96 = v119;
    v97 = v118;
    SegLibPvtLsoDeferredFixHeaders((unsigned int)v128, (unsigned int)MaximumLength, (_DWORD)v117, v41, v118, v119);
    FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    v119 = MaximumLength[0] + v96;
    v118 = v97 + 1;
    NetBuffer = FirstNetBuffer;
    if ( !FirstNetBuffer )
      break;
    v28 = v115;
  }
  v11 = (struct _NET_BUFFER_LIST *)v111;
LABEL_142:
  NdisCopySendNetBufferListInfo(v23, v11);
  v23->NetBufferListInfo[2] = 0LL;
  if ( !v107 )
  {
    v111 = ((v114 & 0x1000000) == 0) | (2 * (HIBYTE(v114) & 1 | ((unsigned __int16)(HIWORD(v113) & 0x3FF) << 15))) | 4LL;
    v23->NetBufferListInfo[0] = (PVOID)v111;
    goto LABEL_149;
  }
  Alignment = (SLIST_HEADER *)v23->FirstNetBuffer;
  if ( !Alignment )
  {
LABEL_147:
    v23->NetBufferListInfo[0] = 0LL;
LABEL_149:
    v102 = v125;
    v25 = 0;
    v103 = v126;
    v23->ParentNetBufferList = v11;
    *v102 = v23;
    *v103 = (unsigned __int16)v114;
    goto LABEL_150;
  }
  v100 = v116;
  v101 = ((v114 & 0x1000000) == 0) | (2 * (HIBYTE(v114) & 1 | ((HIWORD(v113) & 0x3FF) << 15))) | 4;
  while ( 1 )
  {
    v111 = v101;
    v25 = SegLibDeferredChecksumPacket((unsigned int)v128, (_DWORD)Alignment, v101, v98, v120, v100);
    if ( v25 < 0 )
      break;
    Alignment = (SLIST_HEADER *)Alignment->Alignment;
    if ( !Alignment )
      goto LABEL_147;
  }
LABEL_150:
  v24 = v105;
LABEL_151:
  BLFlushBatchOpContextEx((__int64)v128, 0, 1LL);
  if ( v25 < 0 && v23 )
  {
    if ( v24 )
      NdisFreeNetBufferListContext(v23, 0);
    NdisFreeFragmentNetBufferList(v23, (unsigned __int16)v114, 0);
  }
  return (unsigned int)v25;
}
