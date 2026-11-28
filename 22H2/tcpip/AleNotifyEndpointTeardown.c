/*
 * XREFs of AleNotifyEndpointTeardown @ 0x1C0052CB4
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0046D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004ECC0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0051398 (UdpCloseEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C007B818 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0017700 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C004B1D4 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0126734 (WfpMarshalIncomingValues.c)
 *     AlepSetResourceReleaseMetadata @ 0x1C0130C44 (AlepSetResourceReleaseMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 */

unsigned __int64 __fastcall AleNotifyEndpointTeardown(__int64 a1, unsigned __int16 a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // si
  unsigned __int64 result; // rax
  bool v7; // zf
  __int64 v8; // rcx
  void *v9; // r12
  int v10; // r14d
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // r8d
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v19[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+90h] [rbp-70h]
  _BYTE v21[656]; // [rsp+A0h] [rbp-60h] BYREF
  int v22; // [rsp+330h] [rbp+230h] BYREF
  __int128 *v23; // [rsp+338h] [rbp+238h]
  int v24; // [rsp+340h] [rbp+240h]
  __int128 *v25; // [rsp+348h] [rbp+248h]
  int v26; // [rsp+350h] [rbp+250h]
  __int64 v27; // [rsp+358h] [rbp+258h]
  int v28; // [rsp+360h] [rbp+260h]
  __int64 v29; // [rsp+368h] [rbp+268h]
  int v30; // [rsp+370h] [rbp+270h]
  __int64 v31; // [rsp+378h] [rbp+278h]
  int v32; // [rsp+380h] [rbp+280h]
  __int64 v33; // [rsp+388h] [rbp+288h]
  int v34; // [rsp+390h] [rbp+290h]
  __int64 v35; // [rsp+398h] [rbp+298h]
  int v36; // [rsp+3A0h] [rbp+2A0h]
  __int64 v37; // [rsp+3A8h] [rbp+2A8h]
  int v38; // [rsp+3B0h] [rbp+2B0h]
  void *v39; // [rsp+3B8h] [rbp+2B8h]
  int v40; // [rsp+3C0h] [rbp+2C0h]
  __int128 *v41; // [rsp+3C8h] [rbp+2C8h]
  int v42; // [rsp+3D0h] [rbp+2D0h]
  __int64 v43; // [rsp+3D8h] [rbp+2D8h]
  _BYTE v44[176]; // [rsp+3E0h] [rbp+2E0h] BYREF

  if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
    v4 = *(_QWORD *)(a1 + 480);
  else
    v4 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v5 = (a2 != 2) + 62;
  v18 = 0LL;
  v15 = 0LL;
  result = KfdIsLayerEmpty(v5);
  if ( !(_DWORD)result )
  {
    memset(v21, 0, sizeof(v21));
    v7 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    memset(v19, 0, sizeof(v19));
    v20 = 0LL;
    if ( !v7 || !InitializeEndpointContextFromParentContext(a1) )
    {
      v8 = *(_QWORD *)(a1 + 488);
      v9 = &gAleNullSid;
      v10 = *(_DWORD *)(a1 + 32) & 0x10;
      *((_QWORD *)&v16 + 1) = *(_QWORD *)(v8 + 16);
      v11 = *(unsigned __int16 *)(v8 + 10);
      v12 = *(_QWORD *)(a1 + 496);
      LODWORD(v16) = v11;
      *((_QWORD *)&v17 + 1) = v12 + 200;
      LODWORD(v17) = *(_DWORD *)(v12 + 64);
      if ( *(_QWORD *)(v12 + 256) )
        v9 = *(void **)(v12 + 256);
      v13 = *(_QWORD *)(v12 + 136);
      if ( !v13 || !WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 32LL), &v18) )
      {
        v26 = 0;
        v23 = &v16;
        v25 = &v17;
        v22 = 37;
        v24 = 38;
        if ( v4 )
          v27 = **(_QWORD **)(v4 + 16);
        else
          v27 = 0LL;
        v28 = 7;
        if ( v4 )
          v29 = *(int *)(v4 + 24);
        else
          v29 = 0LL;
        v31 = *(unsigned __int16 *)(a1 + 42);
        v33 = *(int *)(a1 + 24);
        v30 = 3;
        v32 = 2;
        v34 = 18;
        if ( v4 )
          v35 = *(_QWORD *)(v4 + 8) + 16LL;
        else
          v35 = 0LL;
        v36 = 35;
        v38 = 44;
        v39 = v9;
        v40 = 45;
        v37 = v10 != 0 ? 0x10 : 0;
        v42 = 47;
        v41 = &v18;
        v43 = *(unsigned int *)(a1 + 620);
        WfpMarshalIncomingValues(a2, &v22, 11LL, v44);
        LOWORD(v15) = (a2 != 2) + 62;
        *((_QWORD *)&v15 + 1) = v44;
        DWORD1(v15) = v14;
        AlepSetResourceReleaseMetadata(a1, v21);
        KfdClassify(v5, &v15, v21, 0LL, 0LL, v19);
      }
    }
    return WfpAleFreeMarshaledFqbnValue((__int64)&v18);
  }
  return result;
}
