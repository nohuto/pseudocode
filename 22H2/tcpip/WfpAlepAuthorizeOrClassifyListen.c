/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C004B4C0
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C00493D4 (WfpAleAuthorizeListen.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C008DEF0 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpAleInsertEndpoint @ 0x1C004BED0 (WfpAleInsertEndpoint.c)
 *     WfpAleClassify @ 0x1C004C160 (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C004C250 (WfpAlePreClassify.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0058008 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01329EC (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C0135230 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C01352D0 (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C013EC58 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyListen(
        unsigned __int16 *SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int128 *a5,
        __int16 a6,
        char a7,
        char a8,
        int a9,
        int a10,
        _OWORD *a11,
        char a12,
        char a13,
        __int64 a14,
        _DWORD *a15)
{
  _OWORD *v15; // rdi
  _DWORD *v16; // r13
  __int64 v20; // r14
  KSPIN_LOCK v21; // rdx
  KSPIN_LOCK v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int128 v28; // xmm0
  __int16 v29; // r15
  __int64 v30; // rax
  int v31; // r8d
  char v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  int v40; // eax
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rcx
  int v46; // eax
  int v47; // ecx
  int v48; // eax
  int v49; // edx
  KSPIN_LOCK v50; // rax
  KSPIN_LOCK v51; // rcx
  KSPIN_LOCK v52; // r8
  KSPIN_LOCK v53; // rdx
  int v54; // ecx
  bool v55; // zf
  KSPIN_LOCK v56; // rax
  _BYTE *v57; // r12
  __int128 v58; // xmm0
  __int64 v59; // rax
  __int64 v60; // r8
  __int64 v61; // r9
  int v62; // r8d
  __int64 v64; // r8
  int v65; // edx
  _OWORD *v66; // r9
  _OWORD *v67; // rax
  __int64 v68; // rcx
  __int128 v69; // xmm1
  unsigned __int16 v70; // cx
  int v71; // r8d
  int v72; // r8d
  __int64 v73; // [rsp+20h] [rbp-E0h]
  __int16 v75; // [rsp+82h] [rbp-7Eh]
  int v76; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v77; // [rsp+88h] [rbp-78h] BYREF
  __int128 v78; // [rsp+90h] [rbp-70h] BYREF
  _OWORD *v79; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v80; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v81; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v82; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v83; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v84; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v85; // [rsp+F8h] [rbp-8h]
  _OWORD v86[41]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v87[14]; // [rsp+390h] [rbp+290h] BYREF
  __int128 v88; // [rsp+470h] [rbp+370h] BYREF
  __int128 v89; // [rsp+480h] [rbp+380h] BYREF

  v15 = a11;
  v16 = a15;
  v79 = 0LL;
  v77 = a14;
  v85 = 0LL;
  v84 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v78 = 0LL;
  v80 = 0LL;
  memset(v86, 0, sizeof(v86));
  v20 = WfpAlePreClassify((PKSPIN_LOCK)SpinLock, 0LL, 0LL);
  if ( v20 )
    goto LABEL_58;
  memset(v87, 0, sizeof(v87));
  v21 = *((_QWORD *)SpinLock + 62);
  v22 = *((_QWORD *)SpinLock + 61);
  LOWORD(v80) = a2;
  DWORD1(v80) = *a3;
  *((_QWORD *)&v80 + 1) = v87;
  *((_QWORD *)&v81 + 1) = *(_QWORD *)(v22 + 16);
  LODWORD(v81) = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v87[v23]) = 12;
  *((_QWORD *)&v87[v23] + 1) = &v81;
  *((_QWORD *)&v82 + 1) = v21 + 200;
  LODWORD(v82) = *(_DWORD *)(v21 + 64);
  v24 = a3[2];
  LODWORD(v87[v24]) = 16;
  *((_QWORD *)&v87[v24] + 1) = &v82;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 256) )
    v25 = *(void **)(v21 + 256);
  v26 = a3[12];
  LODWORD(v87[v26]) = 13;
  *((_QWORD *)&v87[v26] + 1) = v25;
  v27 = *(_QWORD *)(v21 + 136);
  if ( v27 )
  {
    v20 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), &v78);
    if ( v20 )
    {
LABEL_58:
      v29 = a6;
      v57 = (_BYTE *)v77;
      goto LABEL_38;
    }
  }
  v28 = *a5;
  v29 = a6;
  v30 = a3[13];
  v31 = a9;
  v32 = a13;
  v33 = a3[9];
  LODWORD(v87[v30]) = 12;
  *((_QWORD *)&v87[v30] + 1) = &v78;
  v75 = __ROR2__(a6, 8);
  v87[a3[3]] = v28;
  v34 = a3[5];
  LODWORD(v87[v34]) = 2;
  WORD4(v87[v34]) = v75;
  v35 = a3[4];
  LODWORD(v87[v35]) = 1;
  BYTE8(v87[v35]) = a7;
  v36 = a3[6];
  LODWORD(v87[v36]) = 4;
  *((_QWORD *)&v87[v36] + 1) = &a8;
  v37 = 2LL * a3[7];
  v38 = a3[8];
  *((_DWORD *)v87 + 2 * v37) = 3;
  *((_DWORD *)v87 + 2 * v37 + 2) = v31;
  LODWORD(v37) = a10;
  LODWORD(v87[v38]) = 3;
  DWORD2(v87[v38]) = v37;
  LODWORD(v87[v33]) = 3;
  v39 = (v31 == 24) | 4;
  if ( !a12 )
    v39 = v31 == 24;
  v40 = v39 | 0x20000;
  if ( !v32 )
    v40 = v39;
  v41 = a3[10];
  DWORD2(v87[v33]) = v40;
  if ( a4 )
  {
    v64 = *(_QWORD *)(a4 + 8);
    v65 = 0;
    LODWORD(v87[v41]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v64 + 48) + 20LL) != 131 )
      v65 = *(_DWORD *)(v64 + 56);
    DWORD2(v87[v41]) = v65;
  }
  else
  {
    LODWORD(v87[v41]) = 0;
  }
  if ( (*((_DWORD *)SpinLock + 8) & 0x2000) != 0 )
  {
    v42 = *((_DWORD *)SpinLock + 129);
    v43 = a3[11];
    LODWORD(v87[v43]) = 3;
    DWORD2(v87[v43]) = v42;
  }
  v44 = *((_DWORD *)SpinLock + 155);
  v45 = a3[14];
  *(_QWORD *)&v84 = SpinLock;
  BYTE8(v84) = 1;
  LODWORD(v87[v45]) = 3;
  DWORD2(v87[v45]) = v44;
  v46 = DWORD1(v86[0]);
  v47 = *((_DWORD *)SpinLock + 172);
  if ( v47 == 1 )
    v46 = 0x80000;
  DWORD1(v86[0]) = v46;
  if ( v32 )
  {
    v48 = 524320;
    if ( v47 != 1 )
      v48 = 32;
    DWORD1(v86[0]) = v48;
  }
  *((_QWORD *)&v86[0] + 1) = &v84;
  v49 = LODWORD(v86[0]) | 0xA0;
  v50 = *((_QWORD *)SpinLock + 61);
  LODWORD(v86[0]) |= 0xA0u;
  *(_QWORD *)&v86[4] = *(_QWORD *)(v50 + 32);
  if ( v15 )
  {
    v49 |= 0x4000u;
    *((_QWORD *)&v86[6] + 1) = v15;
  }
  LODWORD(v86[0]) = v49 | 0x8000;
  WfpAleInsertEndpoint(SpinLock);
  v51 = *((_QWORD *)SpinLock + 61);
  v52 = *((_QWORD *)SpinLock + 68);
  v53 = *((_QWORD *)SpinLock + 62);
  *(_QWORD *)&v86[7] = v52;
  *((_QWORD *)&v83 + 1) = *(_QWORD *)(v51 + 16);
  LODWORD(v83) = *(unsigned __int16 *)(v51 + 10);
  v54 = LODWORD(v86[0]) | 0x18;
  v55 = SpinLock[20] == 23;
  *(_QWORD *)&v86[3] = &v83;
  LODWORD(v86[0]) |= 0x18u;
  *((_QWORD *)&v86[3] + 1) = *(_QWORD *)(v53 + 56);
  v56 = v52;
  if ( v55 && !v52 )
  {
    WfpAleInsertEndpoint(SpinLock);
    v56 = *((_QWORD *)SpinLock + 68);
    v53 = *((_QWORD *)SpinLock + 62);
    v54 = v86[0];
  }
  if ( v56 )
  {
    v54 |= 0x8000u;
    *(_QWORD *)&v86[7] = v56;
  }
  v57 = (_BYTE *)v77;
  LODWORD(v86[5]) = *((_DWORD *)SpinLock + 155);
  *((_QWORD *)&v86[31] + 1) = *((_QWORD *)SpinLock + 40);
  LODWORD(v86[0]) = v54 | 0x800;
  LOBYTE(v86[37]) = *(_BYTE *)(v53 + 144);
  v73 = v77;
  *(_OWORD *)((char *)&v86[37] + 8) = *(_OWORD *)(v53 + 152);
  *((_QWORD *)&v86[38] + 1) = *(_QWORD *)(v53 + 168);
  v58 = *(_OWORD *)(v53 + 184);
  *(_OWORD *)v16 = 0LL;
  *((_OWORD *)v16 + 1) = 0LL;
  *((_QWORD *)v16 + 4) = 0LL;
  v86[40] = v58;
  *v16 = 4097;
  v59 = WfpAleClassify((unsigned int)&v80, (unsigned int)v86, 0, 0, v73, (__int64)v16);
  v20 = v59;
  if ( *v57 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000u);
    v29 = a6;
  }
  if ( !v59 )
  {
    v20 = WfpAleProcessPostClassifySocketOptions(SpinLock, v86, v60, v61);
    if ( !v20 )
    {
      if ( (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 || !v15 )
        goto LABEL_31;
      if ( a4 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
        *((_QWORD *)SpinLock + 60) = a4;
      SpinLock[21] = v29;
      v20 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v79);
      if ( !v20 )
      {
        v66 = v79;
        v67 = v79;
        v68 = 2LL;
        do
        {
          *v67 = *v15;
          v67[1] = v15[1];
          v67[2] = v15[2];
          v67[3] = v15[3];
          v67[4] = v15[4];
          v67[5] = v15[5];
          v67[6] = v15[6];
          v67 += 8;
          v69 = v15[7];
          v15 += 8;
          *(v67 - 1) = v69;
          --v68;
        }
        while ( v68 );
        *v67 = *v15;
        v67[1] = v15[1];
        v67[2] = v15[2];
        v67[3] = v15[3];
        v67[4] = v15[4];
        v70 = SpinLock[20];
        if ( v70 == 2 || (*((_DWORD *)SpinLock + 8) & 8) != 0 )
        {
          *((_WORD *)v66 + 113) = v70;
          *((_WORD *)v66 + 114) = SpinLock[20];
        }
        else
        {
          *((_WORD *)v66 + 113) = v70;
          *((_WORD *)v66 + 114) = 2;
        }
        v20 = WfpAleSecureSocketAdd(
                (_DWORD)SpinLock,
                SpinLock[20],
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                (_DWORD)v66,
                0LL);
        if ( !v20 )
        {
          *v57 = 1;
LABEL_31:
          if ( SpinLock[20] == 2 )
          {
            v76 = 0;
            if ( a4 )
              v76 = ***(_DWORD ***)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV4_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10,
                v62,
                *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                (__int64)&v76,
                v75);
            }
          }
          else
          {
            v88 = 0LL;
            if ( a4 )
              v88 = *(_OWORD *)**(_QWORD **)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV6_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                v62,
                *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                (__int64)&v88,
                v75);
            }
          }
          if ( a4 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
            *((_QWORD *)SpinLock + 60) = a4;
          SpinLock[21] = v29;
        }
      }
    }
  }
