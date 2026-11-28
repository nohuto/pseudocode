/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x1C012E04C
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C012C100 (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0008760 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0009974 (WfpShimGetStorageForClassifyValues.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C004F438 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C0128350 (WfpShimClassifyOutToIpFilterAction.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C012CA84 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C012CADC (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x1C012CC90 (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012CE50 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x1C012D330 (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C012D72C (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x1C012D890 (WfpNlShimCheckIfPacketAbsorbed.c)
 */

__int64 __fastcall WfpNlShimInspectvSwitchForwardDatagram(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // r12d
  __int64 v9; // rsi
  unsigned int v10; // r13d
  unsigned int *v11; // r15
  unsigned int v14; // ebx
  int v15; // ecx
  int v16; // eax
  __int16 v17; // ax
  _QWORD *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // r9d
  unsigned int v22; // r8d
  bool v23; // di
  int v24; // ecx
  char v25; // al
  void *v26; // rdi
  int v27; // eax
  int v28; // r9d
  __int64 v29; // r8
  unsigned int v30; // r10d
  int v31; // edx
  int v32; // r9d
  unsigned int v33; // eax
  int v34; // edx
  _QWORD *v35; // r14
  char v36; // r12
  int v37; // edi
  _QWORD *v38; // r15
  __int64 v39; // rax
  bool v40; // cf
  bool v42; // [rsp+80h] [rbp-80h]
  char v43; // [rsp+81h] [rbp-7Fh]
  char StorageForClassifyValues; // [rsp+82h] [rbp-7Eh]
  KIRQL v45; // [rsp+83h] [rbp-7Dh] BYREF
  _BYTE v46[4]; // [rsp+84h] [rbp-7Ch] BYREF
  int v47; // [rsp+88h] [rbp-78h]
  int v48; // [rsp+8Ch] [rbp-74h]
  int v49; // [rsp+90h] [rbp-70h]
  unsigned int v50; // [rsp+94h] [rbp-6Ch] BYREF
  int v51; // [rsp+98h] [rbp-68h]
  __int64 DestinationInterface; // [rsp+A0h] [rbp-60h]
  int v53; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v54; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-48h]
  _SLIST_ENTRY *v56; // [rsp+C0h] [rbp-40h] BYREF
  int v57; // [rsp+C8h] [rbp-38h]
  int v58; // [rsp+CCh] [rbp-34h]
  int v59; // [rsp+D0h] [rbp-30h]
  void *v60; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v61; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v62; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v63; // [rsp+100h] [rbp+0h]
  __int128 v64; // [rsp+108h] [rbp+8h] BYREF
  __int128 v65; // [rsp+118h] [rbp+18h] BYREF
  __int128 v66; // [rsp+128h] [rbp+28h] BYREF
  __int128 v67; // [rsp+138h] [rbp+38h] BYREF
  __int128 v68; // [rsp+148h] [rbp+48h] BYREF
  __int128 v69; // [rsp+158h] [rbp+58h] BYREF
  __int128 v70; // [rsp+168h] [rbp+68h]
  __int64 v71; // [rsp+178h] [rbp+78h]

  v9 = a7;
  LOBYTE(v8) = 0;
  v56 = 0LL;
  v60 = 0LL;
  v10 = 0;
  v51 = 0;
  v11 = 0LL;
  DestinationInterface = 0LL;
  v58 = a3;
  v55 = a8;
  v59 = a1;
  v14 = 1;
  v57 = a4;
  v15 = 1;
  v63 = a7;
  v50 = 1;
  v49 = v8;
  v61 = 0LL;
  v45 = 0;
  v46[0] = 0;
  v62 = 0LL;
  StorageForClassifyValues = 0;
  v42 = 0;
  v68 = 0LL;
  v71 = 0LL;
  v67 = 0LL;
  v43 = 0;
  v66 = 0LL;
  v65 = 0LL;
  v64 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  if ( !*(_BYTE *)(a7 + 73) )
    v15 = *(_DWORD *)(a7 + 12);
  v48 = v15;
  if ( a1 )
  {
    v17 = 75;
    if ( v15 != 1 )
      v17 = 77;
    LOWORD(v47) = v17;
  }
  else
  {
    v16 = 74;
    if ( v15 != 1 )
      LOWORD(v16) = 76;
    v47 = v16;
  }
  v18 = *(_QWORD **)(a2 + 64);
  if ( *(_BYTE *)(a2 + 72) )
  {
    for ( ; v18; v18 = (_QWORD *)*v18 )
    {
      v19 = FwppGetvSwitchNblContext(v18);
      if ( !v19 )
      {
        if ( FwppNetBufferListAssociateContext(1LL, v18, 0xFFFFLL) )
          goto LABEL_95;
        FwppReferencevSwitchNblContext(a7);
        v19 = a7;
      }
      FwppReferencevSwitchNblContext(v19);
      NetioReferenceNetBufferList(v18);
    }
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a2 + 64));
    FwppReferencevSwitchNblContext(a7);
  }
  v20 = *(_QWORD *)(a7 + 56);
  if ( !v20 || *(_BYTE *)(a7 + 73) )
  {
    v23 = 0;
  }
  else
  {
    v21 = *(_DWORD *)(v20 + 12);
    v22 = *(_DWORD *)(v20 + 8);
    v23 = v21 == 1;
    v42 = v21 == 1;
    if ( v22 )
    {
      do
      {
        if ( (*(_BYTE *)(v10 * *(_DWORD *)(v20 + 4) + *(_QWORD *)(v20 + 16) + 6LL) & 1) == 0 )
          break;
        ++v10;
      }
      while ( v10 < v22 );
      v8 = v49;
    }
    if ( v10 == v21 )
    {
      v14 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_95;
    }
    v11 = (unsigned int *)(*(_QWORD *)(v20 + 16) + v10 * *(_DWORD *)(v20 + 4));
    DestinationInterface = FwppvSwitchGetDestinationInterface(
                             *(_QWORD *)(a7 + 136),
                             *v11,
                             *((unsigned __int16 *)v11 + 2));
  }
  if ( *(_BYTE *)(a2 + 72) || v48 != 1 && !v23 )
    goto LABEL_50;
  if ( !v55 )
    goto LABEL_50;
  if ( !*(_QWORD *)(v55 + 200) )
    goto LABEL_50;
  v54 = 0LL;
  if ( (unsigned int)NetioFlowRetrieveContext(v55, 1LL, NlShimReferenceFwLayerCache, &v54) || !v54 )
    goto LABEL_50;
  v53 = 0;
  KfdGetLayerCacheEpoch((unsigned __int16)v47, &v53);
  if ( v54[22] != v53 )
  {
    v54[22] = v53;
LABEL_49:
    NetioFlowRemoveContext(v55, 1LL);
    NLShimDereferenceFwLayerCache((void **)&v54);
LABEL_50:
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v56, &v60, v46, &v45);
    if ( !StorageForClassifyValues )
    {
      v14 = 1;
      goto LABEL_95;
    }
    v26 = v60;
    while ( 1 )
    {
      DWORD1(v62) = NlShimMarshalvSwitchFwLayerFields(
                      v59,
                      (_DWORD ***)a2,
                      v58,
                      v57,
                      a5,
                      a6,
                      a7,
                      DestinationInterface,
                      v48,
                      (__int64)&v68,
                      (__int64)&v67,
                      (__int64)&v66,
                      (__int64)&v65,
                      (__int64)&v64,
                      (__int64)v56);
      LOWORD(v62) = v47;
      *((_QWORD *)&v62 + 1) = v56;
      memset(v26, 0, 0x280uLL);
      NlShimSetvSwitchLayerMetadata(a7, DestinationInterface, v43, (__int64)v26);
      if ( !*(_BYTE *)(a2 + 72) && v55 && (v48 == 1 || v42) )
      {
        *((_QWORD *)&v61 + 1) = &v61;
        *(_QWORD *)&v61 = &v61;
        *((_QWORD *)v26 + 64) = &v61;
      }
      if ( (unsigned int)KfdClassify((unsigned __int16)v47, &v62, v26, *(_QWORD *)(a2 + 64), 0LL, &v69) )
      {
        v69 = 0LL;
        LODWORD(v69) = 4097;
        v70 = 0LL;
        v71 = 0LL;
      }
      else
      {
        v27 = WfpShimClassifyOutToIpFilterAction((__int64)&v69);
        WfpNlShimCheckIfPacketAbsorbed(v27, *(_QWORD *)(a2 + 64));
        if ( (_DWORD)v69 == 4097 )
        {
          v8 = (unsigned __int8)v8;
          if ( (BYTE12(v70) & 1) == 0 )
            v8 = 1;
        }
        if ( !*(_BYTE *)(a2 + 72) && v55 && *((_DWORD *)v26 + 134) && (v48 == 1 || v42) )
        {
          v28 = DestinationInterface ? *(_DWORD *)(DestinationInterface + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      v55,
                      *((_DWORD *)v26 + 132),
                      0LL,
                      v28,
                      *((_QWORD *)v26 + 64),
                      (__int64)&v62,
                      1) < 0 )
            KfdReleaseCachedFilters(&v61);
        }
      }
      v29 = *(_QWORD *)(a7 + 56);
      if ( v29 )
      {
        if ( (_DWORD)v69 == 4097 )
        {
          if ( (BYTE12(v70) & 1) == 0 )
            *(_BYTE *)(a7 + 64) = 1;
          if ( (unsigned int)NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v10) )
          {
LABEL_94:
            v49 = v8;
            goto LABEL_95;
          }
          v29 = *(_QWORD *)(a7 + 56);
        }
        else
        {
          ++v51;
        }
        v30 = *(_DWORD *)(v29 + 8);
        v31 = v10 + 1;
        v32 = -1;
        if ( v10 + 1 < v30 )
        {
          while ( (*(_BYTE *)((unsigned int)(v31 * *(_DWORD *)(v29 + 4)) + *(_QWORD *)(v29 + 16) + 6LL) & 1) != 0 )
          {
            if ( ++v31 >= v30 )
              goto LABEL_85;
          }
          v32 = v31;
        }
LABEL_85:
        v10 = v32;
        if ( v32 == -1 )
        {
          v11 = 0LL;
        }
        else
        {
          v11 = (unsigned int *)(*(_QWORD *)(v29 + 16) + (unsigned int)(v32 * *(_DWORD *)(v29 + 4)));
          DestinationInterface = FwppvSwitchGetDestinationInterface(
                                   *(_QWORD *)(a7 + 136),
                                   *v11,
                                   *((unsigned __int16 *)v11 + 2));
          v43 = 1;
        }
      }
      v33 = WfpShimClassifyOutToIpFilterAction((__int64)&v69);
      v14 = v33;
      if ( v33 && v51 )
      {
        v14 = 0;
        v33 = 0;
      }
      if ( v33 == v34 )
      {
        *((_QWORD *)v26 + 64) = 0LL;
        ShimIndicateDiscardNoClassify(v47, (__int64)&v62, (__int64)v26, *(_QWORD *)(a2 + 64), 0, v70, 0);
      }
      if ( !v11 )
        goto LABEL_94;
    }
  }
  if ( DestinationInterface )
    v24 = *(_DWORD *)(DestinationInterface + 1040);
  else
    v24 = 0;
  if ( v54[6] != v24 )
    goto LABEL_49;
  v25 = NlShimFwLayerDirectClassify((__int64)&v50, v47, v54, a2, 0LL, a7, DestinationInterface, &v50);
  v14 = v50;
  if ( !v25 )
    goto LABEL_49;
  WfpNlShimCheckIfPacketAbsorbed(v50, *(_QWORD *)(a2 + 64));
  v8 = (unsigned __int8)v8;
  if ( v14 == 1 )
    v8 = 1;
  v49 = v8;
  if ( v11 && v14 )
  {
    *(_BYTE *)(a7 + 64) = 1;
    NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v10);
  }
  NLShimDereferenceFwLayerCache((void **)&v54);
LABEL_95:
  if ( *(_BYTE *)(a2 + 72) )
  {
    v35 = *(_QWORD **)(a2 + 64);
    v36 = 1;
    v37 = v14;
    v38 = v35;
    if ( v35 )
    {
      do
      {
        v35 = (_QWORD *)*v35;
        v39 = FwppGetvSwitchNblContext(v38);
        if ( v14 != 3 )
        {
          *v38 = 0LL;
          if ( v36 )
            v37 = v14;
          v36 = 0;
          if ( v37 != v14 )
          {
            v14 = 1;
            v37 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v39);
        *((_DWORD *)v38 + 34) &= ~0x800000u;
        NetioDereferenceNetBufferList(v38, 0LL);
        v38 = v35;
      }
      while ( v35 );
      v9 = v63;
    }
    v14 = v37;
  }
  else
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 64), 0LL);
  }
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues(&v56, (_SLIST_ENTRY **)&v60, v46, &v45);
  if ( v14 == 1 )
  {
    v40 = (_BYTE)v49 != 0;
    LOBYTE(v49) = -(char)v49;
    *(_DWORD *)(v9 + 68) = v40 ? -1073741790 : -1073741670;
  }
  return v14;
}
