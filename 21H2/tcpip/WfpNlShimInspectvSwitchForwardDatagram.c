/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x1C012DDEC
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C012BDEC (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C001E1D4 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C001F4F8 (WfpShimGetStorageForClassifyValues.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0077608 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C0128070 (WfpShimClassifyOutToIpFilterAction.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C012C824 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C012C87C (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x1C012CA30 (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012CBF0 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x1C012D0D0 (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C012D4CC (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x1C012D630 (WfpNlShimCheckIfPacketAbsorbed.c)
 */

__int64 __fastcall WfpNlShimInspectvSwitchForwardDatagram(
        unsigned int a1,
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
  __int64 v13; // rdx
  unsigned int v14; // ebx
  int v15; // ecx
  int v16; // eax
  __int16 v17; // ax
  _QWORD *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // r9d
  unsigned int v23; // r8d
  bool v24; // di
  int v25; // ecx
  char v26; // al
  void *v27; // rdi
  int v28; // eax
  int v29; // r9d
  __int64 v30; // r8
  unsigned int v31; // r10d
  int v32; // edx
  int v33; // r9d
  unsigned int v34; // eax
  int v35; // edx
  _QWORD *v36; // r14
  char v37; // r12
  int v38; // edi
  _QWORD *v39; // r15
  __int64 v40; // rax
  bool v41; // cf
  bool v43; // [rsp+80h] [rbp-80h]
  char v44; // [rsp+81h] [rbp-7Fh]
  char StorageForClassifyValues; // [rsp+82h] [rbp-7Eh]
  KIRQL v46; // [rsp+83h] [rbp-7Dh] BYREF
  _BYTE v47[4]; // [rsp+84h] [rbp-7Ch] BYREF
  int v48; // [rsp+88h] [rbp-78h]
  int v49; // [rsp+8Ch] [rbp-74h]
  int v50; // [rsp+90h] [rbp-70h]
  unsigned int v51; // [rsp+94h] [rbp-6Ch] BYREF
  int v52; // [rsp+98h] [rbp-68h]
  __int64 DestinationInterface; // [rsp+A0h] [rbp-60h]
  int v54; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v55; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-48h]
  _SLIST_ENTRY *v57; // [rsp+C0h] [rbp-40h] BYREF
  int v58; // [rsp+C8h] [rbp-38h]
  int v59; // [rsp+CCh] [rbp-34h]
  unsigned int v60; // [rsp+D0h] [rbp-30h]
  void *v61; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v62; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v63; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v64; // [rsp+100h] [rbp+0h]
  __int128 v65; // [rsp+108h] [rbp+8h] BYREF
  __int128 v66; // [rsp+118h] [rbp+18h] BYREF
  __int128 v67; // [rsp+128h] [rbp+28h] BYREF
  __int128 v68; // [rsp+138h] [rbp+38h] BYREF
  __int128 v69; // [rsp+148h] [rbp+48h] BYREF
  __int128 v70; // [rsp+158h] [rbp+58h] BYREF
  __int128 v71; // [rsp+168h] [rbp+68h]
  __int64 v72; // [rsp+178h] [rbp+78h]

  v9 = a7;
  LOBYTE(v8) = 0;
  v57 = 0LL;
  v61 = 0LL;
  v10 = 0;
  v52 = 0;
  v11 = 0LL;
  DestinationInterface = 0LL;
  v59 = a3;
  v13 = a1;
  v56 = a8;
  v60 = a1;
  v14 = 1;
  v58 = a4;
  v15 = 1;
  v64 = a7;
  v51 = 1;
  v50 = v8;
  v62 = 0LL;
  v46 = 0;
  v47[0] = 0;
  v63 = 0LL;
  StorageForClassifyValues = 0;
  v43 = 0;
  v69 = 0LL;
  v72 = 0LL;
  v68 = 0LL;
  v44 = 0;
  v67 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  if ( !*(_BYTE *)(a7 + 73) )
    v15 = *(_DWORD *)(a7 + 12);
  v49 = v15;
  if ( (_DWORD)v13 )
  {
    v17 = 75;
    if ( v15 != 1 )
      v17 = 77;
    LOWORD(v48) = v17;
  }
  else
  {
    v16 = 74;
    v13 = 76LL;
    if ( v15 != 1 )
      LOWORD(v16) = 76;
    v48 = v16;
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
      NetioReferenceNetBufferList(v18, v20);
    }
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a2 + 64), v13);
    FwppReferencevSwitchNblContext(a7);
  }
  v21 = *(_QWORD *)(a7 + 56);
  if ( !v21 || *(_BYTE *)(a7 + 73) )
  {
    v24 = 0;
  }
  else
  {
    v22 = *(_DWORD *)(v21 + 12);
    v23 = *(_DWORD *)(v21 + 8);
    v24 = v22 == 1;
    v43 = v22 == 1;
    if ( v23 )
    {
      do
      {
        if ( (*(_BYTE *)(v10 * *(_DWORD *)(v21 + 4) + *(_QWORD *)(v21 + 16) + 6LL) & 1) == 0 )
          break;
        ++v10;
      }
      while ( v10 < v23 );
      v8 = v50;
    }
    if ( v10 == v22 )
    {
      v14 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_95;
    }
    v11 = (unsigned int *)(*(_QWORD *)(v21 + 16) + v10 * *(_DWORD *)(v21 + 4));
    DestinationInterface = FwppvSwitchGetDestinationInterface(
                             *(_QWORD *)(a7 + 136),
                             *v11,
                             *((unsigned __int16 *)v11 + 2));
  }
  if ( *(_BYTE *)(a2 + 72) || v49 != 1 && !v24 )
    goto LABEL_50;
  if ( !v56 )
    goto LABEL_50;
  if ( !*(_QWORD *)(v56 + 200) )
    goto LABEL_50;
  v55 = 0LL;
  if ( (unsigned int)NetioFlowRetrieveContext(v56, 1LL, NlShimReferenceFwLayerCache, &v55) || !v55 )
    goto LABEL_50;
  v54 = 0;
  KfdGetLayerCacheEpoch((unsigned __int16)v48, &v54);
  if ( v55[22] != v54 )
  {
    v55[22] = v54;
LABEL_49:
    NetioFlowRemoveContext(v56, 1LL);
    NLShimDereferenceFwLayerCache((void **)&v55);
LABEL_50:
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v57, &v61, v47, &v46);
    if ( !StorageForClassifyValues )
    {
      v14 = 1;
      goto LABEL_95;
    }
    v27 = v61;
    while ( 1 )
    {
      DWORD1(v63) = NlShimMarshalvSwitchFwLayerFields(
                      v60,
                      (_DWORD ***)a2,
                      v59,
                      v58,
                      a5,
                      a6,
                      a7,
                      DestinationInterface,
                      v49,
                      (__int64)&v69,
                      (__int64)&v68,
                      (__int64)&v67,
                      (__int64)&v66,
                      (__int64)&v65,
                      (__int64)v57);
      LOWORD(v63) = v48;
      *((_QWORD *)&v63 + 1) = v57;
      memset(v27, 0, 0x290uLL);
      NlShimSetvSwitchLayerMetadata(a7, DestinationInterface, v44, (__int64)v27);
      if ( !*(_BYTE *)(a2 + 72) && v56 && (v49 == 1 || v43) )
      {
        *((_QWORD *)&v62 + 1) = &v62;
        *(_QWORD *)&v62 = &v62;
        *((_QWORD *)v27 + 64) = &v62;
      }
      if ( (unsigned int)KfdClassify((unsigned __int16)v48, &v63, v27, *(_QWORD *)(a2 + 64), 0LL, &v70) )
      {
        v70 = 0LL;
        LODWORD(v70) = 4097;
        v71 = 0LL;
        v72 = 0LL;
      }
      else
      {
        v28 = WfpShimClassifyOutToIpFilterAction((__int64)&v70);
        WfpNlShimCheckIfPacketAbsorbed(v28, *(_QWORD *)(a2 + 64));
        if ( (_DWORD)v70 == 4097 )
        {
          v8 = (unsigned __int8)v8;
          if ( (BYTE12(v71) & 1) == 0 )
            v8 = 1;
        }
        if ( !*(_BYTE *)(a2 + 72) && v56 && *((_DWORD *)v27 + 134) && (v49 == 1 || v43) )
        {
          v29 = DestinationInterface ? *(_DWORD *)(DestinationInterface + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      v56,
                      *((_DWORD *)v27 + 132),
                      0LL,
                      v29,
                      *((_QWORD *)v27 + 64),
                      (__int64)&v63,
                      1) < 0 )
            KfdReleaseCachedFilters(&v62);
        }
      }
      v30 = *(_QWORD *)(a7 + 56);
      if ( v30 )
      {
        if ( (_DWORD)v70 == 4097 )
        {
          if ( (BYTE12(v71) & 1) == 0 )
            *(_BYTE *)(a7 + 64) = 1;
          if ( (unsigned int)NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v10) )
          {
LABEL_94:
            v50 = v8;
            goto LABEL_95;
          }
          v30 = *(_QWORD *)(a7 + 56);
        }
        else
        {
          ++v52;
        }
        v31 = *(_DWORD *)(v30 + 8);
        v32 = v10 + 1;
        v33 = -1;
        if ( v10 + 1 < v31 )
        {
          while ( (*(_BYTE *)((unsigned int)(v32 * *(_DWORD *)(v30 + 4)) + *(_QWORD *)(v30 + 16) + 6LL) & 1) != 0 )
          {
            if ( ++v32 >= v31 )
              goto LABEL_85;
          }
          v33 = v32;
        }
LABEL_85:
        v10 = v33;
        if ( v33 == -1 )
        {
          v11 = 0LL;
        }
        else
        {
          v11 = (unsigned int *)(*(_QWORD *)(v30 + 16) + (unsigned int)(v33 * *(_DWORD *)(v30 + 4)));
          DestinationInterface = FwppvSwitchGetDestinationInterface(
                                   *(_QWORD *)(a7 + 136),
                                   *v11,
                                   *((unsigned __int16 *)v11 + 2));
          v44 = 1;
        }
      }
      v34 = WfpShimClassifyOutToIpFilterAction((__int64)&v70);
      v14 = v34;
      if ( v34 && v52 )
      {
        v14 = 0;
        v34 = 0;
      }
      if ( v34 == v35 )
      {
        *((_QWORD *)v27 + 64) = 0LL;
        ShimIndicateDiscardNoClassify(v48, (__int64)&v63, (__int64)v27, *(_QWORD *)(a2 + 64), 0, v71, 0);
      }
      if ( !v11 )
        goto LABEL_94;
    }
  }
  if ( DestinationInterface )
    v25 = *(_DWORD *)(DestinationInterface + 1040);
  else
    v25 = 0;
  if ( v55[6] != v25 )
    goto LABEL_49;
  v26 = NlShimFwLayerDirectClassify((__int64)&v51, v48, v55, a2, 0LL, a7, DestinationInterface, &v51);
  v14 = v51;
  if ( !v26 )
    goto LABEL_49;
  WfpNlShimCheckIfPacketAbsorbed(v51, *(_QWORD *)(a2 + 64));
  v8 = (unsigned __int8)v8;
  if ( v14 == 1 )
    v8 = 1;
  v50 = v8;
  if ( v11 && v14 )
  {
    *(_BYTE *)(a7 + 64) = 1;
    NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v10);
  }
  NLShimDereferenceFwLayerCache((void **)&v55);
LABEL_95:
  if ( *(_BYTE *)(a2 + 72) )
  {
    v36 = *(_QWORD **)(a2 + 64);
    v37 = 1;
    v38 = v14;
    v39 = v36;
    if ( v36 )
    {
      do
      {
        v36 = (_QWORD *)*v36;
        v40 = FwppGetvSwitchNblContext(v39);
        if ( v14 != 3 )
        {
          *v39 = 0LL;
          if ( v37 )
            v38 = v14;
          v37 = 0;
          if ( v38 != v14 )
          {
            v14 = 1;
            v38 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v40);
        *((_DWORD *)v39 + 34) &= ~0x800000u;
        NetioDereferenceNetBufferList(v39, 0LL);
        v39 = v36;
      }
      while ( v36 );
      v9 = v64;
    }
    v14 = v38;
  }
  else
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 64), 0LL);
  }
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues(&v57, (_SLIST_ENTRY **)&v61, v47, &v46);
  if ( v14 == 1 )
  {
    v41 = (_BYTE)v50 != 0;
    LOBYTE(v50) = -(char)v50;
    *(_DWORD *)(v9 + 68) = v41 ? -1073741790 : -1073741670;
  }
  return v14;
}
