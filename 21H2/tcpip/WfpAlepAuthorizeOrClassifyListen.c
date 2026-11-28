/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x1C001E5A0
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C001C4B4 (WfpAleAuthorizeListen.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C008FDA0 (WfpAlepReauthorizeOrReclassifyListen.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpAleInsertEndpoint @ 0x1C001EFB0 (WfpAleInsertEndpoint.c)
 *     WfpAleClassify @ 0x1C001F240 (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C001F330 (WfpAlePreClassify.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C002B388 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C01342EC (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1C0136B90 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x1C0136C30 (WPP_SF_S_IPV6_d.c)
 *     WfpAleAuditEvent @ 0x1C0140498 (WfpAleAuditEvent.c)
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
  int v60; // r8d
  __int64 v62; // r8
  int v63; // edx
  _OWORD *v64; // r9
  _OWORD *v65; // rax
  __int64 v66; // rcx
  __int128 v67; // xmm1
  unsigned __int16 v68; // cx
  int v69; // r8d
  int v70; // r8d
  __int64 v71; // [rsp+20h] [rbp-E0h]
  __int16 v73; // [rsp+82h] [rbp-7Eh]
  int v74; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v75; // [rsp+88h] [rbp-78h] BYREF
  __int128 v76; // [rsp+90h] [rbp-70h] BYREF
  _OWORD *v77; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v78; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v79; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v80; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v81; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v82; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v83; // [rsp+F8h] [rbp-8h]
  _OWORD v84[41]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v85[14]; // [rsp+390h] [rbp+290h] BYREF
  __int128 v86; // [rsp+470h] [rbp+370h] BYREF
  __int128 v87; // [rsp+480h] [rbp+380h] BYREF

  v15 = a11;
  v16 = a15;
  v77 = 0LL;
  v75 = a14;
  v83 = 0LL;
  v82 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v76 = 0LL;
  v78 = 0LL;
  memset(v84, 0, sizeof(v84));
  v20 = WfpAlePreClassify((PKSPIN_LOCK)SpinLock, 0LL, 0LL);
  if ( v20 )
    goto LABEL_58;
  memset(v85, 0, sizeof(v85));
  v21 = *((_QWORD *)SpinLock + 62);
  v22 = *((_QWORD *)SpinLock + 61);
  LOWORD(v78) = a2;
  DWORD1(v78) = *a3;
  *((_QWORD *)&v78 + 1) = v85;
  *((_QWORD *)&v79 + 1) = *(_QWORD *)(v22 + 16);
  LODWORD(v79) = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v85[v23]) = 12;
  *((_QWORD *)&v85[v23] + 1) = &v79;
  *((_QWORD *)&v80 + 1) = v21 + 200;
  LODWORD(v80) = *(_DWORD *)(v21 + 64);
  v24 = a3[2];
  LODWORD(v85[v24]) = 16;
  *((_QWORD *)&v85[v24] + 1) = &v80;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 256) )
    v25 = *(void **)(v21 + 256);
  v26 = a3[12];
  LODWORD(v85[v26]) = 13;
  *((_QWORD *)&v85[v26] + 1) = v25;
  v27 = *(_QWORD *)(v21 + 136);
  if ( v27 )
  {
    v20 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), &v76);
    if ( v20 )
    {
LABEL_58:
      v29 = a6;
      v57 = (_BYTE *)v75;
      goto LABEL_38;
    }
  }
  v28 = *a5;
  v29 = a6;
  v30 = a3[13];
  v31 = a9;
  v32 = a13;
  v33 = a3[9];
  LODWORD(v85[v30]) = 12;
  *((_QWORD *)&v85[v30] + 1) = &v76;
  v73 = __ROR2__(a6, 8);
  v85[a3[3]] = v28;
  v34 = a3[5];
  LODWORD(v85[v34]) = 2;
  WORD4(v85[v34]) = v73;
  v35 = a3[4];
  LODWORD(v85[v35]) = 1;
  BYTE8(v85[v35]) = a7;
  v36 = a3[6];
  LODWORD(v85[v36]) = 4;
  *((_QWORD *)&v85[v36] + 1) = &a8;
  v37 = 2LL * a3[7];
  v38 = a3[8];
  *((_DWORD *)v85 + 2 * v37) = 3;
  *((_DWORD *)v85 + 2 * v37 + 2) = v31;
  LODWORD(v37) = a10;
  LODWORD(v85[v38]) = 3;
  DWORD2(v85[v38]) = v37;
  LODWORD(v85[v33]) = 3;
  v39 = (v31 == 24) | 4;
  if ( !a12 )
    v39 = v31 == 24;
  v40 = v39 | 0x20000;
  if ( !v32 )
    v40 = v39;
  v41 = a3[10];
  DWORD2(v85[v33]) = v40;
  if ( a4 )
  {
    v62 = *(_QWORD *)(a4 + 8);
    v63 = 0;
    LODWORD(v85[v41]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v62 + 48) + 20LL) != 131 )
      v63 = *(_DWORD *)(v62 + 56);
    DWORD2(v85[v41]) = v63;
  }
  else
  {
    LODWORD(v85[v41]) = 0;
  }
  if ( (*((_DWORD *)SpinLock + 8) & 0x2000) != 0 )
  {
    v42 = *((_DWORD *)SpinLock + 129);
    v43 = a3[11];
    LODWORD(v85[v43]) = 3;
    DWORD2(v85[v43]) = v42;
  }
  v44 = *((_DWORD *)SpinLock + 155);
  v45 = a3[14];
  *(_QWORD *)&v82 = SpinLock;
  BYTE8(v82) = 1;
  LODWORD(v85[v45]) = 3;
  DWORD2(v85[v45]) = v44;
  v46 = DWORD1(v84[0]);
  v47 = *((_DWORD *)SpinLock + 172);
  if ( v47 == 1 )
    v46 = 0x80000;
  DWORD1(v84[0]) = v46;
  if ( v32 )
  {
    v48 = 524320;
    if ( v47 != 1 )
      v48 = 32;
    DWORD1(v84[0]) = v48;
  }
  *((_QWORD *)&v84[0] + 1) = &v82;
  v49 = LODWORD(v84[0]) | 0xA0;
  v50 = *((_QWORD *)SpinLock + 61);
  LODWORD(v84[0]) |= 0xA0u;
  *(_QWORD *)&v84[4] = *(_QWORD *)(v50 + 32);
  if ( v15 )
  {
    v49 |= 0x4000u;
    *((_QWORD *)&v84[6] + 1) = v15;
  }
  LODWORD(v84[0]) = v49 | 0x8000;
  WfpAleInsertEndpoint(SpinLock);
  v51 = *((_QWORD *)SpinLock + 61);
  v52 = *((_QWORD *)SpinLock + 68);
  v53 = *((_QWORD *)SpinLock + 62);
  *(_QWORD *)&v84[7] = v52;
  *((_QWORD *)&v81 + 1) = *(_QWORD *)(v51 + 16);
  LODWORD(v81) = *(unsigned __int16 *)(v51 + 10);
  v54 = LODWORD(v84[0]) | 0x18;
  v55 = SpinLock[20] == 23;
  *(_QWORD *)&v84[3] = &v81;
  LODWORD(v84[0]) |= 0x18u;
  *((_QWORD *)&v84[3] + 1) = *(_QWORD *)(v53 + 56);
  v56 = v52;
  if ( v55 && !v52 )
  {
    WfpAleInsertEndpoint(SpinLock);
    v56 = *((_QWORD *)SpinLock + 68);
    v53 = *((_QWORD *)SpinLock + 62);
    v54 = v84[0];
  }
  if ( v56 )
  {
    v54 |= 0x8000u;
    *(_QWORD *)&v84[7] = v56;
  }
  v57 = (_BYTE *)v75;
  LODWORD(v84[5]) = *((_DWORD *)SpinLock + 155);
  *((_QWORD *)&v84[31] + 1) = *((_QWORD *)SpinLock + 40);
  LODWORD(v84[0]) = v54 | 0x800;
  LOBYTE(v84[37]) = *(_BYTE *)(v53 + 144);
  v71 = v75;
  *(_OWORD *)((char *)&v84[37] + 8) = *(_OWORD *)(v53 + 152);
  *((_QWORD *)&v84[38] + 1) = *(_QWORD *)(v53 + 168);
  v58 = *(_OWORD *)(v53 + 184);
  *(_OWORD *)v16 = 0LL;
  *((_OWORD *)v16 + 1) = 0LL;
  *((_QWORD *)v16 + 4) = 0LL;
  v84[40] = v58;
  *v16 = 4097;
  v59 = WfpAleClassify((unsigned int)&v78, (unsigned int)v84, 0, 0, v71, (__int64)v16);
  v20 = v59;
  if ( *v57 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000u);
    v29 = a6;
  }
  if ( !v59 )
  {
    v20 = WfpAleProcessPostClassifySocketOptions(SpinLock, v84);
    if ( !v20 )
    {
      if ( (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 || !v15 )
        goto LABEL_31;
      if ( a4 && (*((_DWORD *)SpinLock + 9) & 0x10) == 0 )
        *((_QWORD *)SpinLock + 60) = a4;
      SpinLock[21] = v29;
      v20 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v77);
      if ( !v20 )
      {
        v64 = v77;
        v65 = v77;
        v66 = 2LL;
        do
        {
          *v65 = *v15;
          v65[1] = v15[1];
          v65[2] = v15[2];
          v65[3] = v15[3];
          v65[4] = v15[4];
          v65[5] = v15[5];
          v65[6] = v15[6];
          v65 += 8;
          v67 = v15[7];
          v15 += 8;
          *(v65 - 1) = v67;
          --v66;
        }
        while ( v66 );
        *v65 = *v15;
        v65[1] = v15[1];
        v65[2] = v15[2];
        v65[3] = v15[3];
        v65[4] = v15[4];
        v68 = SpinLock[20];
        if ( v68 == 2 || (*((_DWORD *)SpinLock + 8) & 8) != 0 )
        {
          *((_WORD *)v64 + 113) = v68;
          *((_WORD *)v64 + 114) = SpinLock[20];
        }
        else
        {
          *((_WORD *)v64 + 113) = v68;
          *((_WORD *)v64 + 114) = 2;
        }
        v20 = WfpAleSecureSocketAdd(
                (_DWORD)SpinLock,
                SpinLock[20],
                (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                (_DWORD)v64,
                0LL);
        if ( !v20 )
        {
          *v57 = 1;
LABEL_31:
          if ( SpinLock[20] == 2 )
          {
            v74 = 0;
            if ( a4 )
              v74 = ***(_DWORD ***)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV4_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10,
                v60,
                *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                (__int64)&v74,
                v73);
            }
          }
          else
          {
            v86 = 0LL;
            if ( a4 )
              v86 = *(_OWORD *)**(_QWORD **)(a4 + 16);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV6_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                v60,
                *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
                (__int64)&v86,
                v73);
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
  if ( *((_QWORD *)&v76 + 1) )
  {
    WfpPoolFree((void **)&v76 + 1);
    *((_QWORD *)&v76 + 1) = 0LL;
    LODWORD(v76) = 0;
  }
  if ( !*v57 )
  {
    if ( *v16 == 4097 )
    {
      if ( SpinLock[20] == 2 )
      {
        LODWORD(v75) = 0;
        if ( a4 )
          LODWORD(v75) = ***(_DWORD ***)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v69 = (unsigned __int16)__ROR2__(v29, 8);
          WPP_SF_S_IPV4_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            v69,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v75,
            v69);
        }
      }
      else
      {
        v87 = 0LL;
        if ( a4 )
          v87 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v70 = (unsigned __int16)__ROR2__(v29, 8);
          WPP_SF_S_IPV6_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            13,
            v70,
            *(_QWORD *)(*((_QWORD *)SpinLock + 61) + 16LL),
            (__int64)&v87,
            v70);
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
    WfpReportError(v20, "WfpAlepAuthorizeOrClassifyListen");
  return v20;
}
