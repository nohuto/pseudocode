/*
 * XREFs of WFPDatagramDataShimV4 @ 0x1C0123DD4
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C006D4B0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0076C90 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall WFPDatagramDataShimV4(
        int a1,
        __int16 a2,
        __int16 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        __int64 a7,
        unsigned int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        char a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  unsigned int v21; // edi
  int v22; // esi
  int v23; // r11d
  __int64 v24; // rax
  unsigned int **v25; // rax
  char v26; // cl
  int v27; // eax
  int v28; // r8d
  int **v29; // r9
  __int64 v30; // rax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // ecx
  int v35; // eax
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // rsi
  int v40; // eax
  __int64 v41; // rcx
  int v46; // [rsp+44h] [rbp-C4h]
  __int64 v47; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+50h] [rbp-B8h]
  __int64 v49; // [rsp+58h] [rbp-B0h]
  unsigned __int16 v50[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v51; // [rsp+64h] [rbp-A4h]
  _QWORD *v52; // [rsp+68h] [rbp-A0h]
  __int64 v53; // [rsp+70h] [rbp-98h]
  _QWORD v54[82]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v55[2]; // [rsp+308h] [rbp+200h] BYREF
  __int64 v56; // [rsp+310h] [rbp+208h]
  __int64 v57; // [rsp+318h] [rbp+210h]
  __int64 v58; // [rsp+320h] [rbp+218h]
  int v59; // [rsp+328h] [rbp+220h]
  int v60; // [rsp+32Ch] [rbp+224h]
  _QWORD v61[28]; // [rsp+338h] [rbp+230h] BYREF

  v48 = a14;
  v49 = a7;
  v53 = a18;
  v50[1] = 0;
  v55[1] = 0;
  v58 = 0LL;
  v60 = 0;
  v46 = 0;
  v47 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(24LL) )
    return 1LL;
  v55[0] = 4097;
  v56 = 0LL;
  v57 = 0LL;
  v21 = 0;
  v59 = 0;
  memset(v54, 0, sizeof(v54));
  v22 = HIDWORD(v54[0]);
  if ( a16 )
  {
    if ( *(_DWORD *)(a16 + 688) == 1 )
      v22 = 0x80000;
    HIDWORD(v54[0]) = v22;
  }
  v51 = 14;
  v50[0] = 24;
  v52 = v61;
  memset(v61, 0, sizeof(v61));
  v23 = a1;
  LOWORD(v61[9]) = __ROR2__(a2, 8);
  LOWORD(v61[11]) = __ROR2__(a3, 8);
  LOBYTE(v61[7]) = *(_BYTE *)(v49 + 24);
  v24 = *(_QWORD *)(v49 + 8) + 16LL;
  LODWORD(v61[8]) = 2;
  v61[13] = v24;
  v25 = *(unsigned int ***)(v49 + 16);
  LODWORD(v61[10]) = 2;
  LODWORD(v61[0]) = 1;
  LOBYTE(v61[1]) = a1;
  LODWORD(v61[6]) = 1;
  LODWORD(v61[12]) = 4;
  LODWORD(v25) = _byteswap_ulong(**v25);
  LODWORD(v61[2]) = 3;
  LODWORD(v61[4]) = 3;
  LODWORD(v61[3]) = (_DWORD)v25;
  LODWORD(v61[5]) = _byteswap_ulong(*a8);
  if ( *(_DWORD *)(v49 + 24) == 1 )
  {
    LODWORD(v54[0]) |= 0x40u;
    HIDWORD(v54[0]) = v22 | 1;
  }
  if ( a20 )
    v54[48] = a20 + 32;
  if ( !a17 )
  {
    if ( !v53 )
      goto LABEL_20;
    if ( !KfdAleAcquireFlowHandleForFlow(a16, v53, &v47) )
    {
      v23 = a1;
      v46 = 1;
      goto LABEL_20;
    }
LABEL_46:
    v39 = v48;
    goto LABEL_47;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v47) )
    goto LABEL_46;
  v26 = *(_BYTE *)(a17 + 501);
  v27 = HIDWORD(v54[0]);
  v46 = 1;
  if ( v26 == 1 )
  {
    v27 = HIDWORD(v54[0]) | 0x40;
    HIDWORD(v54[0]) |= 0x40u;
  }
  v23 = a1;
  if ( v26 == 2 )
    HIDWORD(v54[0]) = v27 | 0x80;
LABEL_20:
  v28 = LODWORD(v54[0]) | 0xC02;
  v54[4] = v47;
  v29 = *(int ***)(v49 + 8);
  LODWORD(v54[0]) |= 0xC02u;
  HIDWORD(v54[5]) = a10;
  LODWORD(v54[10]) = **v29;
  if ( a15 == 1 )
  {
    v28 |= 4u;
    LODWORD(v54[0]) = v28;
    LODWORD(v54[5]) = a9;
  }
  if ( a19 )
  {
    v28 |= 0x8000u;
    v54[14] = *(_QWORD *)a19;
    v30 = *(_QWORD *)(a19 + 48);
    LODWORD(v54[0]) = v28;
    if ( v30 )
    {
      v28 |= 0x4000000u;
      v54[24] = v30;
      LODWORD(v54[0]) = v28;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v28 |= 0x20000u;
      LODWORD(v54[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v54[0]) = v28;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v28 |= 0x10000u;
      v54[16] = *(_QWORD *)(a19 + 16);
      v31 = *(_DWORD *)(a19 + 24);
      LODWORD(v54[0]) = v28;
      LODWORD(v54[17]) = v31;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v28 |= 0x800000u;
      v54[18] = *(_QWORD *)(a19 + 32);
      v32 = *(_DWORD *)(a19 + 40);
      LODWORD(v54[0]) = v28;
      LODWORD(v54[19]) = v32;
    }
  }
  v33 = *(_DWORD *)(a16 + 32);
  LODWORD(v61[20]) = 3;
  v34 = (a13 != 0) | 0x10;
  if ( (v33 & 0x10) == 0 )
    v34 = a13 != 0;
  LODWORD(v61[21]) = v34;
  if ( v23 == 1 )
  {
    LODWORD(v61[8]) = 2;
    LOWORD(v61[9]) = a4;
    LODWORD(v61[10]) = 2;
    LOWORD(v61[11]) = a5;
    if ( a4 <= 0x12u )
    {
      v35 = 418049;
      if ( _bittest(&v35, a4) )
      {
        LODWORD(v54[0]) = v28 | 0x8000000;
        LODWORD(v54[25]) = a6;
      }
    }
  }
  LODWORD(v61[15]) = a11;
  LODWORD(v61[17]) = a12;
  LODWORD(v61[18]) = 3;
  LODWORD(v61[14]) = 3;
  LODWORD(v61[16]) = 3;
  LODWORD(v61[19]) = a15;
  v36 = v29[6][5];
  LODWORD(v61[22]) = 3;
  LODWORD(v61[23]) = v36;
  v37 = v29[6][6];
  LODWORD(v61[24]) = 3;
  LODWORD(v61[25]) = v37;
  v38 = **v29;
  LODWORD(v61[26]) = 3;
  v39 = v48;
  LODWORD(v61[27]) = v38;
  v40 = KfdClassify(24LL, v50, v54, v48, 0LL, v55);
  if ( v40 )
  {
    WfpReportSysErrorAsNtStatus(v41, (int)"KfdClassify", v40);
  }
  else
  {
    if ( v55[0] == 4097 )
    {
      if ( shimDebug )
        __debugbreak();
      v21 = 2 * (BYTE4(v58) & 1);
    }
    else
    {
      v21 = 1;
    }
    if ( v21 )
      goto LABEL_48;
  }
LABEL_47:
  WfpShimIndicateDiscardGeneral(24LL, v50, (__int64)v54, v39, 0, (__int64)v55);
LABEL_48:
  if ( v46 )
    KfdAleReleaseFlowHandleForFlow(a16);
  return v21;
}
