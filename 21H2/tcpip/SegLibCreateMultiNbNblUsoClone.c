/*
 * XREFs of SegLibCreateMultiNbNblUsoClone @ 0x1C01BEEC0
 * Callers:
 *     IppSegmentUroNbl @ 0x1C016B480 (IppSegmentUroNbl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C00AA4F0 (__chkstk_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0149D48 (ExAllocateFromNPagedLookasideList.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BB434 (BLFlushBatchOpContextEx.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BD3A0 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01BFC2C (SegLibPvtUsoDeferredFixHeaders.c)
 *     SegLibPvtUsoInitialize @ 0x1C01C090C (SegLibPvtUsoInitialize.c)
 *     SegLibPvtUsoParseHeaders @ 0x1C01C0A78 (SegLibPvtUsoParseHeaders.c)
 */

__int64 __fastcall SegLibCreateMultiNbNblUsoClone(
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
  __int64 v12; // rdi
  unsigned int v13; // esi
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  void *v16; // rsp
  int v17; // r8d
  int v18; // r9d
  bool v19; // cf
  struct _NET_BUFFER_LIST *v20; // r13
  char v21; // r14
  int fixed; // edi
  __int64 v23; // r8
  ULONG v24; // esi
  struct _NET_BUFFER_LIST *FragmentNetBufferList; // rax
  unsigned __int16 v26; // r12
  struct _NET_BUFFER *FirstNetBuffer; // rdi
  char *DataBuffer; // rax
  size_t v29; // r14
  void *v30; // r15
  ULONG v31; // esi
  PNET_BUFFER_LIST v33; // rdi
  struct _NET_BUFFER *v34; // rsi
  ULONG v35; // edx
  PNET_BUFFER_LIST v36; // r14
  int v37; // esi
  void *v38; // r9
  __int64 v39; // rcx
  size_t v40; // rsi
  __int64 v41; // rax
  __int64 v42; // rdx
  unsigned int v43; // eax
  int *v44; // rdx
  unsigned int v45; // edi
  _DWORD *v46; // rax
  int v47; // ecx
  __int64 v48; // rax
  __int64 v49; // r8
  volatile signed __int32 *v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // rax
  void *v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rdx
  unsigned int v62; // eax
  int *v63; // rdx
  unsigned int v64; // edi
  _DWORD *v65; // rax
  int v66; // ecx
  __int64 v67; // rax
  __int64 v68; // r8
  volatile signed __int32 *v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rax
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 v76; // rax
  void *v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  unsigned int v81; // eax
  int *v82; // rdx
  unsigned int v83; // edi
  _DWORD *v84; // rax
  int v85; // ecx
  __int64 v86; // rax
  __int64 v87; // r8
  volatile signed __int32 *v88; // rcx
  __int64 v89; // r8
  __int64 v90; // rax
  __int64 v91; // r8
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // rax
  ULONG v96; // edx
  ULONG v97; // r15d
  int v98; // r14d
  PNET_BUFFER_LIST v99; // rdi
  int v100; // eax
  _DWORD *v101; // rcx
  struct _NET_BUFFER_LIST **v102; // rax
  char v103; // [rsp+40h] [rbp+0h] BYREF
  char v104; // [rsp+41h] [rbp+1h]
  char v105; // [rsp+42h] [rbp+2h]
  unsigned __int8 v106; // [rsp+43h] [rbp+3h]
  void *v107; // [rsp+48h] [rbp+8h]
  void *v108; // [rsp+50h] [rbp+10h]
  unsigned __int16 v109; // [rsp+58h] [rbp+18h]
  ULONG Size; // [rsp+5Ch] [rbp+1Ch]
  unsigned __int16 Size_4; // [rsp+60h] [rbp+20h]
  PNET_BUFFER_LIST SrcNetBufferList; // [rsp+68h] [rbp+28h]
  int v113; // [rsp+70h] [rbp+30h]
  ULONG v114; // [rsp+74h] [rbp+34h]
  int v115; // [rsp+78h] [rbp+38h]
  void *v116; // [rsp+80h] [rbp+40h]
  PNET_BUFFER NetBuffer; // [rsp+88h] [rbp+48h]
  ULONG MaximumLength[4]; // [rsp+90h] [rbp+50h] BYREF
  __int64 v119; // [rsp+A0h] [rbp+60h]
  void *Src; // [rsp+A8h] [rbp+68h]
  void *v121; // [rsp+B0h] [rbp+70h]
  struct _NET_BUFFER_LIST **v122; // [rsp+B8h] [rbp+78h]
  _DWORD *v123; // [rsp+C0h] [rbp+80h]
  __int64 v124; // [rsp+C8h] [rbp+88h]
  int v125[24]; // [rsp+D0h] [rbp+90h] BYREF

  v122 = a10;
  v123 = a11;
  SrcNetBufferList = a2;
  *(_OWORD *)MaximumLength = 0LL;
  v119 = 0LL;
  memset(v125, 0, sizeof(v125));
  v12 = qword_1C0204068;
  v104 = 0;
  v124 = 0LL;
  v13 = 4;
  if ( qword_1C0204068 && *(_BYTE *)(qword_1C0204068 + 48) )
    v13 = *(_DWORD *)(qword_1C0204068 + 16);
  v14 = 24LL * v13;
  v15 = v14 + 15;
  if ( v14 + 15 < v14 )
    v15 = 0xFFFFFFFFFFFFFF0LL;
  v16 = alloca(v15 & 0xFFFFFFFFFFFFFFF0uLL);
  v125[0] = -267522035;
  v125[3] = KeGetCurrentProcessorNumberEx(0LL);
  LOBYTE(v125[1]) = 0;
  *(_QWORD *)&v125[6] = 0LL;
  v19 = *(_QWORD *)(v12 + 32) != 0LL;
  *(_QWORD *)&v125[4] = 1LL;
  memset(&v125[11], 0, 24);
  LOBYTE(v125[10]) = 0;
  v125[2] = v19 ? 4 : 0;
  *(_QWORD *)&v125[8] = &v125[14];
  if ( &v103 )
  {
    v125[17] = v13;
    *(_QWORD *)&v125[18] = &v103;
  }
  else
  {
    v125[17] = 0;
    *(_QWORD *)&v125[18] = 0LL;
  }
  *(_QWORD *)&v125[20] = v12;
  v20 = 0LL;
  v21 = 0;
  fixed = SegLibPvtUsoInitialize((unsigned int)MaximumLength, (_DWORD)a2, v17, v18, 0LL, 0, 1);
  if ( fixed < 0 )
    goto LABEL_18;
  v24 = WORD1(v119);
  v115 = WORD1(v119);
  FragmentNetBufferList = NdisAllocateFragmentNetBufferList(
                            a2,
                            0LL,
                            0LL,
                            WORD1(v119),
                            MaximumLength[0],
                            WORD1(v119) + a9,
                            0,
                            0);
  v20 = FragmentNetBufferList;
  if ( !FragmentNetBufferList )
  {
    fixed = -1073741670;
    goto LABEL_18;
  }
  NdisAdvanceNetBufferListDataStart(FragmentNetBufferList, a9, 0, 0LL);
  v26 = v119;
  v21 = 1;
  FirstNetBuffer = v20->FirstNetBuffer;
  v106 = BYTE6(v119);
  v103 = 1;
  Src = 0LL;
  v121 = 0LL;
  v116 = 0LL;
  v105 = 0;
  v113 = 0;
  v114 = 0;
  Size_4 = v119 - BYTE6(v119);
  v109 = WORD1(v119) - v119;
  NetBuffer = FirstNetBuffer;
  if ( !FirstNetBuffer )
    goto LABEL_145;
  while ( 1 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(FirstNetBuffer, v24, 0LL, 1u, 0);
    v29 = Size_4;
    v30 = DataBuffer;
    v31 = v106;
    if ( DataBuffer )
    {
      v108 = &DataBuffer[v106];
      v107 = &DataBuffer[v26];
      Size = v109;
    }
    else
    {
      v104 = 1;
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v106, 0, 0LL);
      v108 = NdisGetDataBuffer(FirstNetBuffer, v29, 0LL, 1u, 0);
      if ( !v108 )
      {
        fixed = -1073741670;
        NdisRetreatNetBufferDataStart(NetBuffer, v31, 0, 0LL);
        goto LABEL_17;
      }
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v29, 0, 0LL);
      Size = v109;
      FirstNetBuffer = NetBuffer;
      v107 = NdisGetDataBuffer(NetBuffer, v109, 0LL, 1u, 0);
      NdisRetreatNetBufferDataStart(FirstNetBuffer, v26, 0, 0LL);
      if ( !v107 )
      {
        fixed = -1073741670;
LABEL_17:
        v21 = v103;
        goto LABEL_18;
      }
    }
    if ( v116 )
    {
      if ( v105 || v104 )
      {
        v59 = *(_QWORD *)&v125[20];
        if ( *(_BYTE *)(*(_QWORD *)&v125[20] + 1LL) == 1 && !LOBYTE(v125[1]) )
        {
          v60 = 0LL;
          LOBYTE(v125[1]) = 1;
          if ( v125[3] != -1 )
          {
            v61 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
            if ( v61 )
              v60 = v61 + 20LL * (unsigned int)v125[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v60 + 16), 1u);
          v59 = *(_QWORD *)&v125[20];
        }
        v62 = *(_DWORD *)(v59 + 4);
        if ( v62 )
        {
          v63 = *(int **)&v125[8];
          v64 = *(_DWORD *)(*(_QWORD *)&v125[8] + 8LL);
          if ( v64 >= *(_DWORD *)(*(_QWORD *)&v125[8] + 12LL) )
          {
            v64 = 0;
            if ( v125[4] < v62
              && (v65 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v59 + 64)), (v63 = v65) != 0LL) )
            {
              *(_QWORD *)v65 = 0LL;
              v65[2] = 0;
              v66 = *(_DWORD *)(*(_QWORD *)&v125[20] + 8LL);
              *((_QWORD *)v65 + 2) = v65 + 6;
              v65[3] = v66;
              **(_QWORD **)&v125[8] = v65;
              ++v125[4];
              *(_QWORD *)&v125[8] = v65;
              if ( *(_BYTE *)(*(_QWORD *)&v125[20] + 1LL) == 1 )
              {
                v67 = 0LL;
                if ( v125[3] != -1 )
                {
                  v68 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
                  if ( v68 )
                    v67 = v68 + 20LL * (unsigned int)v125[3];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v67 + 12), 1u);
                v69 = 0LL;
                if ( v125[3] != -1 )
                {
                  v70 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
                  if ( v70 )
                    v69 = (volatile signed __int32 *)(v70 + 20LL * (unsigned int)v125[3]);
                }
                _InterlockedAdd(v69, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v125, 1, 0LL);
              v63 = &v125[14];
            }
          }
          ++v125[5];
          ++v63[2];
          if ( *(_BYTE *)(*(_QWORD *)&v125[20] + 1LL) == 1 )
          {
            v71 = 0LL;
            if ( v125[3] != -1 )
            {
              v72 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
              if ( v72 )
                v71 = v72 + 20LL * (unsigned int)v125[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v71 + 14), 1u);
            v73 = 0LL;
            if ( v125[3] != -1 )
            {
              v74 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
              if ( v74 )
                v73 = v74 + 20LL * (unsigned int)v125[3];
            }
            _InterlockedAdd((volatile signed __int32 *)(v73 + 4), 1u);
          }
          v75 = 3LL * v64;
          v76 = *((_QWORD *)v63 + 2);
          v37 = (int)v108;
          v77 = v121;
          *(_QWORD *)(v76 + 8 * v75) = v108;
          *(_DWORD *)(v76 + 8 * v75 + 16) = (16 * v29) | 1;
          *(_QWORD *)(v76 + 8 * v75 + 8) = v77;
        }
        else
        {
          if ( v125[5] )
          {
            BLFlushBatchOpContextEx((__int64)v125, 1, 0LL);
            v59 = *(_QWORD *)&v125[20];
          }
          if ( (v125[2] & 5) == 5 || (v125[2] & 6) == 6 )
          {
            (*(void (**)(void))(v59 + 32))();
            memmove(v108, v121, v29);
            (*(void (**)(void))(*(_QWORD *)&v125[20] + 40LL))();
          }
          else
          {
            memmove(v108, v121, v29);
          }
          v37 = (int)v108;
        }
        v78 = *(_QWORD *)&v125[20];
        if ( *(_BYTE *)(*(_QWORD *)&v125[20] + 1LL) == 1 && !LOBYTE(v125[1]) )
        {
          v79 = 0LL;
          LOBYTE(v125[1]) = 1;
          if ( v125[3] != -1 )
          {
            v80 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
            if ( v80 )
              v79 = v80 + 20LL * (unsigned int)v125[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v79 + 16), 1u);
          v78 = *(_QWORD *)&v125[20];
        }
        v81 = *(_DWORD *)(v78 + 4);
        if ( v81 )
        {
          v82 = *(int **)&v125[8];
          v83 = *(_DWORD *)(*(_QWORD *)&v125[8] + 8LL);
          if ( v83 >= *(_DWORD *)(*(_QWORD *)&v125[8] + 12LL) )
          {
            v83 = 0;
            if ( v125[4] < v81
              && (v84 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v78 + 64)), (v82 = v84) != 0LL) )
            {
              *(_QWORD *)v84 = 0LL;
              v84[2] = 0;
              v85 = *(_DWORD *)(*(_QWORD *)&v125[20] + 8LL);
              *((_QWORD *)v84 + 2) = v84 + 6;
              v84[3] = v85;
              **(_QWORD **)&v125[8] = v84;
              ++v125[4];
              *(_QWORD *)&v125[8] = v84;
              if ( *(_BYTE *)(*(_QWORD *)&v125[20] + 1LL) == 1 )
              {
                v86 = 0LL;
                if ( v125[3] != -1 )
                {
                  v87 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
                  if ( v87 )
                    v86 = v87 + 20LL * (unsigned int)v125[3];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v86 + 12), 1u);
                v88 = 0LL;
                if ( v125[3] != -1 )
                {
                  v89 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
                  if ( v89 )
                    v88 = (volatile signed __int32 *)(v89 + 20LL * (unsigned int)v125[3]);
                }
                _InterlockedAdd(v88, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v125, 1, 0LL);
              v82 = &v125[14];
            }
          }
          ++v125[5];
          ++v82[2];
          if ( *(_BYTE *)(*(_QWORD *)&v125[20] + 1LL) == 1 )
          {
            v90 = 0LL;
            if ( v125[3] != -1 )
            {
              v91 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
              if ( v91 )
                v90 = v91 + 20LL * (unsigned int)v125[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v90 + 14), 1u);
            v92 = 0LL;
            if ( v125[3] != -1 )
            {
              v93 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
              if ( v93 )
                v92 = v93 + 20LL * (unsigned int)v125[3];
            }
            _InterlockedAdd((volatile signed __int32 *)(v92 + 4), 1u);
          }
          v94 = 3LL * v83;
          v95 = *((_QWORD *)v82 + 2);
          v38 = v107;
          *(_QWORD *)(v95 + 8 * v94 + 8) = v116;
          v96 = (16 * Size) | 1;
          *(_QWORD *)(v95 + 8 * v94) = v38;
          *(_DWORD *)(v95 + 8 * v94 + 16) = v96;
          goto LABEL_140;
        }
        if ( v125[5] )
        {
          BLFlushBatchOpContextEx((__int64)v125, 1, 0LL);
          v78 = *(_QWORD *)&v125[20];
        }
        if ( (v125[2] & 5) == 5 || (v125[2] & 6) == 6 )
        {
          (*(void (**)(void))(v78 + 32))();
          memmove(v107, v116, Size);
          (*(void (**)(void))(*(_QWORD *)&v125[20] + 40LL))();
        }
        else
        {
          memmove(v107, v116, Size);
        }
      }
      else
      {
        v39 = *(_QWORD *)&v125[20];
        v40 = WORD1(v119);
        if ( *(_BYTE *)(*(_QWORD *)&v125[20] + 1LL) == 1 && !LOBYTE(v125[1]) )
        {
          v41 = 0LL;
          LOBYTE(v125[1]) = 1;
          if ( v125[3] != -1 )
          {
            v42 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
            if ( v42 )
              v41 = v42 + 20LL * (unsigned int)v125[3];
          }
          _InterlockedAdd16((volatile signed __int16 *)(v41 + 16), 1u);
          v39 = *(_QWORD *)&v125[20];
        }
        v43 = *(_DWORD *)(v39 + 4);
        if ( v43 )
        {
          v44 = *(int **)&v125[8];
          v45 = *(_DWORD *)(*(_QWORD *)&v125[8] + 8LL);
          if ( v45 >= *(_DWORD *)(*(_QWORD *)&v125[8] + 12LL) )
          {
            v45 = 0;
            if ( v125[4] < v43
              && (v46 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v39 + 64)), (v44 = v46) != 0LL) )
            {
              *(_QWORD *)v46 = 0LL;
              v46[2] = 0;
              v47 = *(_DWORD *)(*(_QWORD *)&v125[20] + 8LL);
              *((_QWORD *)v46 + 2) = v46 + 6;
              v46[3] = v47;
              **(_QWORD **)&v125[8] = v46;
              ++v125[4];
              *(_QWORD *)&v125[8] = v46;
              if ( *(_BYTE *)(*(_QWORD *)&v125[20] + 1LL) == 1 )
              {
                v48 = 0LL;
                if ( v125[3] != -1 )
                {
                  v49 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
                  if ( v49 )
                    v48 = v49 + 20LL * (unsigned int)v125[3];
                }
                _InterlockedAdd16((volatile signed __int16 *)(v48 + 12), 1u);
                v50 = 0LL;
                if ( v125[3] != -1 )
                {
                  v51 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
                  if ( v51 )
                    v50 = (volatile signed __int32 *)(v51 + 20LL * (unsigned int)v125[3]);
                }
                _InterlockedAdd(v50, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx((__int64)v125, 1, 0LL);
              v44 = &v125[14];
            }
          }
          ++v125[5];
          ++v44[2];
          if ( *(_BYTE *)(*(_QWORD *)&v125[20] + 1LL) == 1 )
          {
            v52 = 0LL;
            if ( v125[3] != -1 )
            {
              v53 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
              if ( v53 )
                v52 = v53 + 20LL * (unsigned int)v125[3];
            }
            _InterlockedAdd16((volatile signed __int16 *)(v52 + 14), 1u);
            v54 = 0LL;
            if ( v125[3] != -1 )
            {
              v55 = *(_QWORD *)(*(_QWORD *)&v125[20] + 24LL);
              if ( v55 )
                v54 = v55 + 20LL * (unsigned int)v125[3];
            }
            _InterlockedAdd((volatile signed __int32 *)(v54 + 4), 1u);
          }
          v56 = 3LL * v45;
          v57 = *((_QWORD *)v44 + 2);
          v58 = Src;
          *(_QWORD *)(v57 + 8 * v56) = v30;
          *(_DWORD *)(v57 + 8 * v56 + 16) = (16 * v40) | 1;
          *(_QWORD *)(v57 + 8 * v56 + 8) = v58;
        }
        else
        {
          if ( v125[5] )
          {
            BLFlushBatchOpContextEx((__int64)v125, 1, 0LL);
            v39 = *(_QWORD *)&v125[20];
          }
          if ( (v125[2] & 5) == 5 || (v125[2] & 6) == 6 )
          {
            (*(void (**)(void))(v39 + 32))();
            memmove(v30, Src, v40);
            (*(void (**)(void))(*(_QWORD *)&v125[20] + 40LL))();
          }
          else
          {
            memmove(v30, Src, v40);
          }
        }
        v37 = (int)v108;
      }
      LODWORD(v38) = (_DWORD)v107;
      goto LABEL_140;
    }
    if ( v104 )
    {
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v31, 0, 0LL);
      v33 = SrcNetBufferList;
      NdisAdvanceNetBufferDataStart(SrcNetBufferList->FirstNetBuffer, v31, 0, 0LL);
      fixed = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v125,
                *(struct _MDL **)(v33->Link.Region + 8),
                *(_DWORD *)(v33->Link.Region + 16),
                v29,
                (char *)v108);
      if ( fixed < 0 )
        goto LABEL_17;
      v34 = NetBuffer;
      NdisAdvanceNetBufferDataStart(NetBuffer, v29, 0, 0LL);
      v35 = v29;
      v36 = SrcNetBufferList;
      NdisAdvanceNetBufferDataStart(SrcNetBufferList->FirstNetBuffer, v35, 0, 0LL);
      fixed = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v125,
                *(struct _MDL **)(v36->Link.Region + 8),
                *(_DWORD *)(v36->Link.Region + 16),
                Size,
                (char *)v107);
      if ( fixed < 0 )
        goto LABEL_17;
      NdisRetreatNetBufferDataStart(v34, v26, 0, 0LL);
      NdisRetreatNetBufferDataStart(v36->FirstNetBuffer, v26, 0, 0LL);
    }
    else
    {
      fixed = SegLibPvtDeferredCopyMdlChainData(
                (__int64)v125,
                *(struct _MDL **)(SrcNetBufferList->Link.Region + 8),
                *(_DWORD *)(SrcNetBufferList->Link.Region + 16),
                v115,
                (char *)v30);
      if ( fixed < 0 )
        goto LABEL_17;
    }
    LOBYTE(v23) = 1;
    BLFlushBatchOpContextEx((__int64)v125, 0, v23);
    fixed = SegLibPvtUsoParseHeaders(MaximumLength, v108, v107);
    if ( fixed < 0 )
      goto LABEL_17;
    v37 = (int)v108;
    LODWORD(v38) = (_DWORD)v107;
    v121 = v108;
    v116 = v107;
    v105 = v104;
    Src = v30;
