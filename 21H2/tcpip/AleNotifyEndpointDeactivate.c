/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x1C00243F8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C0021084 (WfpAleEndpointDeactivationHandler.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C001E2B4 (WfpAleFreeMarshaledFqbnValue.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0127EC4 (WfpMarshalIncomingValues.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x1C013247C (AlepSetEndpointClosureLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rsi
  int v7; // edi
  __int64 v8; // r14
  bool v9; // zf
  unsigned __int16 v10; // r15
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // r12d
  int v15; // r12d
  void *v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r8d
  __int128 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+70h] [rbp-90h] BYREF
  __int128 v28; // [rsp+80h] [rbp-80h]
  _QWORD v29[14]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v30[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v31; // [rsp+120h] [rbp+20h]
  _BYTE v32[656]; // [rsp+130h] [rbp+30h] BYREF
  int v33; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int128 *v34; // [rsp+3C8h] [rbp+2C8h]
  int v35; // [rsp+3D0h] [rbp+2D0h]
  __int128 *v36; // [rsp+3D8h] [rbp+2D8h]
  int v37; // [rsp+3E0h] [rbp+2E0h]
  __int64 v38; // [rsp+3E8h] [rbp+2E8h]
  int v39; // [rsp+3F0h] [rbp+2F0h]
  __int64 v40; // [rsp+3F8h] [rbp+2F8h]
  int v41; // [rsp+400h] [rbp+300h]
  __int64 v42; // [rsp+408h] [rbp+308h]
  int v43; // [rsp+410h] [rbp+310h]
  __int64 v44; // [rsp+418h] [rbp+318h]
  int v45; // [rsp+420h] [rbp+320h]
  __int64 v46; // [rsp+428h] [rbp+328h]
  int v47; // [rsp+430h] [rbp+330h]
  __int64 v48; // [rsp+438h] [rbp+338h]
  int v49; // [rsp+440h] [rbp+340h]
  __int64 v50; // [rsp+448h] [rbp+348h]
  int v51; // [rsp+450h] [rbp+350h]
  __int64 v52; // [rsp+458h] [rbp+358h]
  int v53; // [rsp+460h] [rbp+360h]
  void *v54; // [rsp+468h] [rbp+368h]
  int v55; // [rsp+470h] [rbp+370h]
  __int128 *v56; // [rsp+478h] [rbp+378h]
  int v57; // [rsp+480h] [rbp+380h]
  __int64 v58; // [rsp+488h] [rbp+388h]
  _BYTE v59[208]; // [rsp+490h] [rbp+390h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || (v8 = 0LL, (*(_DWORD *)(a1 + 36) & 0x10) != 0) )
    v8 = *(_QWORD *)(a1 + 480);
  v9 = *(_WORD *)(a1 + 40) == 2;
  v24 = 0LL;
  v10 = !v9 + 64;
  v25 = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v10) || !*(_QWORD *)(a1 + 544) )
    return 0LL;
  memset(v32, 0, sizeof(v32));
  v27 = 0LL;
  v28 = 0LL;
  memset(v29, 0, sizeof(v29));
  v9 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  memset(v30, 0, sizeof(v30));
  v31 = 0LL;
  if ( !v9 || (v6 = InitializeEndpointContextFromParentContext(a1, v12)) == 0 )
  {
    v13 = *(_QWORD *)(a1 + 488);
    *(_QWORD *)&v28 = a2;
    v14 = *(_DWORD *)(a1 + 32);
    DWORD2(v28) = a3;
    v15 = v14 & 0x10;
    *((_QWORD *)&v27 + 1) = a1;
    v16 = &gAleNullSid;
    *((_QWORD *)&v24 + 1) = *(_QWORD *)(v13 + 16);
    LODWORD(v24) = *(unsigned __int16 *)(v13 + 10);
    v17 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v25 + 1) = v17 + 200;
    LODWORD(v25) = *(_DWORD *)(v17 + 64);
    if ( *(_QWORD *)(v17 + 256) )
      v16 = *(void **)(v17 + 256);
    v18 = *(_QWORD *)(v17 + 136);
    if ( !v18 || (v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 32LL), &v26)) == 0 )
    {
      v33 = 37;
      v34 = &v24;
      v36 = &v25;
      v35 = 38;
      v37 = 0;
      if ( v8 )
        v38 = **(_QWORD **)(v8 + 16);
      else
        v38 = 0LL;
      v39 = 7;
      if ( v8 )
        v40 = *(int *)(v8 + 24);
      else
        v40 = 0LL;
      v19 = *(int *)(a1 + 24);
      v20 = *(unsigned __int16 *)(a1 + 42);
      v41 = 3;
      v42 = v20;
      v43 = 2;
      v44 = v19;
      v45 = 1;
      if ( (_DWORD)v19 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 || (v46 = *(_QWORD *)(a1 + 16)) == 0 )
        v46 = 0LL;
      v47 = 4;
      if ( (_DWORD)v19 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 || (v48 = *(unsigned __int16 *)(a1 + 44), !(_WORD)v48) )
        v48 = 0LL;
      v49 = 18;
      if ( v8 )
        v50 = *(_QWORD *)(v8 + 8) + 16LL;
      else
        v50 = 0LL;
      v21 = *(unsigned __int16 *)(a1 + 40);
      v51 = 35;
      v53 = 44;
      v54 = v16;
      v55 = 45;
      v52 = v15 != 0 ? 0x10 : 0;
      v57 = 47;
      v56 = &v26;
      v58 = *(unsigned int *)(a1 + 620);
      WfpMarshalIncomingValues(v21, &v33, 13LL, v59);
      LOWORD(v23) = v10;
      *((_QWORD *)&v23 + 1) = v59;
      DWORD1(v23) = v22;
      AlepSetEndpointClosureLayerMetadata(a1, v32);
      LOBYTE(v29[8]) = 1;
      v29[0] = AleDuplicateDeactivateNotifyContext;
      v29[4] = AleNotifyEndpointDeactivateComplete;
      v29[10] = &v27;
      v7 = KfdClassify(v10, &v23, v32, 0LL, v29, v30);
      if ( v7 >= 0 && LOBYTE(v29[11]) )
        v7 = 259;
    }
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v26);
  if ( !v6 )
    LODWORD(v6) = v7;
  return (unsigned int)v6;
}
