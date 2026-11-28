/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1C0036770
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     CarReleaseCacheAwareReference @ 0x1C0037D38 (CarReleaseCacheAwareReference.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0037D74 (IppFindAddressInAddressSetUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFlcReceivePacketsCore @ 0x1C004F1B0 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceNlClient @ 0x1C0086BF4 (IppDereferenceNlClient.c)
 *     IppCleanupLocalAddress @ 0x1C0088784 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00956B0 (IppDeleteAdaptiveTableEntry.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C01631C0 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C01675D4 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0170B5C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppDetachNlClientComplete @ 0x1C01738B0 (IppDetachNlClientComplete.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r15
  int v3; // ebx
  __int64 v4; // r12
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  ULONG CurrentProcessorNumber; // eax
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // r8
  _BYTE *v13; // r9
  __int64 v14; // r10
  __int64 v15; // r10
  signed __int32 v16; // eax
  unsigned int (__fastcall *v17)(__int64); // rax
  char *v18; // r12
  _QWORD *p_Parent; // rdi
  __int64 p_OrderedPointer; // r13
  __int64 v21; // rax
  void *v22; // rcx
  PRTL_AVL_TABLE Parent; // rsi
  size_t v24; // rax
  TABLE_SEARCH_RESULT v25; // eax
  __int64 v26; // r8
  unsigned __int8 v27; // r10
  int v28; // eax
  _BYTE *v29; // r11
  struct _NET_BUFFER *v30; // rsi
  __int64 v31; // rax
  _QWORD *v32; // r9
  bool v33; // zf
  char v34; // r12
  _WORD *v35; // rcx
  unsigned __int8 v36; // r8
  __int64 v37; // rdx
  int v38; // eax
  _QWORD *v39; // rcx
  char v40; // di
  unsigned int v41; // eax
  ULONG DataLength; // ecx
  unsigned int v43; // r9d
  unsigned int v44; // edi
  ULONG v45; // edx
  ULONG v46; // r8d
  __int64 v47; // rax
  __int64 v48; // rdx
  char v49; // cl
  int v50; // ecx
  _QWORD *v51; // r8
  unsigned __int8 v52; // r12
  __int64 *v53; // rax
  _QWORD *v54; // rdi
  int *v55; // rbx
  int v56; // eax
  __int64 *v57; // rsi
  __int64 v58; // rcx
  __int64 v59; // rdx
  _QWORD *v60; // r15
  _DWORD *v61; // rbx
  _QWORD *v62; // rax
  _DWORD *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  PVOID v69; // r8
  _QWORD *v70; // r9
  __int64 v71; // rdi
  int v72; // eax
  int v73; // ecx
  struct _NET_BUFFER *v74; // rcx
  unsigned int v75; // eax
  _QWORD *v76; // r12
  int *v77; // rax
  int v78; // ecx
  _DWORD *v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 *v82; // r15
  _QWORD *v83; // rsi
  _QWORD *v84; // rax
  _QWORD *v85; // rcx
  _DWORD *v86; // rcx
  __int64 v87; // r8
  __int64 v88; // r12
  __int64 v89; // r11
  __int64 v90; // r10
  __int64 v91; // rdx
  __int64 v92; // rcx
  _QWORD *v93; // rsi
  __int64 v94; // rax
  void *v95; // rcx
  PRTL_AVL_TABLE v96; // rdi
  size_t v97; // rax
  TABLE_SEARCH_RESULT v98; // eax
  __int64 v99; // rdi
  __int64 v100; // r8
  __int64 v101; // rbx
  unsigned int v102; // ebx
  _QWORD *v103; // rdi
  _QWORD *v104; // rax
  _DWORD *v105; // rax
  struct _NET_BUFFER *v106; // rcx
  unsigned int CurrentMdlOffset; // r8d
  __int64 v108; // rdi
  __int64 v109; // r8
  __int64 v110; // r9
  __int64 v111; // r13
  char *v112; // rdi
  _QWORD *v113; // r12
  __int64 v114; // rax
  struct _NET_BUFFER *v115; // rcx
  PRTL_AVL_TABLE v116; // rdi
  size_t v117; // rax
  TABLE_SEARCH_RESULT v118; // eax
  __int64 v119; // r8
  KIRQL v120; // cl
  ULONG v121; // esi
  struct _NET_BUFFER *v122; // rcx
  ULONG v123; // edx
  PVOID v124; // r8
  __int64 v125; // rbx
  __int64 v126; // r8
  __int64 v127; // rdi
  int v128; // eax
  PVOID v129; // rcx
  signed __int32 v130; // eax
  KIRQL v131; // di
  __int64 v132; // r8
  char *v133; // rax
  char *v134; // rax
  ULONG v135; // eax
  _BYTE *v136; // rax
  int v137; // r8d
  int v138; // r12d
  _DWORD *v139; // rdx
  __int64 v140; // r8
  char *v141; // rax
  int v142; // esi
  __int64 v143; // r9
  int v144; // r8d
  int v145; // esi
  _DWORD *v146; // rdx
  __int64 v147; // r8
  KIRQL v148; // [rsp+70h] [rbp-228h]
  char v149; // [rsp+70h] [rbp-228h]
  unsigned __int8 v150; // [rsp+71h] [rbp-227h]
  unsigned __int8 v151; // [rsp+72h] [rbp-226h]
  KIRQL v152; // [rsp+72h] [rbp-226h]
  ULONG v153; // [rsp+74h] [rbp-224h]
  unsigned __int8 v154; // [rsp+78h] [rbp-220h]
  unsigned __int8 v155; // [rsp+79h] [rbp-21Fh]
  unsigned int v156; // [rsp+7Ch] [rbp-21Ch]
  _QWORD *v157; // [rsp+80h] [rbp-218h]
  __int16 v158; // [rsp+88h] [rbp-210h]
  _DWORD *v159; // [rsp+90h] [rbp-208h]
  __int64 *v160; // [rsp+90h] [rbp-208h]
  __int64 v161; // [rsp+90h] [rbp-208h]
  unsigned int v162; // [rsp+98h] [rbp-200h]
  _BYTE *v163; // [rsp+A0h] [rbp-1F8h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+A8h] [rbp-1F0h] BYREF
  PVOID Context; // [rsp+B0h] [rbp-1E8h]
  void *Buf2; // [rsp+B8h] [rbp-1E0h]
  unsigned int v167; // [rsp+C0h] [rbp-1D8h]
  int v168; // [rsp+C4h] [rbp-1D4h]
  _QWORD *v169; // [rsp+C8h] [rbp-1D0h]
  _WORD *v170; // [rsp+D0h] [rbp-1C8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+D8h] [rbp-1C0h] BYREF
  TABLE_SEARCH_RESULT v172; // [rsp+DCh] [rbp-1BCh] BYREF
  TABLE_SEARCH_RESULT v173; // [rsp+E0h] [rbp-1B8h] BYREF
  unsigned int v174; // [rsp+E4h] [rbp-1B4h]
  ULONG DataOffsetDelta; // [rsp+E8h] [rbp-1B0h]
  __int64 v176; // [rsp+F0h] [rbp-1A8h]
  _WORD *v177; // [rsp+F8h] [rbp-1A0h]
  __int64 v178; // [rsp+100h] [rbp-198h] BYREF
  __int64 v179; // [rsp+108h] [rbp-190h]
  __int64 v180; // [rsp+110h] [rbp-188h]
  __int64 v181; // [rsp+118h] [rbp-180h] BYREF
  _QWORD *v182; // [rsp+120h] [rbp-178h]
  struct _NET_BUFFER *v183; // [rsp+128h] [rbp-170h]
  __int64 v184; // [rsp+130h] [rbp-168h]
  __int64 v185; // [rsp+138h] [rbp-160h]
  PVOID v186; // [rsp+140h] [rbp-158h] BYREF
  PVOID NodeOrParent; // [rsp+148h] [rbp-150h] BYREF
  PVOID v188; // [rsp+150h] [rbp-148h] BYREF
  __int128 v189; // [rsp+158h] [rbp-140h] BYREF
  _QWORD *v190; // [rsp+168h] [rbp-130h]
  __int64 v191; // [rsp+170h] [rbp-128h]
  __int64 v192; // [rsp+178h] [rbp-120h]
  __int64 *v193; // [rsp+180h] [rbp-118h]
  __int64 v194; // [rsp+188h] [rbp-110h] BYREF
  _QWORD *v195; // [rsp+190h] [rbp-108h]
  __int64 *v196; // [rsp+198h] [rbp-100h]
  __int64 v197; // [rsp+1A0h] [rbp-F8h] BYREF
  __int64 v198; // [rsp+1A8h] [rbp-F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v199; // [rsp+1B0h] [rbp-E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v200; // [rsp+1C8h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v201; // [rsp+1E0h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v202; // [rsp+1F8h] [rbp-A0h] BYREF
  _QWORD v203[3]; // [rsp+210h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+228h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v205; // [rsp+240h] [rbp-58h] BYREF
  unsigned __int8 v207; // [rsp+2B0h] [rbp+18h]
  KIRQL v208; // [rsp+2B8h] [rbp+20h]

  v2 = *(__int64 **)(a1 + 8);
  ProcNumber = 0;
  v3 = 0;
  v157 = 0LL;
  v4 = a1;
  v169 = 0LL;
  v6 = v2[12];
  v156 = 0;
  v162 = 0;
  v167 = 0;
  v180 = 0LL;
  v208 = 0;
  v7 = *v2;
  v193 = v2;
  v8 = *(_QWORD *)(v7 + 40);
  v176 = v8;
  v158 = *(_WORD *)(v8 + 28);
  DataOffsetDelta = *(unsigned __int8 *)(v2[6] + 8);
  if ( v6
    && !*(_BYTE *)(v6 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(v4, a2);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2[12] + 16), 1u);
    return;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v150 = 0;
    v208 = KfRaiseIrql(2u);
  }
  else
  {
    v150 = 1;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = CurrentProcessorNumber;
  v153 = CurrentProcessorNumber;
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C0202A50[8 * (v158 & 1)]) )
    goto LABEL_227;
  v11 = a2[14];
  v12 = (unsigned __int8)byte_1C0202A4F[16 * (v158 & 1)];
  v174 = (unsigned __int8)byte_1C0202A4A[16 * (v158 & 1)];
  v155 = byte_1C0202A4E[16 * (v158 & 1)];
  v154 = byte_1C0202A4D[16 * (v158 & 1)];
  v184 = v10;
  v185 = 8 * v10;
  v13 = (_BYTE *)*((_QWORD *)qword_1C020AEE0 + v10);
  v192 = (unsigned __int8)byte_1C0202A4C[16 * (v158 & 1)];
  v163 = v13;
  v207 = *(_BYTE *)(v192 + v11);
  v14 = v207 + 8LL * v207 + 62;
  Context = *(PVOID *)(v8 + 8 * v14 + 56);
  v15 = v8 + 8 * v14;
  v179 = v15;
  if ( *v13 || *((_DWORD *)v2 + 108) )
    goto LABEL_227;
  do
  {
    v16 = *(_DWORD *)(v15 + 52);
    if ( (v16 & 1) != 0 )
      goto LABEL_227;
  }
  while ( v16 != _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 52), v16 + 2, v16) );
  if ( (v2[51] & 1) != 0 )
  {
LABEL_227:
    LODWORD(v87) = v10;
LABEL_228:
    v70 = 0LL;
    goto LABEL_125;
  }
  v17 = *(unsigned int (__fastcall **)(__int64))(v8 + 168);
  v18 = (char *)(v12 + v11);
  v191 = v12;
  v177 = 0LL;
  if ( v17(v12 + v11) == 1 )
  {
    v148 = KfRaiseIrql(2u);
    memset(&v199, 0, sizeof(v199));
    _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 49) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 100);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 49, &v199);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v199);
    }
    p_Parent = v2 + 76;
    p_OrderedPointer = 0LL;
    NodeOrParent = 0LL;
    SearchResult = TableEmptyTree;
    v21 = *(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL);
    v22 = (void *)*(unsigned __int16 *)(v21 + 6);
    if ( v2[77] )
    {
      Parent = (PRTL_AVL_TABLE)*p_Parent;
      if ( (_QWORD *)*p_Parent == p_Parent )
      {
LABEL_234:
        Parent = 0LL;
        v25 = TableInsertAsLeft;
      }
      else
      {
        v24 = *(unsigned __int16 *)(v21 + 6);
        Buf2 = v22;
        while ( memcmp(&Parent[1].WhichOrderedElement, v18, v24) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          v24 = (size_t)Buf2;
          if ( Parent == (PRTL_AVL_TABLE)p_Parent )
            goto LABEL_234;
        }
        v25 = TableFoundNode;
        p_Parent = &Parent->BalancedRoot.Parent;
      }
      NodeOrParent = p_Parent;
      SearchResult = v25;
    }
    else
    {
      v133 = (char *)RtlLookupElementGenericTableFullAvl(
                       (PRTL_AVL_TABLE)*p_Parent,
                       v18 - 112,
                       &NodeOrParent,
                       &SearchResult);
      if ( !v133 )
        goto LABEL_22;
      Parent = (PRTL_AVL_TABLE)(v133 - 32);
    }
    if ( !Parent )
      goto LABEL_22;
    p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
    v26 = *(_QWORD *)&Parent[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v26
                                      + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
            2uLL) & 1) == 0 )
      goto LABEL_22;
