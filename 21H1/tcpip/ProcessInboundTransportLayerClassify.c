/*
 * XREFs of ProcessInboundTransportLayerClassify @ 0x1C0121E84
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003BEC (WfpNamedPoolFree.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C004EAC0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0121B04 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     TlShimShouldCacheForDirectClassify @ 0x1C01240B8 (TlShimShouldCacheForDirectClassify.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0124E9C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0126C94 (TlShimCacheMatchedFilterList.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017F56C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0180380 (WfpCacheIpsecStateOnDiscard.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0183AF0 (IpSecShouldReclassifyPacketInbound.c)
 */

__int64 __fastcall ProcessInboundTransportLayerClassify(
        unsigned __int16 a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        unsigned int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        _DWORD *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        int a18)
{
  unsigned int v20; // ebx
  _DWORD *v21; // rdx
  unsigned __int16 v22; // r15
  unsigned int v23; // r14d
  __int64 v24; // rax
  int v25; // esi
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int *v36; // rcx
  __int16 v37; // ax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // esi
  int v43; // edx
  int v44; // eax
  __int64 v45; // rsi
  __int64 v47; // [rsp+28h] [rbp-D8h]
  int v50; // [rsp+54h] [rbp-ACh]
  __int64 v51[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+68h] [rbp-98h]
  char v53[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v54[2]; // [rsp+78h] [rbp-88h] BYREF
  int v55; // [rsp+7Ch] [rbp-84h]
  _DWORD *v56; // [rsp+80h] [rbp-80h]
  __int128 v57; // [rsp+88h] [rbp-78h] BYREF
  char v58[8]; // [rsp+98h] [rbp-68h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-60h]
  _OWORD v60[3]; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v61[38]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v62[2]; // [rsp+170h] [rbp+70h] BYREF
  __int128 v63; // [rsp+180h] [rbp+80h]
  __int64 v64; // [rsp+190h] [rbp+90h]

  v52 = a16;
  v20 = a1;
  v64 = 0LL;
  v51[1] = (__int64)v51;
  v51[0] = (__int64)v51;
  *(_QWORD *)(a15 + 8) = v60;
  SpinLock = (PKSPIN_LOCK)a2;
  v54[1] = 0;
  v54[0] = a1;
  v55 = 15;
  v56 = a14;
  v60[0] = a2;
  *(_OWORD *)v62 = 0LL;
  v63 = 0LL;
  memset(&v60[1], 0, 32);
  v57 = 0LL;
  if ( a17 )
    *(_QWORD *)(a15 + 384) = a17 + 16;
  if ( a2 && (*(_DWORD *)(a2 + 24) == 6 && (*(_DWORD *)(a2 + 32) & 0x10) == 0 || !*(_BYTE *)(a2 + 618)) )
    *(_QWORD *)(a15 + 512) = v51;
  WfpAleCopySecurityRealmIdFromEndpoint(a2, &v57);
  v21 = v56;
  v22 = 2;
  if ( v20 > 0xE )
  {
    if ( v20 == 16 )
    {
      v23 = 1;
      *((_WORD *)v56 + 36) = __ROR2__(a4, 8);
      *((_WORD *)v21 + 44) = __ROR2__(a5, 8);
      *v21 = 1;
      *((_BYTE *)v21 + 8) = a3;
      v21[16] = 2;
      v21[20] = 2;
      *((_BYTE *)v21 + 40) = *(_BYTE *)(a7 + 24);
      v21[8] = 1;
      v41 = *(_QWORD *)(a7 + 8);
      v21[24] = 4;
      *((_QWORD *)v21 + 13) = v41 + 16;
      v21[30] = a10;
      v21[34] = a11;
      v21[46] = a12;
      v21[50] = a13;
      v21[54] = a9;
      v21[28] = 3;
      v21[32] = 3;
      v21[44] = 3;
      v21[48] = 3;
      v21[52] = 3;
      v21[36] = 1;
      *((_BYTE *)v21 + 152) = 0;
      v21[6] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      v21[4] = 3;
      v21[14] = _byteswap_ulong(*a8);
      v21[12] = 3;
    }
    else
    {
      if ( v20 != 18 )
      {
        v36 = **(unsigned int ***)(a7 + 16);
        if ( v20 == 70 )
        {
          v56[2] = _byteswap_ulong(*v36);
          *v21 = 3;
          v21[6] = _byteswap_ulong(*a8);
          v21[4] = 3;
        }
        else
        {
          *((_QWORD *)v56 + 1) = v36;
          *v21 = 11;
          v21[4] = 11;
          *((_QWORD *)v21 + 3) = a8;
        }
        v25 = a18;
        v37 = __ROR2__(a4, 8);
        v23 = 1;
        *((_WORD *)v21 + 20) = v37;
        *((_WORD *)v21 + 28) = __ROR2__(a5, 8);
        v21[8] = 2;
        v21[12] = 2;
        v38 = *(_QWORD *)(a7 + 8);
        v21[16] = 4;
        *((_QWORD *)v21 + 9) = v38 + 16;
        v21[22] = a10;
        v21[26] = a11;
        v21[38] = a12;
        v21[42] = a13;
        v21[20] = 3;
        v21[24] = 3;
        v21[28] = 3;
        v21[30] = 1;
        v21[32] = 3;
        v21[34] = a18;
        v21[36] = 3;
        v21[40] = 3;
        LODWORD(v38) = ***(_DWORD ***)(a7 + 8);
        v21[44] = 3;
        v21[46] = v38;
        goto LABEL_39;
      }
      v23 = 1;
      *((_WORD *)v56 + 36) = __ROR2__(a4, 8);
      *((_WORD *)v21 + 44) = __ROR2__(a5, 8);
      *v21 = 1;
      *((_BYTE *)v21 + 8) = a3;
      v21[16] = 2;
      v21[20] = 2;
      *((_BYTE *)v21 + 40) = *(_BYTE *)(a7 + 24);
      v21[8] = 1;
      v39 = *(_QWORD *)(a7 + 8);
      v21[24] = 4;
      *((_QWORD *)v21 + 13) = v39 + 16;
      v21[30] = a10;
      v21[34] = a11;
      v21[46] = a12;
      v21[50] = a13;
      v21[54] = a9;
      v21[28] = 3;
      v21[32] = 3;
      v21[44] = 3;
      v21[48] = 3;
      v21[52] = 3;
      v21[36] = 1;
      *((_BYTE *)v21 + 152) = 0;
      v40 = **(_QWORD **)(a7 + 16);
      v21[4] = 11;
      v21[12] = 11;
      *((_QWORD *)v21 + 7) = a8;
      *((_QWORD *)v21 + 3) = v40;
    }
    if ( a3 == 1 || a3 == 58 )
    {
      *((_WORD *)v21 + 36) = *(unsigned __int8 *)(a6 + 4);
      *((_WORD *)v21 + 44) = *(unsigned __int8 *)(a6 + 5);
    }
    v25 = a18;
    *((_QWORD *)v21 + 29) = &v57;
    v21[40] = 3;
    v21[42] = a18;
    v21[56] = 12;
    v21[62] = ***(_DWORD ***)(a7 + 8);
    v21[60] = 3;
  }
  else
  {
    v23 = 1;
    if ( v20 == 14 )
    {
      *((_WORD *)v56 + 36) = __ROR2__(a4, 8);
      *((_WORD *)v21 + 44) = __ROR2__(a5, 8);
      *v21 = 1;
      *((_BYTE *)v21 + 8) = a3;
      v21[16] = 2;
      v21[20] = 2;
      *((_BYTE *)v21 + 56) = *(_BYTE *)(a7 + 24);
      v21[12] = 1;
      v34 = *(_QWORD *)(a7 + 8) + 16LL;
      v21[24] = 4;
      *((_QWORD *)v21 + 13) = v34;
      v21[30] = a10;
      v21[34] = a11;
      v21[42] = a12;
      v21[46] = a13;
      v21[50] = a9;
      v21[28] = 3;
      v21[32] = 3;
      v21[40] = 3;
      v21[44] = 3;
      v21[48] = 3;
      v35 = **(_QWORD **)(a7 + 16);
      v21[4] = 11;
      v21[8] = 11;
      *((_QWORD *)v21 + 5) = a8;
      *((_QWORD *)v21 + 3) = v35;
      if ( a3 != 1 && a3 != 58 )
        goto LABEL_18;
      goto LABEL_17;
    }
    if ( v20 )
    {
      switch ( v20 )
      {
        case 2u:
          v25 = a18;
          v56[18] = a10;
          v21[22] = a11;
          v21[30] = a12;
          v21[34] = a13;
          v21[16] = 3;
          v21[20] = 3;
          v21[28] = 3;
          v21[32] = 3;
          v21[24] = 3;
          v21[26] = a18;
          *((_BYTE *)v21 + 40) = *(_BYTE *)(a7 + 24);
          v21[8] = 1;
          v31 = *(_QWORD *)(a7 + 8);
          v21[12] = 4;
          *((_QWORD *)v21 + 7) = v31 + 16;
          v32 = **(_QWORD **)(a7 + 16);
          *v21 = 11;
          v21[4] = 11;
          *((_QWORD *)v21 + 3) = a8;
          *((_QWORD *)v21 + 1) = v32;
          break;
        case 4u:
          v25 = a18;
          *((_BYTE *)v56 + 24) = *(_BYTE *)(a7 + 24);
          v21[4] = 1;
          v29 = *(_QWORD *)(a7 + 8);
          v21[12] = 4;
          *((_QWORD *)v21 + 7) = v29 + 16;
          v21[18] = a10;
          v21[22] = a11;
          v21[30] = a12;
          v21[34] = a13;
          v21[16] = 3;
          v21[20] = 3;
          v21[28] = 3;
          v21[32] = 3;
          v21[24] = 3;
          v21[26] = a18;
          v21[2] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
          *v21 = 3;
          v21[10] = _byteswap_ulong(*a8);
          v21[8] = 3;
          break;
        case 6u:
          v25 = a18;
          *((_BYTE *)v56 + 24) = *(_BYTE *)(a7 + 24);
          v21[4] = 1;
          v27 = *(_QWORD *)(a7 + 8);
          v21[12] = 4;
          *((_QWORD *)v21 + 7) = v27 + 16;
          v21[18] = a10;
          v21[22] = a11;
          v21[30] = a12;
          v21[34] = a13;
          v21[16] = 3;
          v21[20] = 3;
          v21[28] = 3;
          v21[32] = 3;
          v21[24] = 3;
          v21[26] = a18;
          v28 = **(_QWORD **)(a7 + 16);
          *v21 = 11;
          v21[8] = 11;
          *((_QWORD *)v21 + 5) = a8;
          *((_QWORD *)v21 + 1) = v28;
          break;
        default:
          *((_WORD *)v56 + 36) = __ROR2__(a4, 8);
          *((_WORD *)v21 + 44) = __ROR2__(a5, 8);
          *v21 = 1;
          *((_BYTE *)v21 + 8) = a3;
          v21[16] = 2;
          v21[20] = 2;
          *((_BYTE *)v21 + 56) = *(_BYTE *)(a7 + 24);
          v21[12] = 1;
          v24 = *(_QWORD *)(a7 + 8) + 16LL;
          v21[24] = 4;
          *((_QWORD *)v21 + 13) = v24;
          v21[30] = a10;
          v21[34] = a11;
          v21[42] = a12;
          v21[46] = a13;
          v21[50] = a9;
          v21[28] = 3;
          v21[32] = 3;
          v21[40] = 3;
          v21[44] = 3;
          v21[48] = 3;
          LODWORD(v24) = ***(_DWORD ***)(a7 + 16);
          a14[4] = 3;
          a14[6] = _byteswap_ulong(v24);
          LODWORD(v24) = *a8;
          a14[8] = 3;
          a14[10] = _byteswap_ulong(v24);
          if ( a3 != 1 && a3 != 58 )
            goto LABEL_18;
          v21[16] = 2;
          v21[20] = 2;
LABEL_17:
          *((_WORD *)v21 + 36) = *(unsigned __int8 *)(a6 + 4);
          *((_WORD *)v21 + 44) = *(unsigned __int8 *)(a6 + 5);
LABEL_18:
          v25 = a18;
          *((_QWORD *)v21 + 27) = &v57;
          v21[36] = 3;
          v21[38] = a18;
          v21[52] = 12;
          v26 = ***(_DWORD ***)(a7 + 8);
          v21[56] = 3;
          v21[58] = v26;
          goto LABEL_39;
      }
    }
    else
    {
      v25 = a18;
      *((_BYTE *)v56 + 40) = *(_BYTE *)(a7 + 24);
      v21[8] = 1;
      v33 = *(_QWORD *)(a7 + 8);
      v21[12] = 4;
      *((_QWORD *)v21 + 7) = v33 + 16;
      v21[18] = a10;
      v21[22] = a11;
      v21[30] = a12;
      v21[34] = a13;
      v21[16] = 3;
      v21[20] = 3;
      v21[28] = 3;
      v21[32] = 3;
      v21[24] = 3;
      v21[26] = a18;
      v21[2] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *v21 = 3;
      v21[6] = _byteswap_ulong(*a8);
      v21[4] = 3;
    }
    v30 = ***(_DWORD ***)(a7 + 8);
    v21[36] = 3;
    v21[38] = v30;
  }
LABEL_39:
  v50 = KfdClassify(a1, v54, a15, v52, 0LL, v62);
  if ( !(unsigned int)IpSecShouldReclassifyPacketInbound(v52, v53, v58) )
  {
    if ( !(unsigned __int8)TlShimShouldCacheForDirectClassify(a3, 0LL, *(unsigned int *)(a7 + 24))
      || (__int64 *)v51[0] == v51 )
    {
      if ( *(_DWORD *)(a15 + 536) == v43 )
      {
LABEL_49:
        v42 = v50;
        goto LABEL_50;
      }
    }
    else if ( *(_DWORD *)(a15 + 536) == v43 || (int)TlShimCacheMatchedFilterList(SpinLock, (__int64)v51, v47) >= 0 )
    {
      goto LABEL_49;
    }
    KfdReleaseCachedFilters(v51);
    goto LABEL_49;
  }
  v42 = ProcessIPsecNattTransportLayerReclassifyInbound(a1, (__int64)v54, a15, v52, v25 | 0x80u, (__int64)v62);
  if ( *(_DWORD *)(a15 + 536) )
    KfdReleaseCachedFilters(v51);
LABEL_50:
  if ( (v42 & 0xC0000000) == 0xC0000000 )
  {
    *(_OWORD *)v62 = 0LL;
    v64 = 0LL;
    v44 = 4097;
    LODWORD(v62[0]) = 4097;
    v63 = 0LL;
  }
  else
  {
    v44 = v62[0];
  }
  if ( v44 == 4097 )
  {
    if ( (BYTE12(v63) & 1) != 0 )
    {
      v23 = 2;
    }
    else
    {
      v45 = v52;
      v23 = 0;
      if ( (*(_DWORD *)(v52 + 136) & 0x400000) != 0 )
      {
        if ( (memset(v61, 0, sizeof(v61)), !IPsecPopulateAleDiscardState(v52, v61)) && v61[0] == 2 || v61[0] == 3 )
        {
          if ( a1 != 12 )
            v22 = 23;
          WfpCacheIpsecStateOnDiscard(v22, a7, (int)a8, a3, a4, a5, v45, *(_DWORD *)(a15 + 44), v61);
        }
      }
      *(_QWORD *)(a15 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a1, v54, a15, v45, 0, (__int64)v62);
    }
  }
  *(_QWORD *)(a15 + 8) = 0LL;
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v57 + 1);
  return v23;
}
