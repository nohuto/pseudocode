/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1C0126A4C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00376E0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0022630 (WfpShimIndicateDiscardGeneral.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C004B0F4 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C004C418 (WfpShimGetStorageForClassifyValues.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0085FB4 (WfpGetProfileIdFromInterface.c)
 *     WfpNamedPoolFree @ 0x1C0087534 (WfpNamedPoolFree.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00A45AC (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C012341C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0125224 (TlShimCacheMatchedFilterList.c)
 *     TlShimDirectClassify @ 0x1C01253B8 (TlShimDirectClassify.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01257B8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     TlShimLookupLayerCache @ 0x1C0125A1C (TlShimLookupLayerCache.c)
 *     TlShimMarshalOutTransportFields @ 0x1C0125C14 (TlShimMarshalOutTransportFields.c)
 *     TlShimPurgeLayerCache @ 0x1C0126044 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C01260CC (TlShimReleaseLayerCache.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0126450 (TlShimSetOutTransportMetadata.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C01268E0 (WfpShimClassifyOutToIpFilterAction.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        int a6,
        unsigned int *a7)
{
  unsigned __int16 v7; // r15
  __int16 v9; // r12
  unsigned __int16 v10; // r13
  unsigned int v11; // r14d
  unsigned int v12; // r14d
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int v15; // r14d
  unsigned int ProfileIdFromInterface; // r12d
  __int64 v17; // rcx
  __int64 v18; // rdx
  volatile signed __int32 *v19; // r14
  _SLIST_ENTRY *v20; // rbx
  int v21; // eax
  void *v22; // r15
  int v23; // r14d
  __int64 v24; // rdx
  unsigned int v25; // eax
  __int64 v26; // r8
  int v27; // edx
  int v28; // r9d
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v33; // [rsp+20h] [rbp-E0h]
  __int64 v34; // [rsp+28h] [rbp-D8h]
  KIRQL v35; // [rsp+60h] [rbp-A0h] BYREF
  char v36; // [rsp+61h] [rbp-9Fh] BYREF
  __int16 v37; // [rsp+62h] [rbp-9Eh]
  __int16 v38; // [rsp+64h] [rbp-9Ch]
  unsigned int v39; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v40; // [rsp+6Ch] [rbp-94h]
  int v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42[2]; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v43; // [rsp+88h] [rbp-78h] BYREF
  void *v44; // [rsp+90h] [rbp-70h] BYREF
  _SLIST_ENTRY *v45; // [rsp+98h] [rbp-68h] BYREF
  __int128 v46; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v47; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v48[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v49; // [rsp+D0h] [rbp-30h]
  __int128 v50; // [rsp+E0h] [rbp-20h]
  __int64 v51[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v52; // [rsp+100h] [rbp+0h]
  __int64 v53; // [rsp+110h] [rbp+10h]

  v7 = a2;
  v40 = a2;
  v38 = a4;
  v37 = a3;
  v9 = a3;
  v10 = 16;
  v11 = *(_DWORD *)(a1 + 36);
  v46 = 0LL;
  if ( a2 != 2 )
    v10 = 18;
  v12 = v11 >> 17;
  LOBYTE(v12) = v12 & 1;
  v45 = 0LL;
  v44 = 0LL;
  v35 = 0;
  v36 = 0;
  v41 = 0;
  v13 = 16LL;
  v39 = v12;
  v53 = 0LL;
  v47 = 0LL;
  *(_OWORD *)v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  *(_OWORD *)v51 = 0LL;
  v52 = 0LL;
  *(_OWORD *)v42 = 0LL;
  if ( a2 != 2 )
    v13 = 18LL;
  if ( (unsigned int)KfdIsLayerEmpty(v13) )
  {
    v14 = 0;
    v15 = 1;
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x40000800) == 0 )
  {
    if ( a7 )
    {
      ProfileIdFromInterface = *a7;
      WfpAleCopySecurityRealmIdFromEndpoint(a1, (__int64)&v47);
    }
    else
    {
      v17 = *(_QWORD *)(a5 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v17 + 48) + 20LL) == 131 )
      {
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a1, v7, 6, a5) == 259 )
          goto LABEL_12;
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(_QWORD *)(a5 + 32),
                                   v18,
                                   *(_QWORD *)a5,
                                   *(_QWORD *)(a5 + 24),
                                   0LL);
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v17 + 56);
      }
    }
    if ( *(_QWORD *)(a1 + 312) )
    {
      v43 = TlShimLookupLayerCache(a1, v10, ProfileIdFromInterface);
      v19 = v43;
      if ( v43 )
      {
        KfdGetLayerCacheEpoch(v10, a1 + 328);
        if ( *(_DWORD *)(a1 + 328) == *((_DWORD *)v43 + 11) )
        {
          v14 = 0;
          if ( TlShimDirectClassify(a1, v7, (__int64)v43, 6, v37, v38, 0LL, a5, a6, 0, v39, &v41) )
          {
            v15 = v41;
            if ( v41 )
            {
              switch ( v41 )
              {
                case 1:
LABEL_26:
                  TlShimReleaseLayerCache((__int64 *)&v43);
LABEL_47:
                  v9 = v37;
LABEL_48:
                  if ( qword_1C02044D8 )
                  {
                    v14 = 2;
                    LOWORD(v34) = v38;
                    LOWORD(v33) = v9;
                    v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, _QWORD, int, __int64))qword_1C02044D8)(
                            v7 != 2 ? 0x29 : 0,
                            *(_QWORD *)a5,
                            *(_QWORD *)(a5 + 8),
                            6LL,
                            v33,
                            v34,
                            *(_QWORD *)(a5 + 48),
                            v15,
                            a1);
                    if ( v29 )
                    {
                      v30 = v29 - 1;
                      if ( v30 )
                      {
                        v31 = v30 - 1;
                        if ( v31 )
                        {
                          if ( v31 == 1 )
                            goto LABEL_60;
                          goto LABEL_31;
                        }
LABEL_12:
                        v14 = 3;
LABEL_60:
                        WfpNamedPoolFree(0x52537049u, (PVOID *)&v47 + 1);
                        return v14;
                      }
                      v14 = 0;
LABEL_57:
                      if ( *(_BYTE *)(a5 + 44) )
                      {
                        if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a1, v7, *(_QWORD *)(a5 + 48)) )
                          v14 = 1;
                      }
                      goto LABEL_60;
                    }
                    v14 = 1;
                  }
                  if ( v14 )
                    goto LABEL_60;
                  goto LABEL_57;
                case 2:
                  v14 = 3;
                  goto LABEL_26;
                case 3:
                  v14 = 2;
                  goto LABEL_26;
              }
            }
            v14 = 1;
            goto LABEL_26;
          }
          TlShimPurgeLayerCache(a1, (__int64)v19);
          TlShimReleaseLayerCache((__int64 *)&v43);
        }
        else
        {
          TlShimPurgeLayerCache(a1, (__int64)v43);
          TlShimReleaseLayerCache((__int64 *)&v43);
        }
      }
      LOBYTE(v12) = v39;
    }
    if ( !WfpShimGetStorageForClassifyValues(&v45, &v44, &v36, &v35) )
    {
LABEL_31:
      v14 = 1;
      goto LABEL_60;
    }
    v20 = v45;
    v21 = TlShimMarshalOutTransportFields(
            v7,
            6u,
            v37,
            v38,
            (__int64 *)a5,
            ProfileIdFromInterface,
            *(_BYTE *)(a5 + 44) != 0,
            (__int64)&v47,
            (__int64)v45);
    v22 = v44;
    DWORD1(v46) = v21;
    LOWORD(v46) = v10;
    *((_QWORD *)&v46 + 1) = v20;
    TlShimSetOutTransportMetadata(v40, a1, (__int64 *)a5, a6, v12, v48, (int *)v44);
    v42[1] = (__int64)v42;
    v42[0] = (__int64)v42;
    *((_QWORD *)v22 + 64) = v42;
    v23 = KfdClassify(v10, &v46, v22, *(_QWORD *)(a5 + 48), 0LL, v51);
    if ( qword_1C02044D0
      && (v24 = *(_QWORD *)(a5 + 48), LOWORD(v39) = 0, v41 = 0, (unsigned int)qword_1C02044D0(a1, v24, &v39, &v41)) )
    {
      *((_DWORD *)&v20[10].Next + 2) = v41;
      *((_WORD *)&v20[5].Next + 4) = __ROR2__(v39, 8);
      *((_QWORD *)v22 + 64) = 0LL;
      v23 = KfdClassify(v10, &v46, v22, *(_QWORD *)(a5 + 48), 0LL, v51);
      if ( !*((_DWORD *)v22 + 134) )
      {
LABEL_36:
        if ( v23 )
        {
          v53 = 0LL;
          *(_OWORD *)v51 = 0LL;
          LODWORD(v51[0]) = 4097;
          v52 = 0LL;
        }
        v25 = WfpShimClassifyOutToIpFilterAction((__int64)v51);
        v14 = v25;
        if ( v27 == v28 )
          v15 = 2 * (BYTE12(v52) & 1);
        else
          v15 = 1;
        if ( v25 == 1 )
        {
          *((_QWORD *)v22 + 64) = v26;
          WfpShimIndicateDiscardGeneral(
            v10,
            (unsigned __int16 *)&v46,
            (__int64)v22,
            *(_QWORD *)(a5 + 48),
            v26,
            (__int64)v51);
        }
        WfpShimReturnStorageForClassifyValues(&v45, (_SLIST_ENTRY **)&v44, &v36, &v35);
        v7 = v40;
        goto LABEL_47;
      }
    }
    else if ( !*((_DWORD *)v22 + 134)
           || (int)TlShimCacheMatchedFilterList(
                     (PKSPIN_LOCK)a1,
                     v10,
                     *((_DWORD *)v22 + 132),
                     ProfileIdFromInterface,
                     (__int64)v42,
                     v34) >= 0 )
    {
      goto LABEL_36;
    }
    KfdReleaseCachedFilters(v42);
    goto LABEL_36;
  }
  return 1LL;
}