LABEL_113:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 24), 2uLL);
    goto LABEL_22;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(v8 + 168))(v18) != 3 )
    goto LABEL_346;
  v148 = KfRaiseIrql(2u);
  memset(&v200, 0, sizeof(v200));
  _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 49) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v2 + 100);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 49, &v200);
    _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v200);
  }
  v93 = v2 + 85;
  p_OrderedPointer = 0LL;
  v188 = 0LL;
  v172 = TableEmptyTree;
  v94 = *(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL);
  v95 = (void *)*(unsigned __int16 *)(v94 + 6);
  if ( v2[86] )
  {
    v96 = (PRTL_AVL_TABLE)*v93;
    if ( (_QWORD *)*v93 == v93 )
    {
LABEL_237:
      v96 = 0LL;
      v98 = TableInsertAsLeft;
    }
    else
    {
      v97 = *(unsigned __int16 *)(v94 + 6);
      Buf2 = v95;
      while ( memcmp(&v96[1].DepthOfTree, v18, v97) )
      {
        v96 = (PRTL_AVL_TABLE)v96->BalancedRoot.Parent;
        v97 = (size_t)Buf2;
        if ( v96 == (PRTL_AVL_TABLE)v93 )
          goto LABEL_237;
      }
      v98 = TableFoundNode;
      v93 = &v96->BalancedRoot.Parent;
    }
    v188 = v93;
    v172 = v98;
  }
  else
  {
    v134 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v93, v18 - 120, &v188, &v172);
    if ( !v134 )
      goto LABEL_22;
    v96 = (PRTL_AVL_TABLE)(v134 - 32);
  }
  if ( v96 )
  {
    p_OrderedPointer = (__int64)&v96[-1].OrderedPointer;
    v26 = *(_QWORD *)&v96[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v26
                                      + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
            2uLL) & 1) != 0 )
      goto LABEL_113;
  }
