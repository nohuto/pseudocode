/*
 * XREFs of WfpInTransportShimV4Discard @ 0x1C0073760
 * Callers:
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C0073D10 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C0076B3C (InetInspectReceiveDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C00F0D4C (InetInspectRespondDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C0072A60 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     RetrieveICMPInformation @ 0x1C0087C24 (RetrieveICMPInformation.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IndicateVetoAudit @ 0x1C012B6F8 (IndicateVetoAudit.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017F66C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01804B0 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall WfpInTransportShimV4Discard(
        __int64 a1,
        __int64 a2,
        int a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  __int64 v12; // rsi
  unsigned int v13; // r14d
  __int16 v14; // r15
  int v16; // r12d
  int *v17; // rax
  int v18; // ecx
  __int64 v19; // rax
  _DWORD **v20; // rax
  __int64 v21; // rcx
  char v22; // al
  int v23; // ecx
  bool v24; // zf
  _DWORD **v25; // rax
  __int64 v26; // rax
  _OWORD *v27; // rax
  _OWORD *v28; // rcx
  __int64 v29; // rdx
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  unsigned int v38; // eax
  __int64 v39; // rcx
  int v40; // ebx
  __int64 v41; // r15
  _QWORD *v42; // rcx
  _DWORD *v43; // rax
  __int64 v44; // rdx
  unsigned int v45; // eax
  __int64 v47; // rax
  __int16 v48; // [rsp+58h] [rbp-B0h]
  __int128 v49; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v50; // [rsp+70h] [rbp-98h] BYREF
  __int64 v51; // [rsp+80h] [rbp-88h]
  int v52[2]; // [rsp+88h] [rbp-80h]
  unsigned int v53[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v54; // [rsp+98h] [rbp-70h]
  _DWORD v55[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-60h]
  __int64 v57; // [rsp+B0h] [rbp-58h]
  __int128 v58; // [rsp+B8h] [rbp-50h]
  _QWORD v59[82]; // [rsp+C8h] [rbp-40h] BYREF
  _DWORD v60[4]; // [rsp+358h] [rbp+250h] BYREF
  __int128 v61; // [rsp+368h] [rbp+260h]
  _QWORD v62[30]; // [rsp+5E8h] [rbp+4E0h] BYREF

  v12 = a1;
  *(_QWORD *)&v49 = 0LL;
  v13 = 1;
  v51 = a1;
  v14 = a4;
  v48 = a4;
  *(_QWORD *)v52 = a2;
  v16 = 0;
  v50 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    if ( a3 == 1 )
      RetrieveICMPInformation(2, a11, a11, (unsigned int)&v49, 0LL);
    memset(v59, 0, sizeof(v59));
    v59[5] = __PAIR64__(a8, a7);
    v17 = *(int **)a9;
    LODWORD(v59[0]) = 3076;
    v18 = *v17;
    LOWORD(v50) = 12;
    LODWORD(v59[10]) = v18;
    *((_QWORD *)&v50 + 1) = v62;
    DWORD1(v50) = 15;
    memset(v62, 0, sizeof(v62));
    LODWORD(v62[0]) = 1;
    LOBYTE(v62[1]) = a3;
    LODWORD(v62[8]) = 2;
    LOWORD(v62[9]) = __ROR2__(v14, 8);
    LOWORD(v62[11]) = __ROR2__(a5, 8);
    LOBYTE(v62[7]) = *(_BYTE *)(v12 + 24);
    v19 = *(_QWORD *)(v12 + 8) + 16LL;
    LODWORD(v62[10]) = 2;
    v62[13] = v19;
    v20 = *(_DWORD ***)(v12 + 16);
    LODWORD(v62[12]) = 4;
    LODWORD(v62[6]) = 1;
    LODWORD(v20) = **v20;
    v21 = *(_QWORD *)(a9 + 48);
    LODWORD(v62[2]) = 3;
    LODWORD(v62[4]) = 3;
    LODWORD(v62[14]) = 3;
    LODWORD(v62[16]) = 3;
    LODWORD(v62[3]) = _byteswap_ulong((unsigned int)v20);
    LODWORD(v62[5]) = _byteswap_ulong(**(_DWORD **)v52);
    LODWORD(v62[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v62[17]) = a10;
    LODWORD(v20) = *(_DWORD *)(v21 + 20);
    LODWORD(v62[20]) = 3;
    LODWORD(v62[21]) = (_DWORD)v20;
    LODWORD(v20) = *(_DWORD *)(v21 + 24);
    LODWORD(v62[22]) = 3;
    LODWORD(v62[23]) = (_DWORD)v20;
    if ( a3 == 1 )
    {
      LOWORD(v62[9]) = BYTE4(v49);
      LOWORD(v62[11]) = BYTE5(v49);
    }
    LODWORD(v49) = 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, &v49);
    v22 = v49;
    LODWORD(v62[18]) = 3;
    v23 = (a6 != 0) | 2;
    LODWORD(v49) = 1;
    v24 = (v22 & 1) == 0;
    *((_QWORD *)&v49 + 1) = 0LL;
    v25 = *(_DWORD ***)(v12 + 8);
    if ( v24 )
      v23 = a6 != 0;
    v55[1] = 0;
    LODWORD(v62[19]) = v23;
    v58 = 0LL;
    LODWORD(v62[29]) = **v25;
    DWORD1(v49) = a12;
    LODWORD(v62[28]) = 3;
    if ( a11 )
      v26 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v26 = v59[63];
    IndicateDropAudit(0xCu, (__int64)&v50, (__int64)v59, (unsigned int *)&v49, v26);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v41 = *((_QWORD *)&v49 + 1);
      v40 = 4097;
    }
    else
    {
      HIDWORD(v59[0]) &= ~1u;
      v27 = v60;
      v55[0] = 4097;
      v28 = v59;
      v56 = 0LL;
      v29 = 5LL;
      v57 = 0LL;
      do
      {
        v30 = v28[1];
        *v27 = *v28;
        v31 = v28[2];
        v27[1] = v30;
        v32 = v28[3];
        v27[2] = v31;
        v33 = v28[4];
        v27[3] = v32;
        v34 = v28[5];
        v27[4] = v33;
        v35 = v28[6];
        v27[5] = v34;
        v36 = v28[7];
        v28 += 8;
        v27[6] = v35;
        v27 += 8;
        *(v27 - 1) = v36;
        --v29;
      }
      while ( v29 );
      v37 = *v28;
      LOWORD(v50) = 13;
      *v27 = v37;
      v60[0] = LODWORD(v59[0]) | 1;
      v61 = v49;
      v38 = KfdClassify(13LL, &v50, v60, a11, 0LL, v55);
      if ( v38 )
      {
        v47 = WfpReportSysErrorAsNtStatus(v39, "KfdClassify", v38);
        v40 = v55[0];
        if ( v47 )
          v40 = 4097;
      }
      else
      {
        v40 = v55[0];
      }
      v41 = v57;
      v16 = DWORD2(v58);
    }
    v42 = (_QWORD *)WfpNblInfoGet(a11);
    if ( !v42 || v42 == MmBadPointer )
      v43 = 0LL;
    else
      v43 = (_DWORD *)v42[3];
    if ( v43 && (*v43 & 0x800000) != 0 )
    {
      v40 = 4097;
      v41 = 0LL;
    }
    if ( v40 == 4097 )
    {
      v13 = 0;
      v44 = 0LL;
      if ( a11 )
        v44 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      v45 = 0;
      v53[0] = 2;
      v54 = v41;
      if ( DWORD1(v49) == 4 )
        v45 = 4;
      v53[1] = v45;
      IndicateDropAudit(0xDu, (__int64)&v50, (__int64)v59, v53, v44);
      if ( (v16 & 0x10000000) != 0 )
        IndicateVetoAudit(13LL, &v50, v59, v53);
    }
    LODWORD(v12) = v51;
    v14 = v48;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v59, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v59) )
      WfpCacheIpsecStateOnDiscard(2, v12, v52[0], a3, v14, a5, 0LL, 0, v59);
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v13;
}
