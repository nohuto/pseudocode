/*
 * XREFs of AleNotifyEndpointTeardown @ 0x1C0026034
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0078058 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C001E2B4 (WfpAleFreeMarshaledFqbnValue.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0127EC4 (WfpMarshalIncomingValues.c)
 *     AlepSetResourceReleaseMetadata @ 0x1C0132544 (AlepSetResourceReleaseMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 */

unsigned __int64 __fastcall AleNotifyEndpointTeardown(__int64 a1, unsigned __int16 a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // si
  unsigned __int64 result; // rax
  __int64 v7; // rdx
  bool v8; // zf
  __int64 v9; // rcx
  void *v10; // r12
  int v11; // r14d
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r8d
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v20[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+90h] [rbp-70h]
  _BYTE v22[656]; // [rsp+A0h] [rbp-60h] BYREF
  int v23; // [rsp+330h] [rbp+230h] BYREF
  __int128 *v24; // [rsp+338h] [rbp+238h]
  int v25; // [rsp+340h] [rbp+240h]
  __int128 *v26; // [rsp+348h] [rbp+248h]
  int v27; // [rsp+350h] [rbp+250h]
  __int64 v28; // [rsp+358h] [rbp+258h]
  int v29; // [rsp+360h] [rbp+260h]
  __int64 v30; // [rsp+368h] [rbp+268h]
  int v31; // [rsp+370h] [rbp+270h]
  __int64 v32; // [rsp+378h] [rbp+278h]
  int v33; // [rsp+380h] [rbp+280h]
  __int64 v34; // [rsp+388h] [rbp+288h]
  int v35; // [rsp+390h] [rbp+290h]
  __int64 v36; // [rsp+398h] [rbp+298h]
  int v37; // [rsp+3A0h] [rbp+2A0h]
  __int64 v38; // [rsp+3A8h] [rbp+2A8h]
  int v39; // [rsp+3B0h] [rbp+2B0h]
  void *v40; // [rsp+3B8h] [rbp+2B8h]
  int v41; // [rsp+3C0h] [rbp+2C0h]
  __int128 *v42; // [rsp+3C8h] [rbp+2C8h]
  int v43; // [rsp+3D0h] [rbp+2D0h]
  __int64 v44; // [rsp+3D8h] [rbp+2D8h]
  _BYTE v45[176]; // [rsp+3E0h] [rbp+2E0h] BYREF

  if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
    v4 = *(_QWORD *)(a1 + 480);
  else
    v4 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v5 = (a2 != 2) + 62;
  v19 = 0LL;
  v16 = 0LL;
  result = KfdIsLayerEmpty(v5);
  if ( !(_DWORD)result )
  {
    memset(v22, 0, sizeof(v22));
    v8 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    memset(v20, 0, sizeof(v20));
    v21 = 0LL;
    if ( !v8 || !InitializeEndpointContextFromParentContext(a1, v7) )
    {
      v9 = *(_QWORD *)(a1 + 488);
      v10 = &gAleNullSid;
      v11 = *(_DWORD *)(a1 + 32) & 0x10;
      *((_QWORD *)&v17 + 1) = *(_QWORD *)(v9 + 16);
      v12 = *(unsigned __int16 *)(v9 + 10);
      v13 = *(_QWORD *)(a1 + 496);
      LODWORD(v17) = v12;
      *((_QWORD *)&v18 + 1) = v13 + 200;
      LODWORD(v18) = *(_DWORD *)(v13 + 64);
      if ( *(_QWORD *)(v13 + 256) )
        v10 = *(void **)(v13 + 256);
      v14 = *(_QWORD *)(v13 + 136);
      if ( !v14 || !WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 32LL), &v19) )
      {
        v27 = 0;
        v24 = &v17;
        v26 = &v18;
        v23 = 37;
        v25 = 38;
        if ( v4 )
          v28 = **(_QWORD **)(v4 + 16);
        else
          v28 = 0LL;
        v29 = 7;
        if ( v4 )
          v30 = *(int *)(v4 + 24);
        else
          v30 = 0LL;
        v32 = *(unsigned __int16 *)(a1 + 42);
        v34 = *(int *)(a1 + 24);
        v31 = 3;
        v33 = 2;
        v35 = 18;
        if ( v4 )
          v36 = *(_QWORD *)(v4 + 8) + 16LL;
        else
          v36 = 0LL;
        v37 = 35;
        v39 = 44;
        v40 = v10;
        v41 = 45;
        v38 = v11 != 0 ? 0x10 : 0;
        v43 = 47;
        v42 = &v19;
        v44 = *(unsigned int *)(a1 + 620);
        WfpMarshalIncomingValues(a2, &v23, 11LL, v45);
        LOWORD(v16) = (a2 != 2) + 62;
        *((_QWORD *)&v16 + 1) = v45;
        DWORD1(v16) = v15;
        AlepSetResourceReleaseMetadata(a1, v22);
        KfdClassify(v5, &v16, v22, 0LL, 0LL, v20);
      }
    }
    return WfpAleFreeMarshaledFqbnValue((__int64)&v19);
  }
  return result;
}