LABEL_22:
  _InterlockedDecrement((volatile signed __int32 *)v2 + 100);
  KeLowerIrql(v148);
  if ( !p_OrderedPointer )
  {
LABEL_346:
    IppDereferenceNlClient(Context);
    LODWORD(v87) = v153;
    v4 = a1;
    goto LABEL_228;
  }
  if ( *(__int64 **)(p_OrderedPointer + 8) != v2
    || *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    goto LABEL_346;
  }
  v27 = v207;
  v28 = 20;
  v29 = v163;
  if ( v207 != 6 )
    v28 = 8;
  v168 = v28;
  *v163 = 1;
  do
  {
    v30 = (struct _NET_BUFFER *)a2[1];
    v195 = a2 + 14;
    v31 = a2[14];
    v32 = (_QWORD *)(v31 + v191);
    v196 = a2;
    v33 = (a2[27] & 0xFFFF00) == 0;
    v183 = v30;
    v34 = *(_BYTE *)(v154 + v31);
    v35 = (_WORD *)(v155 + v31);
    v149 = v34;
    v170 = v35;
    Buf2 = (void *)(v31 + v191);
    v36 = *(_BYTE *)(v192 + v31);
    v151 = v36;
    if ( !v33 )
    {
      v37 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
      v35 = v170;
      if ( *((_DWORD *)a2 + 68) == *(_DWORD *)v37 )
      {
        v38 = *((_DWORD *)a2 + 52);
        ++*(_QWORD *)(v37 + 8);
        ++*(_QWORD *)(v37 + 8LL * (v38 & 0x7F) + 24);
      }
      else
      {
        ++*(_QWORD *)(v37 + 16);
      }
    }
    if ( !v177 )
      goto LABEL_68;
    if ( v158 != 23 )
    {
      if ( *(_DWORD *)v177 == *(_DWORD *)v35 )
        goto LABEL_35;
LABEL_68:
      v3 = 0;
      v71 = *(_QWORD *)(*v2 + 40);
      v72 = (*(__int64 (**)(void))(v71 + 160))();
      if ( v72 == 14 )
      {
LABEL_69:
        v36 = v151;
        v32 = Buf2;
        v27 = v207;
        v29 = v163;
        v177 = v170;
        goto LABEL_35;
      }
      if ( *(_WORD *)(v71 + 28) == 23 )
      {
        if ( !*v170 && !v170[1] && !v170[2] && !v170[3] && !v170[4] && !v170[5] && !v170[6] && v170[7] == 256 )
          goto LABEL_69;
      }
      else if ( *(_BYTE *)v170 == 127 )
      {
        goto LABEL_69;
      }
      if ( v72 <= 1 )
      {
        v105 = v2 + 1;
      }
      else if ( v72 >= 14 )
      {
        v105 = (_DWORD *)*v2;
      }
      else
      {
        v105 = (_DWORD *)v2 + v72 + 194;
      }
      v3 = *v105 & 0xFFFFFFF;
      goto LABEL_69;
    }
    if ( *((_QWORD *)v177 + 1) != *((_QWORD *)v35 + 1) || *(_QWORD *)v177 != *(_QWORD *)v35 )
      goto LABEL_68;
LABEL_35:
    v39 = **(_QWORD ***)(p_OrderedPointer + 16);
    if ( v158 == 23 )
    {
      if ( v39[1] != v32[1] || *v39 != *v32 )
      {
LABEL_81:
        v40 = 1;
        goto LABEL_82;
      }
    }
    else if ( *(_DWORD *)v39 != *(_DWORD *)v32 )
    {
      goto LABEL_81;
    }
    v40 = 0;
    if ( v36 == v27 )
    {
      v41 = v156;
      if ( v156 != 32 )
        goto LABEL_39;
      goto LABEL_83;
    }
LABEL_82:
    v41 = v156;
LABEL_83:
    v76 = v29 + 8;
    v177 = 0LL;
    v189 = 0LL;
    *(_QWORD *)&v29[152 * v41 - 144] = 0LL;
    v190 = 0LL;
    v77 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v159 = v77;
    v78 = *v77;
    if ( *v77 )
    {
      if ( v78 == 1 )
      {
        ++v77[32];
      }
      else if ( v78 == 2 )
      {
        ++v77[28];
      }
    }
    else
    {
      v182 = v77 + 2;
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v77 + 2)) )
      {
        *v182 = MEMORY[0xFFFFF78000000008];
        *v159 = 2;
        memset(v159 + 4, 0, 0x60uLL);
        v79 = v159;
      }
      else
      {
        *v159 = 1;
        memset(v159 + 8, 0, 0x60uLL);
        v79 = v159;
        v159[32] = 1;
      }
      v79[28] = 1;
    }
    v178 = 0LL;
    v80 = *(_QWORD *)(v179 + 56);
    *(_QWORD *)&v189 = *(_QWORD *)(v80 + 32);
    *((_QWORD *)&v189 + 1) = v180;
    v190 = v76;
    (*(void (__fastcall **)(__int128 *, _QWORD))(*(_QWORD *)(v80 + 40) + 24LL))(&v189, v156);
    v82 = &v178;
    v83 = v169;
    v180 = *((_QWORD *)&v189 + 1);
    do
    {
      v84 = (_QWORD *)v76[1];
      v85 = v76;
      v76 = (_QWORD *)*v76;
      v182 = v84;
      if ( !v84 )
        continue;
      v81 = *((unsigned int *)v84 + 35);
      if ( (_DWORD)v81 != -1071513340 && (_DWORD)v81 != 1073741862 && (_DWORD)v81 != -1073741249 )
      {
        if ( (_DWORD)v81 == -1073700844 )
        {
          *((_DWORD *)v84 + 35) = 0;
          goto LABEL_153;
        }
        if ( (_DWORD)v81 != -1073741250 && (_DWORD)v81 != -1073741790 )
        {
          *v82 = (__int64)v84;
          v82 = v84;
          *((_DWORD *)v84 + 35) = 0;
          continue;
        }
      }
      v84[14] = 255LL;
LABEL_153:
      v81 = *((unsigned int *)v85 + 12);
      v106 = (struct _NET_BUFFER *)v84[1];
      CurrentMdlOffset = v106->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v81 )
      {
        NdisRetreatNetBufferDataStart(v106, v81, 0, NetioAllocateMdl);
        v84 = v182;
      }
      else
      {
        v106->DataOffset -= v81;
        v106->DataLength += v81;
        v106->CurrentMdlOffset = CurrentMdlOffset - v81;
      }
      if ( v83 )
        *v83 = v84;
      else
        v157 = v84;
      v83 = v84;
    }
    while ( v76 );
    v169 = v83;
    v30 = v183;
    v160 = v82;
    v2 = v193;
    if ( v178 )
    {
      LOBYTE(v81) = 1;
      *v160 = 0LL;
      NetioDereferenceNetBufferListChain(v178, v81);
    }
    v86 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v86 == 1 )
    {
      v33 = v86[32]-- == 1;
      if ( v33 )
        goto LABEL_94;
    }
    else if ( *v86 == 2 )
    {
      v33 = v86[28]-- == 1;
      if ( v33 )
LABEL_94:
        *v86 = 0;
    }
    v88 = v176;
    v89 = v185;
    v90 = v184;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + v185) + 48LL) += v156;
    v91 = v162;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + v89) + 56LL) += v162;
    v92 = 192 * v90;
    *(_QWORD *)(*(_QWORD *)(v88 + 20320) + v92) += v156;
    *(_QWORD *)(*(_QWORD *)(v88 + 20320) + v92 + 24) += v156;
    *(_QWORD *)(*(_QWORD *)(v88 + 20320) + v92 + 8) += v162;
    if ( v157 )
    {
      v124 = Context;
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)Context
                                       + 72LL * *(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL)
                                       + 548),
             0xFFFFFFFE) == 3 )
        IppDetachNlClientComplete(v124);
      if ( *(_DWORD *)(p_OrderedPointer + 24) != 3 )
      {
        v132 = *(_QWORD *)(p_OrderedPointer + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v132
                                          + (unsigned int)(*(_DWORD *)(v132 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v132 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v132 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(p_OrderedPointer);
        }
        goto LABEL_209;
      }
      v125 = *(_QWORD *)(p_OrderedPointer + 8);
      memset(&v205, 0, sizeof(v205));
      _InterlockedIncrement((volatile signed __int32 *)(v125 + 152));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v125 + 392), &v205);
      while ( *(_DWORD *)(v125 + 400) )
        ;
      v126 = *(_QWORD *)(p_OrderedPointer + 32);
      v127 = *(_QWORD *)(p_OrderedPointer + 8);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v126
                                        + (unsigned int)(*(_DWORD *)(v126 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v126 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
        || _InterlockedExchangeAdd64((volatile signed __int64 *)(v126 + 24), 0xFFFFFFFFFFFFFFFEuLL) != 2 )
      {
        goto LABEL_206;
      }
      if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
      {
        IppDeleteAdaptiveTableEntry(v127 + 680);
        v145 = *(_DWORD *)(p_OrderedPointer + 216);
        v198 = *(_QWORD *)(p_OrderedPointer + 208);
        if ( (byte_1C0207DEC & 0x10) != 0 )
        {
          v146 = *(_DWORD **)(p_OrderedPointer + 8);
          if ( *(char **)(*(_QWORD *)v146 + 40LL) == Ipv4Global )
          {
            if ( dword_1C01FFDA4 == 1 )
              McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                v144,
                0,
                v146[2],
                ***(_DWORD ***)(p_OrderedPointer + 16),
                0,
                0LL,
                v145,
                0);
          }
          else if ( dword_1C01FFDA4 == 1 )
          {
            McTemplateK0qqqqbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
              v144,
              0,
              v146[2],
              0,
              16,
              **(_QWORD **)(p_OrderedPointer + 16),
              v145,
              0);
          }
        }
        while ( v145 > 0 )
        {
          --v145;
          (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(p_OrderedPointer + 8) + 120LL) + 24LL)
                                            + 40LL))(&v198);
        }
      }
      if ( (byte_1C0207DE4 & 0x10) != 0 )
      {
        v147 = *(_QWORD *)(*(_QWORD *)v127 + 40LL);
        if ( (char *)v147 == Ipv4Global )
        {
          if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v127 + 412) & 2) == 0 )
            goto LABEL_343;
        }
        else if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v127 + 412) & 2) == 0 )
        {
          goto LABEL_343;
        }
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_ADDRESS_DELETED,
          v147,
          *(_DWORD *)(v127 + 8),
          *(_QWORD *)(v147 + 8));
      }