LABEL_140:
    v97 = v114;
    v98 = v113;
    fixed = SegLibPvtUsoDeferredFixHeaders(
              (unsigned int)v125,
              (unsigned int)MaximumLength,
              v37,
              (_DWORD)v38,
              v113,
              v114);
    if ( fixed < 0 )
      goto LABEL_17;
    v113 = v98 + 1;
    v114 = MaximumLength[0] + v97;
    FirstNetBuffer = (struct _NET_BUFFER *)NetBuffer->Link.Alignment;
    NetBuffer = FirstNetBuffer;
    if ( !FirstNetBuffer )
      break;
    v24 = v115;
  }
  v26 = v119;
  v21 = 1;
LABEL_145:
  v99 = SrcNetBufferList;
  NdisCopySendNetBufferListInfo(v20, SrcNetBufferList);
  v100 = HIBYTE(v119) & 1;
  v20[1].NdisPoolHandle = 0LL;
  v101 = v123;
  SrcNetBufferList = (PNET_BUFFER_LIST)(((v119 & 0x100000000000000LL) == 0) | (2 * (v100 | ((v26 & 0x3FF) << 15))) | 8u);
  v20->NetBufferListInfo[0] = SrcNetBufferList;
  v102 = v122;
  v20->ParentNetBufferList = v99;
  fixed = 0;
  *v102 = v20;
  *v101 = WORD1(v119);
LABEL_18:
  LOBYTE(v23) = 1;
  BLFlushBatchOpContextEx((__int64)v125, 0, v23);
  if ( fixed < 0 && v20 )
  {
    if ( v21 == 1 )
      NdisFreeNetBufferListContext(v20, 0);
    NdisFreeFragmentNetBufferList(v20, WORD1(v119), 0);
  }
  return (unsigned int)fixed;
}
