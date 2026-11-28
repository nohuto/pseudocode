/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C0091B88
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C00919D4 (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C01377A0 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C004B1D4 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C004C160 (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C004C250 (WfpAlePreClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0096364 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C01351C0 (WPP_SF_S.c)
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
  __int64 EndpointHandle; // rax
  KSPIN_LOCK v49; // rcx
  unsigned int v50; // eax
  __int64 v52; // r8
  int v53; // edx
  int v54; // eax
  __int64 v55; // rcx
  __int128 v56; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v57; // [rsp+40h] [rbp-C0h]
  _BYTE *v58; // [rsp+48h] [rbp-B8h]
  __int128 v59; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v60; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v61; // [rsp+70h] [rbp-90h] BYREF
  __int128 v62; // [rsp+80h] [rbp-80h] BYREF
  __int128 v63; // [rsp+90h] [rbp-70h] BYREF
  __int64 v64; // [rsp+A0h] [rbp-60h]
  _OWORD v65[41]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v66[18]; // [rsp+340h] [rbp+240h] BYREF

  v14 = a10;
  v58 = a13;
  v57 = a14;
  v64 = 0LL;
  v63 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v56 = 0LL;
  memset(v65, 0, sizeof(v65));
  v19 = WfpAlePreClassify(SpinLock, *((_WORD *)SpinLock + 20), a5, 0LL, 0LL, 0LL);
  if ( !v19 )
  {
    memset(v66, 0, sizeof(v66));
    v20 = SpinLock[62];
    v21 = SpinLock[61];
    DWORD1(v56) = *a3;
    *((_QWORD *)&v56 + 1) = v66;
    LOWORD(v56) = a2;
    *((_QWORD *)&v59 + 1) = *(_QWORD *)(v21 + 16);
    LODWORD(v59) = *(unsigned __int16 *)(v21 + 10);
    v22 = a3[1];
    LODWORD(v66[v22]) = 12;
    *((_QWORD *)&v66[v22] + 1) = &v59;
    *((_QWORD *)&v60 + 1) = v20 + 200;
    LODWORD(v60) = *(_DWORD *)(v20 + 64);
    v23 = a3[2];
    LODWORD(v66[v23]) = 16;
    *((_QWORD *)&v66[v23] + 1) = &v60;
    v24 = &gAleNullSid;
    if ( *(_QWORD *)(v20 + 256) )
      v24 = *(void **)(v20 + 256);
    v25 = a3[14];
    LODWORD(v66[v25]) = 13;
    *((_QWORD *)&v66[v25] + 1) = v24;
    v26 = *(_QWORD *)(v20 + 136);
    if ( !v26 || (v19 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 32LL), &v62)) == 0 )
    {
      v27 = *(_OWORD *)a5;
      v28 = 2LL * a3[15];
      *((_DWORD *)v66 + 2 * v28) = 12;
      *((_QWORD *)v66 + v28 + 1) = &v62;
      LOBYTE(v28) = *((_BYTE *)SpinLock + 24);
      v29 = a3[6];
      LODWORD(v66[v29]) = 1;
      BYTE8(v66[v29]) = v28;
      v30 = a3[4];
      v66[a3[3]] = v27;
      LODWORD(v66[v30]) = 1;
      BYTE8(v66[v30]) = a6;
      v31 = 2LL * a3[8];
      *((_DWORD *)v66 + 2 * v31) = 4;
      *((_QWORD *)v66 + v31 + 1) = &a7;
      LODWORD(v31) = a8;
      v32 = a3[9];
      LODWORD(v66[v32]) = 3;
      DWORD2(v66[v32]) = v31;
      LODWORD(v31) = a9;
      v33 = a3[10];
      LODWORD(v66[v33]) = 3;
      DWORD2(v66[v33]) = v31;
      v34 = a3[17];
      LODWORD(v66[v34]) = 20;
      *((_QWORD *)&v66[v34] + 1) = SpinLock + 56;
      v35 = a3[12];
      if ( a4 )
      {
        v52 = *(_QWORD *)(a4 + 8);
        v53 = 0;
        LODWORD(v66[a3[12]]) = 3;
        if ( *(_DWORD *)(*(_QWORD *)(v52 + 48) + 20LL) != 131 )
          v53 = *(_DWORD *)(v52 + 56);
        DWORD2(v66[v35]) = v53;
      }
      else
      {
        LODWORD(v66[a3[12]]) = 0;
      }
      if ( (SpinLock[4] & 0x2000) != 0 )
      {
        v54 = *((_DWORD *)SpinLock + 129);
        v55 = a3[13];
        LODWORD(v66[v55]) = 3;
        DWORD2(v66[v55]) = v54;
      }
      v36 = *((_DWORD *)SpinLock + 155);
      v37 = v65[0];
      v38 = a3[11];
      v39 = a3[16];
      v40 = *((_DWORD *)SpinLock + 172) == 1;
      *(_QWORD *)&v63 = SpinLock;
      BYTE8(v63) = 1;
      LODWORD(v66[v39]) = 3;
      DWORD2(v66[v39]) = v36;
      v41 = DWORD1(v65[0]);
      if ( v40 )
        v41 = 0x80000;
      v42 = SpinLock[61];
      DWORD1(v65[0]) = v41;
      v43 = v37 | 0x80;
      v44 = v38;
      *((_QWORD *)&v65[0] + 1) = &v63;
      LODWORD(v65[0]) = v43 | 0x20;
      *(_QWORD *)&v65[4] = *(_QWORD *)(v42 + 32);
      *((_QWORD *)&v65[6] + 1) = v14;
      LODWORD(v65[0]) = v43 | 0x4020;
      *((_QWORD *)&v61 + 1) = *(_QWORD *)(v42 + 16);
      v45 = *(unsigned __int16 *)(v42 + 10);
      v46 = 0;
      LODWORD(v61) = v45;
      LODWORD(v66[v44]) = 3;
      if ( SpinLock != (PKSPIN_LOCK)-136LL )
      {
        v46 = 2 * (SpinLock[21] & 1);
        if ( (SpinLock[21] & 0x800) != 0 )
          v46 |= 0x10000u;
      }
      v47 = v46 | 4;
      if ( !a11 )
        v47 = v46;
      DWORD2(v66[v44]) = v47 | 0x10;
      *(_QWORD *)&v65[3] = &v61;
      LODWORD(v65[0]) = v43 | 0x4038;
      *((_QWORD *)&v65[3] + 1) = *(_QWORD *)(SpinLock[62] + 56);
      LODWORD(v65[0]) = v43 | 0xC038;
      EndpointHandle = WfpAleQueryEndpointHandle(SpinLock);
      v49 = SpinLock[62];
      LODWORD(v65[0]) |= 0x800u;
      *(_QWORD *)&v65[7] = EndpointHandle;
      LODWORD(v65[5]) = *((_DWORD *)SpinLock + 155);
      LOBYTE(v65[37]) = *(_BYTE *)(v49 + 144);
      *(_OWORD *)((char *)&v65[37] + 8) = *(_OWORD *)(v49 + 152);
      *((_QWORD *)&v65[38] + 1) = *(_QWORD *)(v49 + 168);
      v65[40] = *(_OWORD *)(v49 + 184);
      v19 = WfpAleClassify((unsigned __int16 *)&v56, (__int64)v65, 0LL, 0, v58, v57);
      v50 = 4;
      if ( *((_WORD *)SpinLock + 20) != 2 )
        v50 = 8;
      _InterlockedOr((volatile signed __int32 *)SpinLock + 9, v50);
      if ( !v19 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16LL,
            &WPP_5200fc10e7c33fa426e3ef71e3d59168_Traceguids,
            *(_QWORD *)(SpinLock[61] + 16));
        }
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10u);
      }
    }
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v62);
  if ( v19 )
    WfpReportError(v19, (int)"WfpAlepAuthorizeOrClassifyRaw");
  return v19;
}