LABEL_343:
      IppCleanupLocalAddress(p_OrderedPointer);
LABEL_206:
      KeReleaseInStackQueuedSpinLock(&v205);
      if ( *(int *)(v125 + 152) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v125 + 152), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(v125 + 144),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v125);
      goto LABEL_209;
    }
    if ( !v150 )
    {
      v167 += v156;
      if ( v167 >= 0x20 )
      {
        if ( KeShouldYieldProcessor() )
        {
          *v163 = 0;
          KeLowerIrql(v208);
          v167 = 0;
          v208 = KfRaiseIrql(2u);
          v135 = KeGetCurrentProcessorNumberEx(&ProcNumber);
          v87 = v135;
          v153 = v135;
          v184 = v87;
          v136 = (_BYTE *)*((_QWORD *)qword_1C020AEE0 + v135);
          v185 = 8 * v87;
          v163 = v136;
          if ( !*v136 )
          {
            *v136 = 1;
            goto LABEL_97;
          }
LABEL_210:
          v4 = a1;
          v70 = v157;
          goto LABEL_125;
        }
      }
    }
LABEL_97:
    v162 = 0;
    v156 = 0;
    if ( v151 != v207 )
    {
      v128 = 20;
      v207 = v151;
      if ( v151 != 6 )
        v128 = 8;
      v129 = Context;
      v168 = v128;
      v87 = 9LL * *(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL);
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)Context
                                       + 72LL * *(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL)
                                       + 548),
             0xFFFFFFFE) == 3 )
        IppDetachNlClientComplete(v129);
      v91 = v176 + 8 * (v151 + 8LL * v151 + 62);
      Context = *(PVOID *)(v91 + 56);
      v179 = v91;
      while ( 1 )
      {
        v130 = *(_DWORD *)(v91 + 52);
        if ( (v130 & 1) != 0 )
          break;
        if ( v130 == _InterlockedCompareExchange((volatile signed __int32 *)(v91 + 52), v130 + 2, v130) )
          goto LABEL_98;
      }
      IppDereferenceLocalAddress(p_OrderedPointer);
      goto LABEL_209;
    }
