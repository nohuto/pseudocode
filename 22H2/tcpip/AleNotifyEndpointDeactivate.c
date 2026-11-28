/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x1C0051088
 * Callers:
 *     WfpAleEndpointDeactivationHandler @ 0x1C004DFA4 (WfpAleEndpointDeactivationHandler.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     UdpCloseEndpoint @ 0x1C0051398 (UdpCloseEndpoint.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0017700 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C004B1D4 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0126734 (WfpMarshalIncomingValues.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x1C0130B7C (AlepSetEndpointClosureLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rsi
  int v7; // edi
  __int64 v8; // r14
  bool v9; // zf
  unsigned __int16 v10; // r15
  __int64 v12; // rdx
  int v13; // r12d
  int v14; // r12d
  void *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // r8d
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v26; // [rsp+70h] [rbp-90h] BYREF
  __int128 v27; // [rsp+80h] [rbp-80h]
  _QWORD v28[14]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v29[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v30; // [rsp+120h] [rbp+20h]
  _BYTE v31[656]; // [rsp+130h] [rbp+30h] BYREF
  int v32; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int128 *v33; // [rsp+3C8h] [rbp+2C8h]
  int v34; // [rsp+3D0h] [rbp+2D0h]
  __int128 *v35; // [rsp+3D8h] [rbp+2D8h]
  int v36; // [rsp+3E0h] [rbp+2E0h]
  __int64 v37; // [rsp+3E8h] [rbp+2E8h]
  int v38; // [rsp+3F0h] [rbp+2F0h]
  __int64 v39; // [rsp+3F8h] [rbp+2F8h]
  int v40; // [rsp+400h] [rbp+300h]
  __int64 v41; // [rsp+408h] [rbp+308h]
  int v42; // [rsp+410h] [rbp+310h]
  __int64 v43; // [rsp+418h] [rbp+318h]
  int v44; // [rsp+420h] [rbp+320h]
  __int64 v45; // [rsp+428h] [rbp+328h]
  int v46; // [rsp+430h] [rbp+330h]
  __int64 v47; // [rsp+438h] [rbp+338h]
  int v48; // [rsp+440h] [rbp+340h]
  __int64 v49; // [rsp+448h] [rbp+348h]
  int v50; // [rsp+450h] [rbp+350h]
  __int64 v51; // [rsp+458h] [rbp+358h]
  int v52; // [rsp+460h] [rbp+360h]
  void *v53; // [rsp+468h] [rbp+368h]
  int v54; // [rsp+470h] [rbp+370h]
  __int128 *v55; // [rsp+478h] [rbp+378h]
  int v56; // [rsp+480h] [rbp+380h]
  __int64 v57; // [rsp+488h] [rbp+388h]
  _BYTE v58[208]; // [rsp+490h] [rbp+390h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || (v8 = 0LL, (*(_DWORD *)(a1 + 36) & 0x10) != 0) )
    v8 = *(_QWORD *)(a1 + 480);
  v9 = *(_WORD *)(a1 + 40) == 2;
  v23 = 0LL;
  v10 = !v9 + 64;
  v24 = 0LL;
  v25 = 0LL;
  v22 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v10) || !*(_QWORD *)(a1 + 544) )
    return 0LL;
  memset(v31, 0, sizeof(v31));
  v26 = 0LL;
  v27 = 0LL;
  memset(v28, 0, sizeof(v28));
  v9 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  if ( !v9 || (v6 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v12 = *(_QWORD *)(a1 + 488);
    *(_QWORD *)&v27 = a2;
    v13 = *(_DWORD *)(a1 + 32);
    DWORD2(v27) = a3;
    v14 = v13 & 0x10;
    *((_QWORD *)&v26 + 1) = a1;
    v15 = &gAleNullSid;
    *((_QWORD *)&v23 + 1) = *(_QWORD *)(v12 + 16);
    LODWORD(v23) = *(unsigned __int16 *)(v12 + 10);
    v16 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v24 + 1) = v16 + 200;
    LODWORD(v24) = *(_DWORD *)(v16 + 64);
    if ( *(_QWORD *)(v16 + 256) )
      v15 = *(void **)(v16 + 256);
    v17 = *(_QWORD *)(v16 + 136);
    if ( !v17 || (v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL), &v25)) == 0 )
    {
      v32 = 37;
      v33 = &v23;
      v35 = &v24;
      v34 = 38;
      v36 = 0;
      if ( v8 )
        v37 = **(_QWORD **)(v8 + 16);
      else
        v37 = 0LL;
      v38 = 7;
      if ( v8 )
        v39 = *(int *)(v8 + 24);
      else
        v39 = 0LL;
      v18 = *(int *)(a1 + 24);
      v19 = *(unsigned __int16 *)(a1 + 42);
      v40 = 3;
      v41 = v19;
      v42 = 2;
      v43 = v18;
      v44 = 1;
      if ( (_DWORD)v18 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 || (v45 = *(_QWORD *)(a1 + 16)) == 0 )
        v45 = 0LL;
      v46 = 4;
      if ( (_DWORD)v18 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 || (v47 = *(unsigned __int16 *)(a1 + 44), !(_WORD)v47) )
        v47 = 0LL;
      v48 = 18;
      if ( v8 )
        v49 = *(_QWORD *)(v8 + 8) + 16LL;
      else
        v49 = 0LL;
      v20 = *(unsigned __int16 *)(a1 + 40);
      v50 = 35;
      v52 = 44;
      v53 = v15;
      v54 = 45;
      v51 = v14 != 0 ? 0x10 : 0;
      v56 = 47;
      v55 = &v25;
      v57 = *(unsigned int *)(a1 + 620);
      WfpMarshalIncomingValues(v20, &v32, 13LL, v58);
      LOWORD(v22) = v10;
      *((_QWORD *)&v22 + 1) = v58;
      DWORD1(v22) = v21;
      AlepSetEndpointClosureLayerMetadata(a1, v31);
      LOBYTE(v28[8]) = 1;
      v28[0] = AleDuplicateDeactivateNotifyContext;
      v28[4] = AleNotifyEndpointDeactivateComplete;
      v28[10] = &v26;
      v7 = KfdClassify(v10, &v22, v31, 0LL, v28, v29);
      if ( v7 >= 0 && LOBYTE(v28[11]) )
        v7 = 259;
    }
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v25);
  if ( !v6 )
    LODWORD(v6) = v7;
  return (unsigned int)v6;
}
