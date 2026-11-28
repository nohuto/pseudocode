/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C00931A0
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C0093054 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C004B1D4 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C004C160 (WfpAleClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0096364 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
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
  __int64 EndpointHandle; // rax
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v33; // rax
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rcx
  unsigned __int16 v39[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v40; // [rsp+34h] [rbp-CCh]
  _QWORD *v41; // [rsp+38h] [rbp-C8h]
  _DWORD v42[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h]
  _DWORD v44[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h]
  __int128 v46; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v47; // [rsp+70h] [rbp-90h] BYREF
  __int128 v48; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h]
  _OWORD v50[41]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v51[36]; // [rsp+330h] [rbp+230h] BYREF

  v49 = 0LL;
  v42[1] = 0;
  v44[1] = 0;
  v39[1] = 0;
  v48 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  memset(v50, 0, sizeof(v50));
  memset(v51, 0, sizeof(v51));
  v11 = *(_QWORD *)(a1 + 496);
  v12 = *(_QWORD *)(a1 + 488);
  v40 = *a3;
  v41 = v51;
  v39[0] = a2;
  v43 = *(_QWORD *)(v12 + 16);
  v42[0] = *(unsigned __int16 *)(v12 + 10);
  v13 = 2LL * a3[1];
  LODWORD(v51[v13]) = 12;
  v51[v13 + 1] = v42;
  v45 = v11 + 200;
  v14 = &gAleNullSid;
  v44[0] = *(_DWORD *)(v11 + 64);
  if ( *(_QWORD *)(v11 + 256) )
    v14 = *(void **)(v11 + 256);
  v15 = 2LL * a3[14];
  LODWORD(v51[v15]) = 13;
  v51[v15 + 1] = v14;
  v16 = *(_QWORD *)(v11 + 136);
  if ( !v16 || (v31 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), &v47)) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 32);
    v18 = 2LL * a3[15];
    LODWORD(v51[v18]) = 12;
    v51[v18 + 1] = &v47;
    v19 = 2LL * a3[2];
    LODWORD(v51[v19]) = 16;
    v51[v19 + 1] = v44;
    v20 = 2LL * a3[7];
    v21 = 2LL * a3[11];
    LODWORD(v51[v20]) = 3;
    LODWORD(v51[v20 + 1]) = a4;
    LODWORD(v51[v21]) = 3;
    LODWORD(v51[v21 + 1]) = v17 & 0x10;
    if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 && (v33 = *(_QWORD *)(a1 + 480)) != 0 )
    {
      v34 = 0;
      v35 = 2LL * a3[12];
      LODWORD(v51[2 * a3[12]]) = 3;
      v36 = *(_QWORD *)(v33 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v36 + 48) + 20LL) != 131 )
        v34 = *(_DWORD *)(v36 + 56);
      LODWORD(v51[v35 + 1]) = v34;
    }
    else
    {
      LODWORD(v51[2 * a3[12]]) = 0;
    }
    if ( (v17 & 0x2000) != 0 )
    {
      v37 = *(_DWORD *)(a1 + 516);
      v38 = 2LL * a3[13];
      LODWORD(v51[v38]) = 3;
      LODWORD(v51[v38 + 1]) = v37;
    }
    v22 = v50[0];
    v23 = *(_DWORD *)(a1 + 620);
    v24 = 2LL * a3[16];
    *(_QWORD *)&v48 = a1;
    v25 = *(_DWORD *)(a1 + 688) == 1;
    BYTE8(v48) = 1;
    LODWORD(v51[v24]) = 3;
    LODWORD(v51[v24 + 1]) = v23;
    v26 = DWORD1(v50[0]);
    if ( v25 )
      v26 = 0x80000;
    v27 = *(_QWORD *)(a1 + 488);
    DWORD1(v50[0]) = v26;
    v28 = v22 | 0x80;
    *((_QWORD *)&v50[0] + 1) = &v48;
    LODWORD(v50[0]) = v28 | 0x20;
    *(_QWORD *)&v50[4] = *(_QWORD *)(v27 + 32);
    *((_QWORD *)&v50[6] + 1) = a5;
    LODWORD(v50[0]) = v28 | 0x4020;
    *((_QWORD *)&v46 + 1) = *(_QWORD *)(v27 + 16);
    LODWORD(v46) = *(unsigned __int16 *)(v27 + 10);
    *(_QWORD *)&v50[3] = &v46;
    LODWORD(v50[0]) = v28 | 0x4038;
    *((_QWORD *)&v50[3] + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 56LL);
    LODWORD(v50[0]) = v28 | 0xC038;
    EndpointHandle = WfpAleQueryEndpointHandle(a1);
    v30 = *(_QWORD *)(a1 + 496);
    LODWORD(v50[0]) |= 0x800u;
    *(_QWORD *)&v50[7] = EndpointHandle;
    LODWORD(v50[5]) = *(_DWORD *)(a1 + 620);
    LOBYTE(v50[37]) = *(_BYTE *)(v30 + 144);
    *(_OWORD *)((char *)&v50[37] + 8) = *(_OWORD *)(v30 + 152);
    *((_QWORD *)&v50[38] + 1) = *(_QWORD *)(v30 + 168);
    v50[40] = *(_OWORD *)(v30 + 184);
    v31 = WfpAleClassify(v39, (__int64)v50, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v47);
  if ( v31 )
    WfpReportError(v31, (int)"WfpAlepAuthorizePromiscuousMode");
  return v31;
}
