/*
 * XREFs of ProcessOutboundTransportLayerClassify @ 0x1C0122960
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003BEC (WfpNamedPoolFree.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C0040180 (IpSecTlPacketsOutProcessing.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C004EAC0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     FwppGetPacketInfo @ 0x1C0120888 (FwppGetPacketInfo.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C0121BAC (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     TlShimShouldCacheForDirectClassify @ 0x1C01240B8 (TlShimShouldCacheForDirectClassify.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0124E9C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0126C94 (TlShimCacheMatchedFilterList.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0183B90 (IpSecShouldReclassifyPacketOutbound.c)
 */

__int64 __fastcall ProcessOutboundTransportLayerClassify(
        _DWORD *SpinLock,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned int a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int64 a10,
        unsigned int *a11,
        unsigned __int8 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21)
{
  unsigned int v23; // r14d
  int v24; // edi
  char *PacketInfo; // rax
  _DWORD *v26; // rdx
  __int64 v27; // rax
  _DWORD *v28; // rcx
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned int *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // r12d
  __int64 v45; // rdi
  int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // ebx
  __int64 v50; // [rsp+28h] [rbp-D1h]
  int v51; // [rsp+28h] [rbp-D1h]
  _QWORD v52[2]; // [rsp+58h] [rbp-A1h] BYREF
  unsigned __int16 v53[2]; // [rsp+68h] [rbp-91h] BYREF
  int v54; // [rsp+6Ch] [rbp-8Dh]
  _DWORD *v55; // [rsp+70h] [rbp-89h]
  __int128 v56; // [rsp+78h] [rbp-81h] BYREF
  _DWORD *v57; // [rsp+88h] [rbp-71h]
  unsigned int *v58; // [rsp+90h] [rbp-69h]
  _OWORD v59[3]; // [rsp+98h] [rbp-61h] BYREF
  __int64 v60[2]; // [rsp+C8h] [rbp-31h] BYREF
  __int128 v61; // [rsp+D8h] [rbp-21h]
  __int64 v62; // [rsp+E8h] [rbp-11h]

  v62 = 0LL;
  v57 = a2;
  v52[1] = v52;
  v52[0] = v52;
  v53[0] = a5;
  *(_QWORD *)(a3 + 8) = v59;
  v58 = a11;
  v53[1] = 0;
  v55 = a2;
  v54 = 16;
  v59[0] = (unsigned __int64)SpinLock;
  *(_OWORD *)v60 = 0LL;
  v61 = 0LL;
  memset(&v59[1], 0, 32);
  v56 = 0LL;
  if ( a4 )
    *(_QWORD *)(a3 + 384) = a4;
  if ( SpinLock && (SpinLock[6] == 6 && (SpinLock[8] & 0x10) == 0 || !*((_BYTE *)SpinLock + 618)) )
    *(_QWORD *)(a3 + 512) = v52;
  v23 = 1;
  v24 = a21 | 1;
  if ( !a15 )
    v24 = a21;
  PacketInfo = (char *)FwppGetPacketInfo(a14);
  if ( PacketInfo && PacketInfo != MmBadPointer )
    *(_OWORD *)(a3 + 368) = *(_OWORD *)(PacketInfo + 344);
  WfpAleCopySecurityRealmIdFromEndpoint(SpinLock, &v56);
  v26 = v55;
  if ( a5 > 0xEu )
  {
    if ( a5 == 16 )
    {
      *((_WORD *)v55 + 36) = __ROR2__(a8, 8);
      *((_WORD *)v26 + 44) = __ROR2__(a9, 8);
      *v26 = 1;
      *((_BYTE *)v26 + 8) = a6;
      v26[16] = 2;
      v26[20] = 2;
      *((_BYTE *)v26 + 40) = *(_BYTE *)(a10 + 24);
      v26[8] = 1;
      v43 = *(_QWORD *)(a10 + 8);
      v26[24] = 4;
      *((_QWORD *)v26 + 13) = v43 + 16;
      v26[30] = a17;
      v26[34] = a18;
      v26[46] = a19;
      v26[50] = a20;
      v26[54] = a16;
      *((_BYTE *)v26 + 152) = a12;
      v26[28] = 3;
      v26[32] = 3;
      v26[44] = 3;
      v26[48] = 3;
      v26[52] = 3;
      v26[36] = 1;
      v26[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
      v26[4] = 3;
      v26[14] = _byteswap_ulong(*a11);
      v26[12] = 3;
    }
    else
    {
      if ( a5 != 18 )
      {
        v39 = **(unsigned int ***)(a10 + 16);
        if ( a5 == 70 )
        {
          v55[2] = _byteswap_ulong(*v39);
          *v26 = 3;
          v26[6] = _byteswap_ulong(*a11);
          v26[4] = 3;
        }
        else
        {
          *((_QWORD *)v55 + 1) = v39;
          *v26 = 11;
          v26[4] = 11;
          *((_QWORD *)v26 + 3) = a11;
        }
        *((_WORD *)v26 + 20) = __ROR2__(a8, 8);
        *((_WORD *)v26 + 28) = __ROR2__(a9, 8);
        v26[8] = 2;
        v26[12] = 2;
        v40 = *(_QWORD *)(a10 + 8) + 16LL;
        v26[16] = 4;
        v26[30] = 0;
        *((_QWORD *)v26 + 9) = v40;
        v26[22] = a17;
        v26[26] = a18;
        v26[38] = a19;
        v26[42] = a20;
        v26[20] = 3;
        v26[24] = 3;
        v26[28] = 3;
        v26[32] = 3;
        v26[34] = v24;
        v26[36] = 3;
        v26[40] = 3;
        LODWORD(v40) = ***(_DWORD ***)(a10 + 8);
        v26[44] = 3;
        v26[46] = v40;
        goto LABEL_44;
      }
      *((_WORD *)v55 + 36) = __ROR2__(a8, 8);
      *((_WORD *)v26 + 44) = __ROR2__(a9, 8);
      *v26 = 1;
      *((_BYTE *)v26 + 8) = a6;
      v26[16] = 2;
      v26[20] = 2;
      *((_BYTE *)v26 + 40) = *(_BYTE *)(a10 + 24);
      v26[8] = 1;
      v41 = *(_QWORD *)(a10 + 8);
      v26[24] = 4;
      *((_QWORD *)v26 + 13) = v41 + 16;
      v26[30] = a17;
      v26[34] = a18;
      v26[46] = a19;
      v26[50] = a20;
      v26[54] = a16;
      *((_BYTE *)v26 + 152) = a12;
      v26[28] = 3;
      v26[32] = 3;
      v26[44] = 3;
      v26[48] = 3;
      v26[52] = 3;
      v26[36] = 1;
      v42 = **(_QWORD **)(a10 + 16);
      v26[4] = 11;
      v26[12] = 11;
      *((_QWORD *)v26 + 3) = v42;
      *((_QWORD *)v26 + 7) = a11;
    }
    if ( a6 == 1 || a6 == 58 )
    {
      *((_WORD *)v26 + 36) = *(unsigned __int8 *)(a13 + 4);
      *((_WORD *)v26 + 44) = *(unsigned __int8 *)(a13 + 5);
    }
    v26[40] = 3;
    *((_QWORD *)v26 + 29) = &v56;
    v26[42] = v24;
    v26[56] = 12;
    v26[62] = ***(_DWORD ***)(a10 + 8);
    v26[60] = 3;
  }
  else
  {
    if ( a5 == 14 )
    {
      *((_WORD *)v55 + 36) = __ROR2__(a8, 8);
      *((_WORD *)v26 + 44) = __ROR2__(a9, 8);
      *v26 = 1;
      *((_BYTE *)v26 + 8) = a6;
      v26[16] = 2;
      v26[20] = 2;
      *((_BYTE *)v26 + 56) = *(_BYTE *)(a10 + 24);
      v26[12] = 1;
      v37 = *(_QWORD *)(a10 + 8) + 16LL;
      v26[24] = 4;
      *((_QWORD *)v26 + 13) = v37;
      v26[30] = a17;
      v26[34] = a18;
      v26[42] = a19;
      v26[46] = a20;
      v26[50] = a16;
      v26[28] = 3;
      v26[32] = 3;
      v26[40] = 3;
      v26[44] = 3;
      v26[48] = 3;
      v38 = **(_QWORD **)(a10 + 16);
      v26[4] = 11;
      v26[8] = 11;
      *((_QWORD *)v26 + 3) = v38;
      *((_QWORD *)v26 + 5) = a11;
      if ( a6 != 1 && a6 != 58 )
        goto LABEL_23;
      goto LABEL_22;
    }
    if ( a5 )
    {
      switch ( a5 )
      {
        case 2u:
          v55[18] = a17;
          v26[22] = a18;
          v26[30] = a19;
          v26[34] = a20;
          v26[16] = 3;
          v26[20] = 3;
          v26[28] = 3;
          v26[32] = 3;
          v26[24] = 3;
          v26[26] = v24;
          *((_BYTE *)v26 + 40) = *(_BYTE *)(a10 + 24);
          v26[8] = 1;
          v34 = *(_QWORD *)(a10 + 8);
          v26[12] = 4;
          *((_QWORD *)v26 + 7) = v34 + 16;
          v35 = **(_QWORD **)(a10 + 16);
          *v26 = 11;
          v26[4] = 11;
          *((_QWORD *)v26 + 1) = v35;
          *((_QWORD *)v26 + 3) = a11;
          break;
        case 4u:
          *((_BYTE *)v55 + 24) = *(_BYTE *)(a10 + 24);
          v26[4] = 1;
          v32 = *(_QWORD *)(a10 + 8);
          v26[12] = 4;
          *((_QWORD *)v26 + 7) = v32 + 16;
          v26[18] = a17;
          v26[22] = a18;
          v26[30] = a19;
          v26[34] = a20;
          v26[16] = 3;
          v26[20] = 3;
          v26[28] = 3;
          v26[32] = 3;
          v26[24] = 3;
          v26[26] = v24;
          v26[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
          *v26 = 3;
          v26[10] = _byteswap_ulong(*a11);
          v26[8] = 3;
          break;
        case 6u:
          *((_BYTE *)v55 + 24) = *(_BYTE *)(a10 + 24);
          v26[4] = 1;
          v30 = *(_QWORD *)(a10 + 8);
          v26[12] = 4;
          *((_QWORD *)v26 + 7) = v30 + 16;
          v26[18] = a17;
          v26[22] = a18;
          v26[30] = a19;
          v26[34] = a20;
          v26[16] = 3;
          v26[20] = 3;
          v26[28] = 3;
          v26[32] = 3;
          v26[24] = 3;
          v26[26] = v24;
          v31 = **(_QWORD **)(a10 + 16);
          *v26 = 11;
          v26[8] = 11;
          *((_QWORD *)v26 + 1) = v31;
          *((_QWORD *)v26 + 5) = a11;
          break;
        default:
          *((_WORD *)v55 + 36) = __ROR2__(a8, 8);
          *((_WORD *)v26 + 44) = __ROR2__(a9, 8);
          *v26 = 1;
          *((_BYTE *)v26 + 8) = a6;
          v26[16] = 2;
          v26[20] = 2;
          *((_BYTE *)v26 + 56) = *(_BYTE *)(a10 + 24);
          v26[12] = 1;
          v27 = *(_QWORD *)(a10 + 8) + 16LL;
          v26[24] = 4;
          *((_QWORD *)v26 + 13) = v27;
          v26[30] = a17;
          v26[34] = a18;
          v26[42] = a19;
          v26[46] = a20;
          v26[50] = a16;
          v26[28] = 3;
          v26[32] = 3;
          v26[40] = 3;
          v26[44] = 3;
          v26[48] = 3;
          v28 = v57;
          v57[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
          v28[4] = 3;
          LODWORD(v27) = *a11;
          v28[8] = 3;
          v28[10] = _byteswap_ulong(v27);
          if ( a6 != 1 && a6 != 58 )
            goto LABEL_23;
          v26[16] = 2;
          v26[20] = 2;
LABEL_22:
          *((_WORD *)v26 + 36) = *(unsigned __int8 *)(a13 + 4);
          *((_WORD *)v26 + 44) = *(unsigned __int8 *)(a13 + 5);
LABEL_23:
          v26[36] = 3;
          *((_QWORD *)v26 + 27) = &v56;
          v26[38] = v24;
          v26[52] = 12;
          v29 = ***(_DWORD ***)(a10 + 8);
          v26[56] = 3;
          v26[58] = v29;
          goto LABEL_44;
      }
    }
    else
    {
      *((_BYTE *)v55 + 40) = *(_BYTE *)(a10 + 24);
      v26[8] = 1;
      v36 = *(_QWORD *)(a10 + 8);
      v26[12] = 4;
      *((_QWORD *)v26 + 7) = v36 + 16;
      v26[18] = a17;
      v26[22] = a18;
      v26[30] = a19;
      v26[34] = a20;
      v26[16] = 3;
      v26[20] = 3;
      v26[28] = 3;
      v26[32] = 3;
      v26[24] = 3;
      v26[26] = v24;
      v26[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
      *v26 = 3;
      v26[6] = _byteswap_ulong(*a11);
      v26[4] = 3;
    }
    v33 = ***(_DWORD ***)(a10 + 8);
    v26[36] = 3;
    v26[38] = v33;
  }
LABEL_44:
  v44 = KfdClassify(a5, v53, a3, a14, 0LL, v60);
  if ( !(unsigned int)IpSecShouldReclassifyPacketOutbound(SpinLock, a14, 0LL, 0LL) )
  {
    if ( !(unsigned __int8)TlShimShouldCacheForDirectClassify(a6, a12, *(unsigned int *)(a10 + 24))
      || (_QWORD *)v52[0] == v52 )
    {
      if ( !*(_DWORD *)(a3 + 536) )
      {
LABEL_54:
        v45 = a14;
        goto LABEL_55;
      }
    }
    else if ( !*(_DWORD *)(a3 + 536)
           || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)SpinLock, *(_QWORD *)(a3 + 512), v50) >= 0 )
    {
      goto LABEL_54;
    }
    KfdReleaseCachedFilters(v52);
    goto LABEL_54;
  }
  v51 = v24 | 0x80;
  v45 = a14;
  v44 = ProcessIPsecNattTransportLayerReclassifyOutbound(
          a5,
          (__int64)v53,
          a3,
          a14,
          (__int64)SpinLock,
          v51,
          (__int64)v60);
  if ( *(_DWORD *)(a3 + 536) )
    KfdReleaseCachedFilters(v52);
LABEL_55:
  if ( (v44 & 0xC0000000) == 0xC0000000 )
  {
    *(_OWORD *)v60 = 0LL;
    v62 = 0LL;
    v46 = 4097;
    LODWORD(v60[0]) = 4097;
    v61 = 0LL;
  }
  else
  {
    v46 = v60[0];
  }
  if ( v46 == 4097 )
  {
    if ( (BYTE12(v61) & 1) != 0 )
    {
      v23 = 2;
    }
    else
    {
      v23 = 0;
      *(_QWORD *)(a3 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a5, v53, a3, v45, 0, (__int64)v60);
    }
  }
  v47 = IpSecTlPacketsOutProcessing(a7 != 2 ? 0x29 : 0, a10, v58, a6, a8, a9, v45, v23, (__int64)SpinLock);
  *(_QWORD *)(a3 + 8) = 0LL;
  v48 = v47;
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v56 + 1);
  return v48;
}