LABEL_38:
  if ( *((_QWORD *)&v78 + 1) )
  {
    WfpPoolFree((void **)&v78 + 1);
    *((_QWORD *)&v78 + 1) = 0LL;
    LODWORD(v78) = 0;
  }
  if ( !*v57 )
  {
    if ( *v16 == 4097 )
    {
      if ( SpinLock[20] == 2 )
      {
        LODWORD(v77) = 0;
        if ( a4 )
          LODWORD(v77) = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v71 = (unsigned __int16)__ROR2__(v29, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v71,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v77,
            v71);
        }
      }
      else
      {
        v89 = 0LL;
        if ( a4 )
          v89 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v72 = (unsigned __int16)__ROR2__(v29, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v72,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v89,
            v72);
        }
      }
      if ( HIBYTE(auditInformation) )
        WfpAleAuditEvent(
          5155,
          16,
          a2,
          *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
          *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
          SpinLock[20],
          a4,
          v29,
          0LL,
          0,
          SpinLock[12],
          *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
          0LL,
          0LL,
          *((_QWORD *)v16 + 2),
          *v16);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5154,
        8,
        a2,
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 61) + 10LL),
        SpinLock[20],
        a4,
        v29,
        0LL,
        0,
        SpinLock[12],
        *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 32LL),
        0LL,
        0LL,
        *((_QWORD *)v16 + 2),
        *v16);
    }
  }
  if ( v20 )
    WfpReportError(v20, (int)"WfpAlepAuthorizeOrClassifyListen");
  return v20;
}