LABEL_98:
    if ( !v40 )
      goto LABEL_99;
    if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
    {
      v108 = *(_QWORD *)(p_OrderedPointer + 8);
      memset(&v201, 0, sizeof(v201));
      _InterlockedIncrement((volatile signed __int32 *)(v108 + 152));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v108 + 392), &v201);
      while ( *(_DWORD *)(v108 + 400) )
        ;
      v109 = *(_QWORD *)(p_OrderedPointer + 32);
      v110 = *(_QWORD *)(p_OrderedPointer + 8);
      v161 = v110;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v109
                                        + (unsigned int)(*(_DWORD *)(v109 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v109 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
        || _InterlockedAdd64((volatile signed __int64 *)(v109 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
LABEL_170:
        KeReleaseInStackQueuedSpinLock(&v201);
        if ( *(int *)(v108 + 152) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v108 + 152), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v108 + 144),
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v108);
        goto LABEL_173;
      }
      if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
      {
        IppDeleteAdaptiveTableEntry(v110 + 680);
        v138 = *(_DWORD *)(p_OrderedPointer + 216);
        v194 = *(_QWORD *)(p_OrderedPointer + 208);
        if ( (byte_1C0207DEC & 0x10) != 0 )
        {
          v139 = *(_DWORD **)(p_OrderedPointer + 8);
          if ( *(char **)(*(_QWORD *)v139 + 40LL) == Ipv4Global )
          {
            if ( dword_1C01FFDA4 == 1 )
              McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                v137,
                0,
                v139[2],
                ***(_DWORD ***)(p_OrderedPointer + 16),
                0,
                0LL,
                v138,
                0);
          }
          else if ( dword_1C01FFDA4 == 1 )
          {
            McTemplateK0qqqqbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
              v137,
              0,
              v139[2],
              0,
              16,
              **(_QWORD **)(p_OrderedPointer + 16),
              v138,
              0);
          }
        }
        if ( v138 > 0 )
        {
          do
          {
            --v138;
            (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(p_OrderedPointer + 8) + 120LL) + 24LL)
                                              + 40LL))(&v194);
          }
          while ( v138 > 0 );
          v110 = v161;
        }
        else
        {
          v110 = v161;
        }
      }
      if ( (byte_1C0207DE4 & 0x10) != 0 )
      {
        v140 = *(_QWORD *)(*(_QWORD *)v110 + 40LL);
        if ( (char *)v140 == Ipv4Global )
        {
          if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v110 + 412) & 2) != 0) )
            goto LABEL_282;
        }
        else if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v110 + 412) & 2) != 0) )
        {
LABEL_282:
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_ADDRESS_DELETED,
            v140,
            *(_DWORD *)(v110 + 8),
            *(_QWORD *)(v140 + 8));
        }
      }
      IppCleanupLocalAddress(p_OrderedPointer);
      goto LABEL_170;
    }
    if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32), v91, v87) )
      IppCleanupLocalAddress(p_OrderedPointer);
