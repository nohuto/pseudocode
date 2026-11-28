/*
 * XREFs of AleInspectBindRequest @ 0x1C005682C
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C0055F04 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0056420 (TcpIoControlEndpoint.c)
 *     InetInspectBindEndpointRequest @ 0x1C009219C (InetInspectBindEndpointRequest.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0017700 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C004B1D4 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0126734 (WfpMarshalIncomingValues.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C012FF6C (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C01309D0 (AlepSetBindRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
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
  __int128 v15; // xmm0
  int v16; // eax
  __int64 v17; // rdx
  int v18; // r8d
  int v19; // r8d
  int v20; // eax
  void *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // r8d
  __int64 v27; // rax
  __int64 v28; // xmm1_8
  int v29; // eax
  int v31; // [rsp+30h] [rbp-D0h]
  void *v33; // [rsp+38h] [rbp-C8h]
  __int128 v34; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v35; // [rsp+50h] [rbp-B0h]
  _BYTE *v36; // [rsp+58h] [rbp-A8h]
  __int128 v37; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v38; // [rsp+70h] [rbp-90h] BYREF
  __int128 v39; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v40[14]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v41[10]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v42[22]; // [rsp+1A0h] [rbp+A0h] BYREF
  _OWORD v43[2]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v44; // [rsp+270h] [rbp+170h]
  _BYTE v45[656]; // [rsp+280h] [rbp+180h] BYREF
  int v46; // [rsp+510h] [rbp+410h] BYREF
  __int128 *v47; // [rsp+518h] [rbp+418h]
  int v48; // [rsp+520h] [rbp+420h]
  __int128 *v49; // [rsp+528h] [rbp+428h]
  int v50; // [rsp+530h] [rbp+430h]
  unsigned __int16 *v51; // [rsp+538h] [rbp+438h]
  int v52; // [rsp+540h] [rbp+440h]
  __int64 v53; // [rsp+548h] [rbp+448h]
  int v54; // [rsp+550h] [rbp+450h]
  __int64 v55; // [rsp+558h] [rbp+458h]
  int v56; // [rsp+560h] [rbp+460h]
  __int64 v57; // [rsp+568h] [rbp+468h]
  int v58; // [rsp+570h] [rbp+470h]
  __int64 v59; // [rsp+578h] [rbp+478h]
  int v60; // [rsp+580h] [rbp+480h]
  void *v61; // [rsp+588h] [rbp+488h]
  int v62; // [rsp+590h] [rbp+490h]
  __int128 *v63; // [rsp+598h] [rbp+498h]
  int v64; // [rsp+5A0h] [rbp+4A0h]
  __int64 v65; // [rsp+5A8h] [rbp+4A8h]
  _BYTE v66[160]; // [rsp+5B0h] [rbp+4B0h] BYREF

  v35 = a5;
  v6 = 0LL;
  v36 = a6;
  v8 = 0;
  v9 = 0;
  v11 = *a4 == 2;
  v37 = 0LL;
  v12 = !v11 + 68;
  v38 = 0LL;
  v39 = 0LL;
  v34 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v12) )
    return 0LL;
  memset(v45, 0, sizeof(v45));
  memset(v42, 0, sizeof(v42));
  memset(&v41[1], 0, 0x90uLL);
  v14 = v41;
  memset(v40, 0, sizeof(v40));
  v44 = 0LL;
  memset(v43, 0, sizeof(v43));
  v15 = *(_OWORD *)a4;
  if ( *a4 == 2 )
  {
    v41[0] = *(_OWORD *)a4;
  }
  else
  {
    v16 = *((_DWORD *)a4 + 6);
    *(_QWORD *)&v41[1] = *((_QWORD *)a4 + 2);
    v41[0] = v15;
    DWORD2(v41[1]) = v16;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v17 = *(_QWORD *)(a1 + 488);
    v18 = *(_DWORD *)(a1 + 32);
    v42[2] = a2;
    v19 = v18 & 0x10;
    v42[3] = a3;
    v42[1] = a1;
    *((_QWORD *)&v37 + 1) = *(_QWORD *)(v17 + 16);
    v20 = *(unsigned __int16 *)(v17 + 10);
    v21 = &gAleNullSid;
    v22 = *(_QWORD *)(a1 + 496);
    LODWORD(v37) = v20;
    v31 = v19;
    *((_QWORD *)&v38 + 1) = v22 + 200;
    LODWORD(v38) = *(_DWORD *)(v22 + 64);
    if ( *(_QWORD *)(v22 + 256) )
      v21 = *(void **)(v22 + 256);
    v23 = *(_QWORD *)(v22 + 136);
    v33 = v21;
    if ( !v23 )
    {
LABEL_13:
      v50 = 0;
      v24 = *a4;
      v47 = &v37;
      v46 = 37;
      v49 = &v38;
      v25 = 4LL;
      v48 = 38;
      v52 = 7;
      v53 = 1LL;
      v54 = 3;
      if ( (_WORD)v24 != 23 )
        v25 = 2LL;
      v51 = &a4[v25];
      v55 = a4[1];
      v56 = 2;
      v57 = *(unsigned __int8 *)(a1 + 24);
      v61 = v21;
      v59 = v19 != 0 ? 0x10 : 0;
      v58 = 35;
      v63 = &v39;
      v65 = *(unsigned int *)(a1 + 620);
      v60 = 44;
      v62 = 45;
      v64 = 47;
      WfpMarshalIncomingValues(v24, &v46, 10LL, v66);
      LOWORD(v34) = v12;
      *((_QWORD *)&v34 + 1) = v66;
      DWORD1(v34) = v26;
      AlepSetBindRedirectLayerMetadata(a1, v45);
      LOBYTE(v40[8]) = 1;
      v40[0] = AlepDuplicateBindRequestInspectContext;
      v40[1] = AlepReleaseBindRequestInspectContext;
      v40[2] = AlepDuplicateBindRedirectLayerData;
      v40[3] = AlepReleseBindRedirectLayerData;
      v40[6] = AlepAllocateCloneBindRedirectLayerData;
      v40[7] = AlepFreeCloneBindRedirectLayerData;
      v40[4] = AleInspectBindRequestComplete;
      v40[10] = v42;
      v40[5] = AlePostProcessClassify;
      do
      {
        v8 = KfdClassify(v12, &v34, v45, v14, v40, v43);
        if ( v8 < 0 )
          goto LABEL_20;
        if ( LOBYTE(v40[11]) )
        {
          v8 = 259;
          goto LABEL_33;
        }
        if ( v40[12] )
        {
          v14 = (_OWORD *)v40[12];
          v9 = 1;
          v41[0] = *(_OWORD *)v40[12];
          v41[1] = *(_OWORD *)(v40[12] + 16LL);
          v41[2] = *(_OWORD *)(v40[12] + 32LL);
          v41[3] = *(_OWORD *)(v40[12] + 48LL);
          v41[4] = *(_OWORD *)(v40[12] + 64LL);
          v41[5] = *(_OWORD *)(v40[12] + 80LL);
          v41[6] = *(_OWORD *)(v40[12] + 96LL);
          v41[7] = *(_OWORD *)(v40[12] + 112LL);
          v41[8] = *(_OWORD *)(v40[12] + 128LL);
          v27 = *(_QWORD *)(v40[12] + 144LL);
          v40[12] = 0LL;
          *(_QWORD *)&v41[9] = v27;
          BYTE1(v40[8]) = 1;
          *(_DWORD *)(*((_QWORD *)&v34 + 1) + 104LL) |= 4u;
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
          *(_OWORD *)a4 = v41[0];
        }
        else
        {
          v28 = *(_QWORD *)&v41[1];
          v29 = DWORD2(v41[1]);
          *(_OWORD *)a4 = v41[0];
          *((_QWORD *)a4 + 2) = v28;
          *((_DWORD *)a4 + 6) = v29;
        }
        if ( v35 )
          *v35 = *(_QWORD *)&v41[8];
        *v36 = 1;
      }
      goto LABEL_33;
    }
    v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v23 + 8) + 32LL), &v39);
    if ( !v6 )
    {
      v19 = v31;
      v21 = v33;
      goto LABEL_13;
    }
  }
LABEL_33:
  WfpAleFreeMarshaledFqbnValue((__int64)&v39);
  if ( !v6 )
    LODWORD(v6) = v8;
  AlepCleanupModifiedBindRedirectLayerData(v40[12]);
  FeReleaseCalloutContextList(v40[9]);
  return (unsigned int)v6;
}
