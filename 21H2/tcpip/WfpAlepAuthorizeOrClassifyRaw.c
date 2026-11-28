/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C0093A38
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C0093884 (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C01391A0 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C001E2B4 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C001F240 (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C001F330 (WfpAlePreClassify.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0098214 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C0136B20 (WPP_SF_S.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyRaw(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5,
        char a6,
        char a7,
        int a8,
        int a9,
        __int64 a10,
        char a11,
        int a12,
        _BYTE *a13,
        __int64 a14)
{
  __int64 v14; // r13
  __int64 v19; // rdi
  KSPIN_LOCK v20; // rdx
  KSPIN_LOCK v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  void *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int128 v27; // xmm0
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  int v37; // edx
  __int64 v38; // r8
  __int64 v39; // rcx
  bool v40; // zf
  int v41; // eax
  KSPIN_LOCK v42; // rcx
  int v43; // edx
  __int64 v44; // r8
  int v45; // eax
  int v46; // ecx
  int v47; // eax
  int v48; // eax
  __int64 v49; // rdx
  __int64 EndpointHandle; // rax
  KSPIN_LOCK v51; // rcx
  unsigned int v52; // eax
  __int64 v54; // r8
  int v55; // edx
  int v56; // eax
  __int64 v57; // rcx
  __int128 v58; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v59; // [rsp+40h] [rbp-C0h]
  _BYTE *v60; // [rsp+48h] [rbp-B8h]
  __int128 v61; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v62; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v63; // [rsp+70h] [rbp-90h] BYREF
  __int128 v64; // [rsp+80h] [rbp-80h] BYREF
  __int128 v65; // [rsp+90h] [rbp-70h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-60h]
  _OWORD v67[41]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v68[18]; // [rsp+340h] [rbp+240h] BYREF

  v14 = a10;
  v60 = a13;
  v59 = a14;
  v66 = 0LL;
  v65 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v58 = 0LL;
  memset(v67, 0, sizeof(v67));
  v19 = WfpAlePreClassify(SpinLock, *((_WORD *)SpinLock + 20), a5, 0LL, 0LL, 0LL);
  if ( !v19 )
  {
    memset(v68, 0, sizeof(v68));
    v20 = SpinLock[62];
    v21 = SpinLock[61];
    DWORD1(v58) = *a3;
    *((_QWORD *)&v58 + 1) = v68;
    LOWORD(v58) = a2;
    *((_QWORD *)&v61 + 1) = *(_QWORD *)(v21 + 16);
    LODWORD(v61) = *(unsigned __int16 *)(v21 + 10);
    v22 = a3[1];
    LODWORD(v68[v22]) = 12;
    *((_QWORD *)&v68[v22] + 1) = &v61;
    *((_QWORD *)&v62 + 1) = v20 + 200;
    LODWORD(v62) = *(_DWORD *)(v20 + 64);
    v23 = a3[2];
    LODWORD(v68[v23]) = 16;
    *((_QWORD *)&v68[v23] + 1) = &v62;
    v24 = &gAleNullSid;
    if ( *(_QWORD *)(v20 + 256) )
      v24 = *(void **)(v20 + 256);
    v25 = a3[14];
    LODWORD(v68[v25]) = 13;
    *((_QWORD *)&v68[v25] + 1) = v24;
    v26 = *(_QWORD *)(v20 + 136);
    if ( !v26 || (v19 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 32LL), &v64)) == 0 )
    {
      v27 = *(_OWORD *)a5;
      v28 = 2LL * a3[15];
      *((_DWORD *)v68 + 2 * v28) = 12;
      *((_QWORD *)v68 + v28 + 1) = &v64;
      LOBYTE(v28) = *((_BYTE *)SpinLock + 24);
      v29 = a3[6];
      LODWORD(v68[v29]) = 1;
      BYTE8(v68[v29]) = v28;
      v30 = a3[4];
      v68[a3[3]] = v27;
      LODWORD(v68[v30]) = 1;
      BYTE8(v68[v30]) = a6;
      v31 = 2LL * a3[8];
      *((_DWORD *)v68 + 2 * v31) = 4;
      *((_QWORD *)v68 + v31 + 1) = &a7;
      LODWORD(v31) = a8;
      v32 = a3[9];
      LODWORD(v68[v32]) = 3;
      DWORD2(v68[v32]) = v31;
      LODWORD(v31) = a9;
      v33 = a3[10];
      LODWORD(v68[v33]) = 3;
      DWORD2(v68[v33]) = v31;
      v34 = a3[17];
      LODWORD(v68[v34]) = 20;
      *((_QWORD *)&v68[v34] + 1) = SpinLock + 56;
      v35 = a3[12];
      if ( a4 )
      {
        v54 = *(_QWORD *)(a4 + 8);
        v55 = 0;
        LODWORD(v68[a3[12]]) = 3;
        if ( *(_DWORD *)(*(_QWORD *)(v54 + 48) + 20LL) != 131 )
          v55 = *(_DWORD *)(v54 + 56);
        DWORD2(v68[v35]) = v55;
      }
      else
      {
        LODWORD(v68[a3[12]]) = 0;
      }
      if ( (SpinLock[4] & 0x2000) != 0 )
      {
        v56 = *((_DWORD *)SpinLock + 129);
        v57 = a3[13];
        LODWORD(v68[v57]) = 3;
        DWORD2(v68[v57]) = v56;
      }
      v36 = *((_DWORD *)SpinLock + 155);
      v37 = v67[0];
      v38 = a3[11];
      v39 = a3[16];
      v40 = *((_DWORD *)SpinLock + 172) == 1;
      *(_QWORD *)&v65 = SpinLock;
      BYTE8(v65) = 1;
      LODWORD(v68[v39]) = 3;
      DWORD2(v68[v39]) = v36;
      v41 = DWORD1(v67[0]);
      if ( v40 )
        v41 = 0x80000;
      v42 = SpinLock[61];
      DWORD1(v67[0]) = v41;
      v43 = v37 | 0x80;
      v44 = v38;
      *((_QWORD *)&v67[0] + 1) = &v65;
      LODWORD(v67[0]) = v43 | 0x20;
      *(_QWORD *)&v67[4] = *(_QWORD *)(v42 + 32);
      *((_QWORD *)&v67[6] + 1) = v14;
      LODWORD(v67[0]) = v43 | 0x4020;
      *((_QWORD *)&v63 + 1) = *(_QWORD *)(v42 + 16);
      v45 = *(unsigned __int16 *)(v42 + 10);
      v46 = 0;
      LODWORD(v63) = v45;
      LODWORD(v68[v44]) = 3;
      if ( SpinLock != (PKSPIN_LOCK)-136LL )
      {
        v46 = 2 * (SpinLock[21] & 1);
        if ( (SpinLock[21] & 0x800) != 0 )
          v46 |= 0x10000u;
      }
      v47 = v46 | 4;
      if ( !a11 )
        v47 = v46;
      DWORD2(v68[v44]) = v47 | 0x10;
      *(_QWORD *)&v67[3] = &v63;
      v48 = v43 | 0x4038;
      v49 = v43 | 0xC038u;
      LODWORD(v67[0]) = v48;
      *((_QWORD *)&v67[3] + 1) = *(_QWORD *)(SpinLock[62] + 56);
      LODWORD(v67[0]) = v49;
      EndpointHandle = WfpAleQueryEndpointHandle(SpinLock, v49);
      v51 = SpinLock[62];
      LODWORD(v67[0]) |= 0x800u;
      *(_QWORD *)&v67[7] = EndpointHandle;
      LODWORD(v67[5]) = *((_DWORD *)SpinLock + 155);
      LOBYTE(v67[37]) = *(_BYTE *)(v51 + 144);
      *(_OWORD *)((char *)&v67[37] + 8) = *(_OWORD *)(v51 + 152);
      *((_QWORD *)&v67[38] + 1) = *(_QWORD *)(v51 + 168);
      v67[40] = *(_OWORD *)(v51 + 184);
      v19 = WfpAleClassify((unsigned __int16 *)&v58, (__int64)v67, 0LL, 0, v60, v59);
      v52 = 4;
      if ( *((_WORD *)SpinLock + 20) != 2 )
        v52 = 8;
      _InterlockedOr((volatile signed __int32 *)SpinLock + 9, v52);
      if ( !v19 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16LL,
            &WPP_e675aa32cfe734063949331e7cbc9d44_Traceguids,
            *(_QWORD *)(SpinLock[61] + 16));
        }
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10u);
      }
    }
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v64);
  if ( v19 )
    WfpReportError(v19, (int)"WfpAlepAuthorizeOrClassifyRaw");
  return v19;
}