LABEL_173:
    v111 = v176;
    v112 = (char *)Buf2;
    if ( (*(unsigned int (__fastcall **)(void *))(v176 + 168))(Buf2) == 1 )
    {
      v131 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v2 + 49);
      p_OrderedPointer = IppFindAddressInAddressSetUnderLock(v2, Buf2, 1LL);
      v120 = v131;
      goto LABEL_189;
    }
    if ( (*(unsigned int (__fastcall **)(char *))(v111 + 168))(v112) != 3 )
      goto LABEL_288;
    v152 = KfRaiseIrql(2u);
    memset(&v202, 0, sizeof(v202));
    _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 49) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 100);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 49, &v202);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 100);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v202);
    }
    v113 = v2 + 85;
    v186 = 0LL;
    p_OrderedPointer = 0LL;
    v173 = TableEmptyTree;
    v114 = *(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL);
    v115 = (struct _NET_BUFFER *)*(unsigned __int16 *)(v114 + 6);
    if ( v2[86] )
    {
      v116 = (PRTL_AVL_TABLE)*v113;
      if ( (_QWORD *)*v113 == v113 )
      {
LABEL_286:
        v116 = 0LL;
        v118 = TableInsertAsLeft;
      }
      else
      {
        v117 = *(unsigned __int16 *)(v114 + 6);
        v183 = v115;
        while ( memcmp(&v116[1].DepthOfTree, Buf2, v117) )
        {
          v116 = (PRTL_AVL_TABLE)v116->BalancedRoot.Parent;
          v117 = (size_t)v183;
          if ( v116 == (PRTL_AVL_TABLE)v113 )
            goto LABEL_286;
        }
        v118 = TableFoundNode;
        v113 = &v116->BalancedRoot.Parent;
      }
      v186 = v113;
      v173 = v118;
LABEL_185:
      if ( v116 )
      {
        p_OrderedPointer = (__int64)&v116[-1].OrderedPointer;
        v119 = *(_QWORD *)&v116[-1].DeleteCount;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v119
                                          + (unsigned int)(*(_DWORD *)(v119 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v119 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v119 + 24), 2uLL);
      }
    }
    else
    {
      v141 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v113, v112 - 120, &v186, &v173);
      if ( v141 )
      {
        v116 = (PRTL_AVL_TABLE)(v141 - 32);
        goto LABEL_185;
      }
    }
    v120 = v152;
