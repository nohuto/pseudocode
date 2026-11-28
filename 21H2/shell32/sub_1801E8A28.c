/*
 * XREFs of sub_1801E8A28 @ 0x1801E8A28
 * Callers:
 *     sub_180049B04 @ 0x180049B04 (sub_180049B04.c)
 *     sub_180049DAC @ 0x180049DAC (sub_180049DAC.c)
 *     sub_180066600 @ 0x180066600 (sub_180066600.c)
 *     sub_1801123D0 @ 0x1801123D0 (sub_1801123D0.c)
 *     sub_18012E100 @ 0x18012E100 (sub_18012E100.c)
 *     sub_180131410 @ 0x180131410 (sub_180131410.c)
 *     sub_180137330 @ 0x180137330 (sub_180137330.c)
 *     sub_1801E9A50 @ 0x1801E9A50 (sub_1801E9A50.c)
 *     sub_1801EE3F0 @ 0x1801EE3F0 (sub_1801EE3F0.c)
 *     sub_180202050 @ 0x180202050 (sub_180202050.c)
 *     sub_18020FC70 @ 0x18020FC70 (sub_18020FC70.c)
 *     sub_18020FFB0 @ 0x18020FFB0 (sub_18020FFB0.c)
 *     sub_180210300 @ 0x180210300 (sub_180210300.c)
 *     sub_180210650 @ 0x180210650 (sub_180210650.c)
 *     sub_1802129B0 @ 0x1802129B0 (sub_1802129B0.c)
 *     sub_180243810 @ 0x180243810 (sub_180243810.c)
 *     sub_18027C1D0 @ 0x18027C1D0 (sub_18027C1D0.c)
 *     sub_1802828C0 @ 0x1802828C0 (sub_1802828C0.c)
 *     sub_18028D3D0 @ 0x18028D3D0 (sub_18028D3D0.c)
 *     sub_18028D720 @ 0x18028D720 (sub_18028D720.c)
 *     sub_18028FD10 @ 0x18028FD10 (sub_18028FD10.c)
 *     sub_1802A74F0 @ 0x1802A74F0 (sub_1802A74F0.c)
 *     sub_1802B0FD0 @ 0x1802B0FD0 (sub_1802B0FD0.c)
 *     sub_1802B1310 @ 0x1802B1310 (sub_1802B1310.c)
 *     sub_1803496A0 @ 0x1803496A0 (sub_1803496A0.c)
 *     sub_18037AB60 @ 0x18037AB60 (sub_18037AB60.c)
 *     sub_1803BD0F0 @ 0x1803BD0F0 (sub_1803BD0F0.c)
 *     sub_180422E40 @ 0x180422E40 (sub_180422E40.c)
 *     sub_18044F750 @ 0x18044F750 (sub_18044F750.c)
 *     sub_180498D30 @ 0x180498D30 (sub_180498D30.c)
 *     sub_180513A90 @ 0x180513A90 (sub_180513A90.c)
 *     sub_18059D700 @ 0x18059D700 (sub_18059D700.c)
 *     sub_1805A3500 @ 0x1805A3500 (sub_1805A3500.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801E8A28(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void **a7,
        __int64 a8,
        void **a9,
        __int64 a10,
        const WCHAR **a11,
        __int64 a12,
        void **a13,
        __int64 a14,
        void **a15,
        const WCHAR **a16,
        __int64 a17,
        void **a18,
        const WCHAR **a19)
{
  __int64 v21; // rcx
  int v23; // r10d
  const WCHAR *v24; // rdx
  __int64 v25; // rax
  int v26; // r8d
  _BYTE *v27; // r8
  __int64 v28; // rax
  int v29; // eax
  const WCHAR *v30; // r8
  __int64 v31; // rax
  int v32; // r9d
  _BYTE *v33; // r8
  __int64 v34; // rax
  int v35; // eax
  _BYTE *v36; // r8
  __int64 v37; // rax
  int v38; // eax
  const WCHAR *v39; // r8
  __int64 v40; // rax
  _BYTE *v41; // r8
  __int64 v42; // rax
  int v43; // eax
  _BYTE *v44; // r8
  int v45; // ecx
  _BYTE v47[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h]
  __int64 v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h]
  _BYTE *v52; // [rsp+70h] [rbp-90h]
  int v53; // [rsp+78h] [rbp-88h]
  int v54; // [rsp+7Ch] [rbp-84h]
  __int64 v55; // [rsp+80h] [rbp-80h]
  __int64 v56; // [rsp+88h] [rbp-78h]
  _BYTE *v57; // [rsp+90h] [rbp-70h]
  int v58; // [rsp+98h] [rbp-68h]
  int v59; // [rsp+9Ch] [rbp-64h]
  __int64 v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  const WCHAR *v62; // [rsp+B0h] [rbp-50h]
  int v63; // [rsp+B8h] [rbp-48h]
  int v64; // [rsp+BCh] [rbp-44h]
  __int64 v65; // [rsp+C0h] [rbp-40h]
  __int64 v66; // [rsp+C8h] [rbp-38h]
  _BYTE *v67; // [rsp+D0h] [rbp-30h]
  int v68; // [rsp+D8h] [rbp-28h]
  int v69; // [rsp+DCh] [rbp-24h]
  __int64 v70; // [rsp+E0h] [rbp-20h]
  __int64 v71; // [rsp+E8h] [rbp-18h]
  _BYTE *v72; // [rsp+F0h] [rbp-10h]
  int v73; // [rsp+F8h] [rbp-8h]
  int v74; // [rsp+FCh] [rbp-4h]
  const WCHAR *v75; // [rsp+100h] [rbp+0h]
  int v76; // [rsp+108h] [rbp+8h]
  int v77; // [rsp+10Ch] [rbp+Ch]
  __int64 v78; // [rsp+110h] [rbp+10h]
  __int64 v79; // [rsp+118h] [rbp+18h]
  _BYTE *v80; // [rsp+120h] [rbp+20h]
  int v81; // [rsp+128h] [rbp+28h]
  int v82; // [rsp+12Ch] [rbp+2Ch]
  const WCHAR *v83; // [rsp+130h] [rbp+30h]
  int v84; // [rsp+138h] [rbp+38h]
  int v85; // [rsp+13Ch] [rbp+3Ch]

  v21 = -1LL;
  v23 = 2;
  v24 = *a19;
  if ( *a19 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( v24[v25] );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v24 = &pszStart;
    v26 = 2;
  }
  v84 = v26;
  v83 = v24;
  v85 = 0;
  v27 = *a18;
  if ( *a18 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( v27[v28] );
    v29 = v28 + 1;
  }
  else
  {
    v27 = &unk_180627730;
    v29 = 1;
  }
  v81 = v29;
  v78 = a17;
  v80 = v27;
  v82 = 0;
  v79 = 4LL;
  v30 = *a16;
  if ( *a16 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( v30[v31] );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v30 = &pszStart;
    v32 = 2;
  }
  v75 = v30;
  v76 = v32;
  v77 = 0;
  v33 = *a15;
  if ( *a15 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( v33[v34] );
    v35 = v34 + 1;
  }
  else
  {
    v33 = &unk_180627730;
    v35 = 1;
  }
  v73 = v35;
  v70 = a14;
  v72 = v33;
  v74 = 0;
  v71 = 4LL;
  v36 = *a13;
  if ( *a13 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( v36[v37] );
    v38 = v37 + 1;
  }
  else
  {
    v36 = &unk_180627730;
    v38 = 1;
  }
  v68 = v38;
  v65 = a12;
  v67 = v36;
  v69 = 0;
  v66 = 4LL;
  v39 = *a11;
  if ( *a11 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( v39[v40] );
    v23 = 2 * v40 + 2;
  }
  else
  {
    v39 = &pszStart;
  }
  v60 = a10;
  v62 = v39;
  v63 = v23;
  v64 = 0;
  v41 = *a9;
  v61 = 4LL;
  if ( v41 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    v43 = v42 + 1;
  }
  else
  {
    v41 = &unk_180627730;
    v43 = 1;
  }
  v58 = v43;
  v55 = a8;
  v57 = v41;
  v59 = 0;
  v56 = 4LL;
  v44 = *a7;
  if ( *a7 )
  {
    do
      ++v21;
    while ( v44[v21] );
    v45 = v21 + 1;
  }
  else
  {
    v44 = &unk_180627730;
    v45 = 1;
  }
  v50 = a6;
  v48 = a5;
  v52 = v44;
  v53 = v45;
  v54 = 0;
  v51 = 4LL;
  v49 = 8LL;
  return sub_180082D9C(a1, a2, a3, 0LL, 0x11u, (PEVENT_DATA_DESCRIPTOR)v47);
}
