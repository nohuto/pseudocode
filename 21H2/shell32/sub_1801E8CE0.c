/*
 * XREFs of sub_1801E8CE0 @ 0x1801E8CE0
 * Callers:
 *     sub_18012E100 @ 0x18012E100 (sub_18012E100.c)
 *     sub_180131410 @ 0x180131410 (sub_180131410.c)
 *     sub_180137330 @ 0x180137330 (sub_180137330.c)
 *     sub_1801410F0 @ 0x1801410F0 (sub_1801410F0.c)
 *     sub_1801E9A50 @ 0x1801E9A50 (sub_1801E9A50.c)
 *     sub_1801E9F14 @ 0x1801E9F14 (sub_1801E9F14.c)
 *     sub_1801EE3F0 @ 0x1801EE3F0 (sub_1801EE3F0.c)
 *     sub_180202050 @ 0x180202050 (sub_180202050.c)
 *     sub_1802023A0 @ 0x1802023A0 (sub_1802023A0.c)
 *     sub_18020FC70 @ 0x18020FC70 (sub_18020FC70.c)
 *     sub_18020FFB0 @ 0x18020FFB0 (sub_18020FFB0.c)
 *     sub_180210300 @ 0x180210300 (sub_180210300.c)
 *     sub_180210650 @ 0x180210650 (sub_180210650.c)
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

ULONG __fastcall sub_1801E8CE0(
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
        const WCHAR **a19,
        __int64 a20,
        __int64 a21,
        void **a22)
{
  __int64 v24; // r8
  _BYTE *v25; // rdx
  __int64 v26; // rax
  int v27; // eax
  int v28; // r10d
  const WCHAR *v29; // rdx
  __int64 v30; // rax
  int v31; // r9d
  _BYTE *v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  const WCHAR *v35; // rdx
  __int64 v36; // rax
  int v37; // r9d
  _BYTE *v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  _BYTE *v41; // rdx
  __int64 v42; // rax
  int v43; // eax
  const WCHAR *v44; // rdx
  __int64 v45; // rax
  _BYTE *v46; // rdx
  __int64 v47; // rax
  int v48; // eax
  _BYTE *v49; // rdx
  int v50; // r8d
  _BYTE v52[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+50h] [rbp-B0h]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  __int64 v55; // [rsp+60h] [rbp-A0h]
  __int64 v56; // [rsp+68h] [rbp-98h]
  _BYTE *v57; // [rsp+70h] [rbp-90h]
  int v58; // [rsp+78h] [rbp-88h]
  int v59; // [rsp+7Ch] [rbp-84h]
  __int64 v60; // [rsp+80h] [rbp-80h]
  __int64 v61; // [rsp+88h] [rbp-78h]
  _BYTE *v62; // [rsp+90h] [rbp-70h]
  int v63; // [rsp+98h] [rbp-68h]
  int v64; // [rsp+9Ch] [rbp-64h]
  __int64 v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h]
  const WCHAR *v67; // [rsp+B0h] [rbp-50h]
  int v68; // [rsp+B8h] [rbp-48h]
  int v69; // [rsp+BCh] [rbp-44h]
  __int64 v70; // [rsp+C0h] [rbp-40h]
  __int64 v71; // [rsp+C8h] [rbp-38h]
  _BYTE *v72; // [rsp+D0h] [rbp-30h]
  int v73; // [rsp+D8h] [rbp-28h]
  int v74; // [rsp+DCh] [rbp-24h]
  __int64 v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  _BYTE *v77; // [rsp+F0h] [rbp-10h]
  int v78; // [rsp+F8h] [rbp-8h]
  int v79; // [rsp+FCh] [rbp-4h]
  const WCHAR *v80; // [rsp+100h] [rbp+0h]
  int v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+10Ch] [rbp+Ch]
  __int64 v83; // [rsp+110h] [rbp+10h]
  __int64 v84; // [rsp+118h] [rbp+18h]
  _BYTE *v85; // [rsp+120h] [rbp+20h]
  int v86; // [rsp+128h] [rbp+28h]
  int v87; // [rsp+12Ch] [rbp+2Ch]
  const WCHAR *v88; // [rsp+130h] [rbp+30h]
  int v89; // [rsp+138h] [rbp+38h]
  int v90; // [rsp+13Ch] [rbp+3Ch]
  __int64 v91; // [rsp+140h] [rbp+40h]
  __int64 v92; // [rsp+148h] [rbp+48h]
  __int64 v93; // [rsp+150h] [rbp+50h]
  __int64 v94; // [rsp+158h] [rbp+58h]
  _BYTE *v95; // [rsp+160h] [rbp+60h]
  int v96; // [rsp+168h] [rbp+68h]
  int v97; // [rsp+16Ch] [rbp+6Ch]

  v24 = -1LL;
  v25 = *a22;
  if ( *a22 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( v25[v26] );
    v27 = v26 + 1;
  }
  else
  {
    v25 = &unk_180627730;
    v27 = 1;
  }
  v96 = v27;
  v28 = 2;
  v93 = a21;
  v91 = a20;
  v95 = v25;
  v97 = 0;
  v94 = 4LL;
  v29 = *a19;
  v92 = 4LL;
  if ( v29 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v29 = &pszStart;
    v31 = 2;
  }
  v88 = v29;
  v89 = v31;
  v90 = 0;
  v32 = *a18;
  if ( *a18 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v32 = &unk_180627730;
    v34 = 1;
  }
  v86 = v34;
  v83 = a17;
  v85 = v32;
  v87 = 0;
  v84 = 4LL;
  v35 = *a16;
  if ( *a16 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( v35[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v35 = &pszStart;
    v37 = 2;
  }
  v80 = v35;
  v81 = v37;
  v82 = 0;
  v38 = *a15;
  if ( *a15 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( v38[v39] );
    v40 = v39 + 1;
  }
  else
  {
    v38 = &unk_180627730;
    v40 = 1;
  }
  v78 = v40;
  v75 = a14;
  v77 = v38;
  v79 = 0;
  v76 = 4LL;
  v41 = *a13;
  if ( *a13 )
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
  v73 = v43;
  v70 = a12;
  v72 = v41;
  v74 = 0;
  v71 = 4LL;
  v44 = *a11;
  if ( *a11 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( v44[v45] );
    v28 = 2 * v45 + 2;
  }
  else
  {
    v44 = &pszStart;
  }
  v65 = a10;
  v67 = v44;
  v68 = v28;
  v69 = 0;
  v46 = *a9;
  v66 = 4LL;
  if ( v46 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( v46[v47] );
    v48 = v47 + 1;
  }
  else
  {
    v46 = &unk_180627730;
    v48 = 1;
  }
  v63 = v48;
  v60 = a8;
  v62 = v46;
  v64 = 0;
  v61 = 4LL;
  v49 = *a7;
  if ( *a7 )
  {
    do
      ++v24;
    while ( v49[v24] );
    v50 = v24 + 1;
  }
  else
  {
    v49 = &unk_180627730;
    v50 = 1;
  }
  v55 = a6;
  v53 = a5;
  v57 = v49;
  v58 = v50;
  v59 = 0;
  v56 = 4LL;
  v54 = 8LL;
  return sub_180082D9C(a1, a2, a3, 0LL, 0x14u, (PEVENT_DATA_DESCRIPTOR)v52);
}