LABEL_189:
    _InterlockedDecrement((volatile signed __int32 *)v2 + 100);
    KeLowerIrql(v120);
    if ( !p_OrderedPointer )
    {
LABEL_288:
      IppDereferenceNlClient(Context);
LABEL_209:
      LODWORD(v87) = v153;
      *v163 = 0;
      goto LABEL_210;
    }
    if ( *(__int64 **)(p_OrderedPointer + 8) != v2 )
    {
      IppDereferenceLocalAddress(p_OrderedPointer);
      goto LABEL_288;
    }
LABEL_99:
    v34 = v149;
LABEL_39:
    DataLength = v30->DataLength;
    v43 = v174;
    v44 = v174 + v168;
    v162 += DataLength - DataOffsetDelta;
    v45 = v174 + v168 + DataOffsetDelta;
    if ( v45 )
    {
      v46 = v45 + v30->CurrentMdlOffset;
      if ( v46 >= *(_DWORD *)(v30->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v30, v45, 0, 0LL);
        v43 = v174;
      }
      else
      {
        v30->DataOffset += v45;
        v30->CurrentMdlOffset = v46;
        v30->DataLength = DataLength - v45;
      }
    }
    v29 = v163;
    v47 = 152LL * v156;
    v48 = v156++;
    *(_QWORD *)&v163[v47 + 8] = &v163[v47 + 160];
    v49 = v163[v47 + 24] & 0xFE;
    *(_QWORD *)&v163[v47 + 16] = a2;
    v163[v47 + 25] = 0;
    v163[v47 + 24] = v49 | 8;
    *(_QWORD *)&v163[v47 + 32] = v170;
    *(_DWORD *)&v163[v47 + 28] = v3;
    *(_QWORD *)&v163[v47 + 40] = p_OrderedPointer;
    if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 )
      v50 = *(_DWORD *)(p_OrderedPointer + 160);
    else
      v50 = 0;
    v51 = v195;
    v52 = v34 & 0x1F;
    v27 = v207;
    *(_DWORD *)&v163[v47 + 48] = v50;
    *(_DWORD *)&v163[v47 + 52] = v207;
    *(_DWORD *)&v163[v47 + 56] = v44;
    *(_QWORD *)&v163[v47 + 64] = v2;
    *(_DWORD *)&v163[v47 + 72] = *(_DWORD *)(a1 + 24);
    *(_QWORD *)&v163[v47 + 80] = *v51 + v43;
    *(_QWORD *)&v163[v47 + 88] = 0LL;
    v53 = v196;
    a2 = (__int64 *)*a2;
    *v51 = 0LL;
    *v53 = 0LL;
    *((_DWORD *)v53 + 35) = 261;
    if ( v52 < *((_BYTE *)v2 + 467) && v52 )
      *((_BYTE *)v2 + 467) = v52;
  }
  while ( a2 );
  v54 = v163 + 8;
  *(_QWORD *)&v163[152 * v48 + 8] = 0LL;
  v55 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v56 = *v55;
  if ( *v55 )
  {
    if ( v56 == 1 )
    {
      ++v55[32];
    }
    else if ( v56 == 2 )
    {
      ++v55[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v55 + 2)) )
    {
      *((_QWORD *)v55 + 1) = MEMORY[0xFFFFF78000000008];
      *v55 = 2;
      memset(v55 + 4, 0, 0x60uLL);
    }
    else
    {
      *v55 = 1;
      *((_OWORD *)v55 + 2) = 0LL;
      *((_OWORD *)v55 + 3) = 0LL;
      *((_OWORD *)v55 + 4) = 0LL;
      *((_OWORD *)v55 + 5) = 0LL;
      *((_OWORD *)v55 + 6) = 0LL;
      *((_OWORD *)v55 + 7) = 0LL;
      v55[32] = 1;
    }
    v55[28] = 1;
  }
  v57 = &v181;
  v181 = 0LL;
  v58 = *(_QWORD *)(v179 + 56);
  v203[0] = *(_QWORD *)(v58 + 32);
  v203[1] = v180;
  v203[2] = v163 + 8;
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v58 + 40) + 24LL))(v203, v156);
  v60 = v169;
  while ( 2 )
  {
    v61 = (_DWORD *)v54[1];
    v62 = v54;
    v54 = (_QWORD *)*v54;
    if ( v61 )
    {
      v73 = v61[35];
      if ( v73 != -1071513340 && v73 != 1073741862 && v73 != -1073741249 )
      {
        if ( v73 == -1073700844 )
        {
          v61[35] = 0;
          goto LABEL_74;
        }
        if ( v73 != -1073741250 && v73 != -1073741790 )
        {
          *v57 = (__int64)v61;
          v57 = (__int64 *)v61;
          v61[35] = 0;
          goto LABEL_54;
        }
      }
      *((_QWORD *)v61 + 14) = 255LL;
LABEL_74:
      v59 = *((unsigned int *)v62 + 12);
      v74 = (struct _NET_BUFFER *)*((_QWORD *)v61 + 1);
      v75 = v74->CurrentMdlOffset;
      if ( v75 < (unsigned int)v59 )
      {
        NdisRetreatNetBufferDataStart(v74, v59, 0, NetioAllocateMdl);
      }
      else
      {
        v74->DataOffset -= v59;
        v74->DataLength += v59;
        v74->CurrentMdlOffset = v75 - v59;
      }
      if ( v60 )
        *v60 = v61;
      else
        v157 = v61;
      v60 = v61;
    }
LABEL_54:
    if ( v54 )
      continue;
    break;
  }
  v169 = v60;
  if ( v181 )
  {
    *v57 = 0LL;
    LOBYTE(v59) = 1;
    NetioDereferenceNetBufferListChain(v181, v59);
  }
  v63 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v63 == 1 )
  {
    v33 = v63[32]-- == 1;
    if ( v33 )
      goto LABEL_59;
  }
  else if ( *v63 == 2 )
  {
    v33 = v63[28]-- == 1;
    if ( v33 )
LABEL_59:
      *v63 = 0;
  }
  v4 = a1;
  v64 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * v153);
  *(_QWORD *)(v64 + 48) += v156;
  v65 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * v153);
  *(_QWORD *)(v65 + 56) += v162;
  v66 = v176;
  v67 = 192LL * v153;
  *(_QWORD *)(*(_QWORD *)(v176 + 20320) + v67) += v156;
  *(_QWORD *)(*(_QWORD *)(v66 + 20320) + v67 + 24) += v156;
  *(_QWORD *)(*(_QWORD *)(v66 + 20320) + v67 + 8) += v162;
  if ( *(_DWORD *)(p_OrderedPointer + 24) != 3 )
  {
    v68 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v68
                                      + (unsigned int)(*(_DWORD *)(v68 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v68 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v68 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      IppCleanupLocalAddress(p_OrderedPointer);
    }
    goto LABEL_62;
  }
  v99 = *(_QWORD *)(p_OrderedPointer + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v99 + 152));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v99 + 392), &LockHandle);
  while ( *(_DWORD *)(v99 + 400) )
    ;
  v100 = *(_QWORD *)(p_OrderedPointer + 32);
  v101 = *(_QWORD *)(p_OrderedPointer + 8);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v100
                                    + (unsigned int)(*(_DWORD *)(v100 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v100 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && !_InterlockedAdd64((volatile signed __int64 *)(v100 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
  {
    if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
    {
      IppDeleteAdaptiveTableEntry(v101 + 680);
      v142 = *(_DWORD *)(p_OrderedPointer + 216);
      v197 = *(_QWORD *)(p_OrderedPointer + 208);
      if ( (byte_1C0207DEC & 0x10) != 0 )
      {
        v100 = *(_QWORD *)(p_OrderedPointer + 8);
        if ( *(char **)(*(_QWORD *)v100 + 40LL) == Ipv4Global )
        {
          if ( dword_1C01FFDA4 == 1 )
            McTemplateK0qqqqbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
              v100,
              0,
              *(_DWORD *)(v100 + 8),
              ***(_DWORD ***)(p_OrderedPointer + 16),
              0,
              0LL,
              v142,
              0);
        }
        else if ( dword_1C01FFDA4 == 1 )
        {
          McTemplateK0qqqqbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
            v100,
            0,
            *(_DWORD *)(v100 + 8),
            0,
            16,
            **(_QWORD **)(p_OrderedPointer + 16),
            v142,
            0);
        }
      }
      while ( v142 > 0 )
      {
        --v142;
        (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(p_OrderedPointer + 8) + 120LL) + 24LL)
                                          + 40LL))(&v197);
      }
    }
    if ( (byte_1C0207DE4 & 0x10) == 0 )
      goto LABEL_320;
    v143 = *(_QWORD *)(*(_QWORD *)v101 + 40LL);
    if ( (char *)v143 == Ipv4Global )
    {
      if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v101 + 412) & 2) == 0 )
        goto LABEL_320;
      v100 = **(_QWORD **)(p_OrderedPointer + 16);
    }
    else if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v101 + 412) & 2) == 0 )
    {
      goto LABEL_320;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_DELETED,
      v100,
      *(_DWORD *)(v101 + 8),
      *(_QWORD *)(v143 + 8));
