/*
 * XREFs of AleInspectBindRequest @ 0x1C0029BAC
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C0029284 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C00297A0 (TcpIoControlEndpoint.c)
 *     InetInspectBindEndpointRequest @ 0x1C009404C (InetInspectBindEndpointRequest.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C001E2B4 (WfpAleFreeMarshaledFqbnValue.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0127EC4 (WfpMarshalIncomingValues.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C013186C (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C01322D0 (AlepSetBindRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleInspectBindRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _BYTE *a6)
{
  __int64 v6; // rdi
  int v8; // r14d
  char v9; // r13
  bool v11; // zf
  unsigned __int16 v12; // r12
  _OWORD *v14; // r15
  __int64 v15; // rdx
  __int128 v16; // xmm0
  int v17; // eax
  __int64 v18; // rdx
  int v19; // r8d
  int v20; // r8d
  int v21; // eax
  void *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // xmm1_8
  int v30; // eax
  int v32; // [rsp+30h] [rbp-D0h]
  void *v34; // [rsp+38h] [rbp-C8h]
  __int128 v35; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v36; // [rsp+50h] [rbp-B0h]
  _BYTE *v37; // [rsp+58h] [rbp-A8h]
  __int128 v38; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v39; // [rsp+70h] [rbp-90h] BYREF
  __int128 v40; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v41[14]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v42[10]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v43[22]; // [rsp+1A0h] [rbp+A0h] BYREF
  _OWORD v44[2]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v45; // [rsp+270h] [rbp+170h]
  _BYTE v46[656]; // [rsp+280h] [rbp+180h] BYREF
  int v47; // [rsp+510h] [rbp+410h] BYREF
  __int128 *v48; // [rsp+518h] [rbp+418h]
  int v49; // [rsp+520h] [rbp+420h]
  __int128 *v50; // [rsp+528h] [rbp+428h]
  int v51; // [rsp+530h] [rbp+430h]
  unsigned __int16 *v52; // [rsp+538h] [rbp+438h]
  int v53; // [rsp+540h] [rbp+440h]
  __int64 v54; // [rsp+548h] [rbp+448h]
  int v55; // [rsp+550h] [rbp+450h]
  __int64 v56; // [rsp+558h] [rbp+458h]
  int v57; // [rsp+560h] [rbp+460h]
  __int64 v58; // [rsp+568h] [rbp+468h]
  int v59; // [rsp+570h] [rbp+470h]
  __int64 v60; // [rsp+578h] [rbp+478h]
  int v61; // [rsp+580h] [rbp+480h]
  void *v62; // [rsp+588h] [rbp+488h]
  int v63; // [rsp+590h] [rbp+490h]
  __int128 *v64; // [rsp+598h] [rbp+498h]
  int v65; // [rsp+5A0h] [rbp+4A0h]
  __int64 v66; // [rsp+5A8h] [rbp+4A8h]
  _BYTE v67[160]; // [rsp+5B0h] [rbp+4B0h] BYREF

  v36 = a5;
  v6 = 0LL;
  v37 = a6;
  v8 = 0;
  v9 = 0;
  v11 = *a4 == 2;
  v38 = 0LL;
  v12 = !v11 + 68;
  v39 = 0LL;
  v40 = 0LL;
  v35 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v12) )
    return 0LL;
  memset(v46, 0, sizeof(v46));
  memset(v43, 0, sizeof(v43));
  memset(&v42[1], 0, 0x90uLL);
  v14 = v42;
  memset(v41, 0, sizeof(v41));
  v45 = 0LL;
  memset(v44, 0, sizeof(v44));
  v16 = *(_OWORD *)a4;
  if ( *a4 == 2 )
  {
    v42[0] = *(_OWORD *)a4;
  }
  else
  {
    v17 = *((_DWORD *)a4 + 6);
    *(_QWORD *)&v42[1] = *((_QWORD *)a4 + 2);
    v42[0] = v16;
    DWORD2(v42[1]) = v17;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext(a1, v15)) == 0 )
  {
    v18 = *(_QWORD *)(a1 + 488);
    v19 = *(_DWORD *)(a1 + 32);
    v43[2] = a2;
    v20 = v19 & 0x10;
    v43[3] = a3;
    v43[1] = a1;
    *((_QWORD *)&v38 + 1) = *(_QWORD *)(v18 + 16);
    v21 = *(unsigned __int16 *)(v18 + 10);
    v22 = &gAleNullSid;
    v23 = *(_QWORD *)(a1 + 496);
    LODWORD(v38) = v21;
    v32 = v20;
    *((_QWORD *)&v39 + 1) = v23 + 200;
    LODWORD(v39) = *(_DWORD *)(v23 + 64);
    if ( *(_QWORD *)(v23 + 256) )
      v22 = *(void **)(v23 + 256);
    v24 = *(_QWORD *)(v23 + 136);
    v34 = v22;
    if ( !v24 )
    {
LABEL_13:
      v51 = 0;
      v25 = *a4;
      v48 = &v38;
      v47 = 37;
      v50 = &v39;
      v26 = 4LL;
      v49 = 38;
      v53 = 7;
      v54 = 1LL;
      v55 = 3;
      if ( (_WORD)v25 != 23 )
        v26 = 2LL;
      v52 = &a4[v26];
      v56 = a4[1];
      v57 = 2;
      v58 = *(unsigned __int8 *)(a1 + 24);
      v62 = v22;
      v60 = v20 != 0 ? 0x10 : 0;
      v59 = 35;
      v64 = &v40;
      v66 = *(unsigned int *)(a1 + 620);
      v61 = 44;
      v63 = 45;
      v65 = 47;
      WfpMarshalIncomingValues(v25, &v47, 10LL, v67);
      LOWORD(v35) = v12;
      *((_QWORD *)&v35 + 1) = v67;
      DWORD1(v35) = v27;
      AlepSetBindRedirectLayerMetadata(a1, v46);
      LOBYTE(v41[8]) = 1;
      v41[0] = AlepDuplicateBindRequestInspectContext;
      v41[1] = AlepReleaseBindRequestInspectContext;
      v41[2] = AlepDuplicateBindRedirectLayerData;
      v41[3] = AlepReleseBindRedirectLayerData;
      v41[6] = AlepAllocateCloneBindRedirectLayerData;
      v41[7] = AlepFreeCloneBindRedirectLayerData;
      v41[4] = AleInspectBindRequestComplete;
      v41[10] = v43;
      v41[5] = AlePostProcessClassify;
      do
      {
        v8 = KfdClassify(v12, &v35, v46, v14, v41, v44);
        if ( v8 < 0 )
          goto LABEL_20;
        if ( LOBYTE(v41[11]) )
        {
          v8 = 259;
          goto LABEL_33;
        }
        if ( v41[12] )
        {
          v14 = (_OWORD *)v41[12];
          v9 = 1;
          v42[0] = *(_OWORD *)v41[12];
          v42[1] = *(_OWORD *)(v41[12] + 16LL);
          v42[2] = *(_OWORD *)(v41[12] + 32LL);
          v42[3] = *(_OWORD *)(v41[12] + 48LL);
          v42[4] = *(_OWORD *)(v41[12] + 64LL);
          v42[5] = *(_OWORD *)(v41[12] + 80LL);
          v42[6] = *(_OWORD *)(v41[12] + 96LL);
          v42[7] = *(_OWORD *)(v41[12] + 112LL);
          v42[8] = *(_OWORD *)(v41[12] + 128LL);
          v28 = *(_QWORD *)(v41[12] + 144LL);
          v41[12] = 0LL;
          *(_QWORD *)&v42[9] = v28;
          BYTE1(v41[8]) = 1;
          *(_DWORD *)(*((_QWORD *)&v35 + 1) + 104LL) |= 4u;
        }
        else
        {
LABEL_20:
          if ( v9 )
            AlepCleanupModifiedBindRedirectLayerData(v14);
          v14 = 0LL;
        }
        if ( v8 < 0 )
          goto LABEL_33;
      }
      while ( v14 );
      if ( v9 )
      {
        if ( *a4 == 2 )
        {
          *(_OWORD *)a4 = v42[0];
        }
        else
        {
          v29 = *(_QWORD *)&v42[1];
          v30 = DWORD2(v42[1]);
          *(_OWORD *)a4 = v42[0];
          *((_QWORD *)a4 + 2) = v29;
          *((_DWORD *)a4 + 6) = v30;
        }
        if ( v36 )
          *v36 = *(_QWORD *)&v42[8];
        *v37 = 1;
      }
      goto LABEL_33;
    }
    v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 32LL), &v40);
    if ( !v6 )
    {
      v20 = v32;
      v22 = v34;
      goto LABEL_13;
    }
  }
LABEL_33:
  WfpAleFreeMarshaledFqbnValue((__int64)&v40);
  if ( !v6 )
    LODWORD(v6) = v8;
  AlepCleanupModifiedBindRedirectLayerData(v41[12]);
  FeReleaseCalloutContextList(v41[9]);
  return (unsigned int)v6;
}
