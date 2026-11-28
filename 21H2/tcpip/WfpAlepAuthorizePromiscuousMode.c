/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C0095050
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C0094F04 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C001E2B4 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C001F240 (WfpAleClassify.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0098214 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall WfpAlepAuthorizePromiscuousMode(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _BYTE *a6,
        __int64 a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // edx
  int v23; // eax
  __int64 v24; // rcx
  bool v25; // zf
  int v26; // eax
  __int64 v27; // rcx
  int v28; // edx
  int v29; // eax
  __int64 v30; // rdx
  __int64 EndpointHandle; // rax
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v35; // rax
  int v36; // edx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // eax
  __int64 v40; // rcx
  unsigned __int16 v41[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v42; // [rsp+34h] [rbp-CCh]
  _QWORD *v43; // [rsp+38h] [rbp-C8h]
  _DWORD v44[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+48h] [rbp-B8h]
  _DWORD v46[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+58h] [rbp-A8h]
  __int128 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v49; // [rsp+70h] [rbp-90h] BYREF
  __int128 v50; // [rsp+80h] [rbp-80h] BYREF
  __int64 v51; // [rsp+90h] [rbp-70h]
  _OWORD v52[41]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v53[36]; // [rsp+330h] [rbp+230h] BYREF

  v51 = 0LL;
  v44[1] = 0;
  v46[1] = 0;
  v41[1] = 0;
  v50 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  memset(v52, 0, sizeof(v52));
  memset(v53, 0, sizeof(v53));
  v11 = *(_QWORD *)(a1 + 496);
  v12 = *(_QWORD *)(a1 + 488);
  v42 = *a3;
  v43 = v53;
  v41[0] = a2;
  v45 = *(_QWORD *)(v12 + 16);
  v44[0] = *(unsigned __int16 *)(v12 + 10);
  v13 = 2LL * a3[1];
  LODWORD(v53[v13]) = 12;
  v53[v13 + 1] = v44;
  v47 = v11 + 200;
  v14 = &gAleNullSid;
  v46[0] = *(_DWORD *)(v11 + 64);
  if ( *(_QWORD *)(v11 + 256) )
    v14 = *(void **)(v11 + 256);
  v15 = 2LL * a3[14];
  LODWORD(v53[v15]) = 13;
  v53[v15 + 1] = v14;
  v16 = *(_QWORD *)(v11 + 136);
  if ( !v16 || (v33 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), &v49)) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 32);
    v18 = 2LL * a3[15];
    LODWORD(v53[v18]) = 12;
    v53[v18 + 1] = &v49;
    v19 = 2LL * a3[2];
    LODWORD(v53[v19]) = 16;
    v53[v19 + 1] = v46;
    v20 = 2LL * a3[7];
    v21 = 2LL * a3[11];
    LODWORD(v53[v20]) = 3;
    LODWORD(v53[v20 + 1]) = a4;
    LODWORD(v53[v21]) = 3;
    LODWORD(v53[v21 + 1]) = v17 & 0x10;
    if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 && (v35 = *(_QWORD *)(a1 + 480)) != 0 )
    {
      v36 = 0;
      v37 = 2LL * a3[12];
      LODWORD(v53[2 * a3[12]]) = 3;
      v38 = *(_QWORD *)(v35 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v38 + 48) + 20LL) != 131 )
        v36 = *(_DWORD *)(v38 + 56);
      LODWORD(v53[v37 + 1]) = v36;
    }
    else
    {
      LODWORD(v53[2 * a3[12]]) = 0;
    }
    if ( (v17 & 0x2000) != 0 )
    {
      v39 = *(_DWORD *)(a1 + 516);
      v40 = 2LL * a3[13];
      LODWORD(v53[v40]) = 3;
      LODWORD(v53[v40 + 1]) = v39;
    }
    v22 = v52[0];
    v23 = *(_DWORD *)(a1 + 620);
    v24 = 2LL * a3[16];
    *(_QWORD *)&v50 = a1;
    v25 = *(_DWORD *)(a1 + 688) == 1;
    BYTE8(v50) = 1;
    LODWORD(v53[v24]) = 3;
    LODWORD(v53[v24 + 1]) = v23;
    v26 = DWORD1(v52[0]);
    if ( v25 )
      v26 = 0x80000;
    v27 = *(_QWORD *)(a1 + 488);
    DWORD1(v52[0]) = v26;
    v28 = v22 | 0x80;
    *((_QWORD *)&v52[0] + 1) = &v50;
    LODWORD(v52[0]) = v28 | 0x20;
    *(_QWORD *)&v52[4] = *(_QWORD *)(v27 + 32);
    *((_QWORD *)&v52[6] + 1) = a5;
    LODWORD(v52[0]) = v28 | 0x4020;
    *((_QWORD *)&v48 + 1) = *(_QWORD *)(v27 + 16);
    LODWORD(v48) = *(unsigned __int16 *)(v27 + 10);
    *(_QWORD *)&v52[3] = &v48;
    v29 = v28 | 0x4038;
    v30 = v28 | 0xC038u;
    LODWORD(v52[0]) = v29;
    *((_QWORD *)&v52[3] + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 56LL);
    LODWORD(v52[0]) = v30;
    EndpointHandle = WfpAleQueryEndpointHandle(a1, v30);
    v32 = *(_QWORD *)(a1 + 496);
    LODWORD(v52[0]) |= 0x800u;
    *(_QWORD *)&v52[7] = EndpointHandle;
    LODWORD(v52[5]) = *(_DWORD *)(a1 + 620);
    LOBYTE(v52[37]) = *(_BYTE *)(v32 + 144);
    *(_OWORD *)((char *)&v52[37] + 8) = *(_OWORD *)(v32 + 152);
    *((_QWORD *)&v52[38] + 1) = *(_QWORD *)(v32 + 168);
    v52[40] = *(_OWORD *)(v32 + 184);
    v33 = WfpAleClassify(v41, (__int64)v52, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v49);
  if ( v33 )
    WfpReportError(v33, (int)"WfpAlepAuthorizePromiscuousMode");
  return v33;
}