LABEL_320:
    IppCleanupLocalAddress(p_OrderedPointer);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(int *)(v99 + 152) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v99 + 152), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(v99 + 144),
      (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)v99);
LABEL_62:
  v69 = Context;
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(*(_QWORD *)Context
                                   + 72LL * *(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL)
                                   + 548),
         0xFFFFFFFE) == 3 )
    IppDetachNlClientComplete(v69);
  v70 = v157;
  *v163 = 0;
  if ( !v157 )
  {
    if ( !v150 )
      KeLowerIrql(v208);
    return;
  }
  LODWORD(v87) = v153;
LABEL_125:
  v102 = 0;
  v103 = a2;
  if ( a2 )
  {
    v121 = DataOffsetDelta;
    do
    {
      v122 = (struct _NET_BUFFER *)v103[1];
      v103[14] = 0LL;
      if ( v121 )
      {
        v123 = v121 + v122->CurrentMdlOffset;
        if ( v123 >= *(_DWORD *)(v122->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v122, v121, 0, 0LL);
        }
        else
        {
          v122->DataOffset += v121;
          v122->DataLength -= v121;
          v122->CurrentMdlOffset = v123;
        }
      }
      v103 = (_QWORD *)*v103;
      ++v102;
    }
    while ( v103 );
    LODWORD(v87) = v153;
    v70 = v157;
  }
  if ( v70 )
  {
    v104 = v70;
    do
    {
      v104 = (_QWORD *)*v104;
      ++v102;
    }
    while ( v104 );
    *v169 = a2;
    a2 = v70;
  }
  if ( TcpipGlobalCounters && v158 == 2 )
    *((_QWORD *)TcpipGlobalCounters + 32 * (unsigned __int64)(unsigned int)v87 + 3) += v102;
  if ( !v150 )
    KeLowerIrql(v208);
  IppFlcReceivePacketsCore(v4, a2, v150, 0LL);
}
