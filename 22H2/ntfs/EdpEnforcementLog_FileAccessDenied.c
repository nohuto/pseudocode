/*
 * XREFs of EdpEnforcementLog_FileAccessDenied @ 0x1C028FE10
 * Callers:
 *     EfspPostCreate @ 0x1C0285814 (EfspPostCreate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0026C20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B2FC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C02909D0 (EEL_FreeProcessInfo.c)
 *     EEL_GetExtension @ 0x1C0290A4C (EEL_GetExtension.c)
 *     EEL_GetProcessInfo @ 0x1C0290AC8 (EEL_GetProcessInfo.c)
 */

void __fastcall EdpEnforcementLog_FileAccessDenied(unsigned __int16 *a1, __int64 a2, int a3)
{
  __int64 ProcessInfo; // rax
  __int128 v7; // xmm3
  __m128i v8; // xmm2
  __int128 v9; // xmm4
  __int128 v10; // xmm5
  __int64 v11; // xmm0_8
  __int128 v12; // xmm4
  __int128 v13; // xmm5
  unsigned __int16 *v14; // rcx
  unsigned __int16 *v15; // rax
  int v16; // ecx
  unsigned __int64 v17; // xmm0_8
  unsigned __int16 *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  void *v21; // rax
  _QWORD *v22; // rax
  unsigned __int16 *v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  int v26; // eax
  void *v27; // rax
  _QWORD *v28; // rax
  unsigned __int16 *v29; // rax
  int v30; // ecx
  unsigned __int16 *v31; // rcx
  int v32; // eax
  unsigned __int16 *v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  unsigned __int16 *v36; // rcx
  void *v37; // rax
  _QWORD *v38; // rax
  BOOL v39; // [rsp+30h] [rbp-D0h] BYREF
  int v40; // [rsp+34h] [rbp-CCh] BYREF
  BOOL v41; // [rsp+38h] [rbp-C8h] BYREF
  int v42; // [rsp+3Ch] [rbp-C4h] BYREF
  BOOL v43; // [rsp+40h] [rbp-C0h] BYREF
  int v44; // [rsp+44h] [rbp-BCh] BYREF
  int v45; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v49; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v50[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v51; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v52; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-40h]
  __m128i v54; // [rsp+D0h] [rbp-30h]
  __int128 v55; // [rsp+E0h] [rbp-20h]
  __int128 v56; // [rsp+F0h] [rbp-10h]
  __int128 v57; // [rsp+100h] [rbp+0h]
  _OWORD v58[4]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v59; // [rsp+150h] [rbp+50h]
  _BYTE v60[32]; // [rsp+160h] [rbp+60h] BYREF
  _DWORD *v61; // [rsp+180h] [rbp+80h]
  __int64 v62; // [rsp+188h] [rbp+88h]
  __int64 v63; // [rsp+190h] [rbp+90h]
  _DWORD v64[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v65; // [rsp+1A0h] [rbp+A0h]
  __int64 v66; // [rsp+1A8h] [rbp+A8h]
  __int64 v67; // [rsp+1B0h] [rbp+B0h]
  _DWORD v68[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _DWORD *v69; // [rsp+1C0h] [rbp+C0h]
  __int64 v70; // [rsp+1C8h] [rbp+C8h]
  __int64 v71; // [rsp+1D0h] [rbp+D0h]
  _DWORD v72[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _DWORD *v73; // [rsp+1E0h] [rbp+E0h]
  __int64 v74; // [rsp+1E8h] [rbp+E8h]
  __int64 v75; // [rsp+1F0h] [rbp+F0h]
  _DWORD v76[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  BOOL *v77; // [rsp+200h] [rbp+100h]
  __int64 v78; // [rsp+208h] [rbp+108h]
  __int64 *v79; // [rsp+210h] [rbp+110h]
  __int64 v80; // [rsp+218h] [rbp+118h]
  int *v81; // [rsp+220h] [rbp+120h]
  __int64 v82; // [rsp+228h] [rbp+128h]
  _DWORD *v83; // [rsp+230h] [rbp+130h]
  __int64 v84; // [rsp+238h] [rbp+138h]
  __int64 v85; // [rsp+240h] [rbp+140h]
  _DWORD v86[2]; // [rsp+248h] [rbp+148h] BYREF
  BOOL *v87; // [rsp+250h] [rbp+150h]
  __int64 v88; // [rsp+258h] [rbp+158h]
  __int64 *v89; // [rsp+260h] [rbp+160h]
  __int64 v90; // [rsp+268h] [rbp+168h]
  int *v91; // [rsp+270h] [rbp+170h]
  __int64 v92; // [rsp+278h] [rbp+178h]
  _DWORD *v93; // [rsp+280h] [rbp+180h]
  __int64 v94; // [rsp+288h] [rbp+188h]
  __int64 v95; // [rsp+290h] [rbp+190h]
  _DWORD v96[2]; // [rsp+298h] [rbp+198h] BYREF
  _DWORD *v97; // [rsp+2A0h] [rbp+1A0h]
  __int64 v98; // [rsp+2A8h] [rbp+1A8h]
  __int64 v99; // [rsp+2B0h] [rbp+1B0h]
  _DWORD v100[2]; // [rsp+2B8h] [rbp+1B8h] BYREF
  _DWORD *v101; // [rsp+2C0h] [rbp+1C0h]
  __int64 v102; // [rsp+2C8h] [rbp+1C8h]
  __int64 v103; // [rsp+2D0h] [rbp+1D0h]
  _DWORD v104[2]; // [rsp+2D8h] [rbp+1D8h] BYREF
  BOOL *v105; // [rsp+2E0h] [rbp+1E0h]
  __int64 v106; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v107; // [rsp+2F0h] [rbp+1F0h]
  __int64 v108; // [rsp+2F8h] [rbp+1F8h]
  int *v109; // [rsp+300h] [rbp+200h]
  __int64 v110; // [rsp+308h] [rbp+208h]
  _DWORD *v111; // [rsp+310h] [rbp+210h]
  __int64 v112; // [rsp+318h] [rbp+218h]
  __int64 v113; // [rsp+320h] [rbp+220h]
  _DWORD v114[2]; // [rsp+328h] [rbp+228h] BYREF
  int *v115; // [rsp+330h] [rbp+230h]
  __int64 v116; // [rsp+338h] [rbp+238h]

  if ( dword_1C00940B0 )
  {
    ProcessInfo = EEL_GetProcessInfo(v58);
    v49 = 0LL;
    v7 = *(_OWORD *)ProcessInfo;
    v8 = *(__m128i *)(ProcessInfo + 16);
    v9 = *(_OWORD *)(ProcessInfo + 32);
    v10 = *(_OWORD *)(ProcessInfo + 48);
    v11 = *(_QWORD *)(ProcessInfo + 64);
    v55 = v7;
    v50[0] = v7;
    v54 = v8;
    v50[1] = v8;
    v56 = v9;
    v51 = v9;
    v57 = v10;
    v52 = v10;
    v53 = v11;
    EEL_GetExtension(a1, &v49);
    if ( (unsigned int)dword_1C00940B0 > 5 && tlgKeywordOn((__int64)&dword_1C00940B0, 0x200000000000LL) )
    {
      if ( !a1 || !*((_QWORD *)a1 + 1) )
        a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v61 = v64;
      v14 = (unsigned __int16 *)&v49;
      if ( !*((_QWORD *)&v49 + 1) )
        v14 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v63 = *((_QWORD *)a1 + 1);
      v64[0] = *a1;
      v65 = v68;
      v67 = *((_QWORD *)v14 + 1);
      v68[0] = *v14;
      v15 = (unsigned __int16 *)v7;
      v62 = 2LL;
      v64[1] = 0;
      v66 = 2LL;
      v68[1] = 0;
      if ( !(_QWORD)v7 || !*(_QWORD *)(v7 + 8) )
        v15 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v16 = *v15;
      v71 = *((_QWORD *)v15 + 1);
      v72[0] = v16;
      v17 = _mm_srli_si128(v8, 8).m128i_u64[0];
      v73 = v76;
      v18 = (unsigned __int16 *)v50 + 4;
      if ( !v8.m128i_i64[0] )
        v18 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v69 = v72;
      v70 = 2LL;
      v72[1] = 0;
      v74 = 2LL;
      v75 = *((_QWORD *)v18 + 1);
      v76[0] = *v18;
      v76[1] = 0;
      v78 = 4LL;
      v39 = v17 != 0;
      v77 = &v39;
      if ( v17 )
        v19 = *(_QWORD *)(v17 + 8);
      else
        v19 = 0LL;
      v46 = v19;
      v79 = &v46;
      v80 = 8LL;
      if ( v17 )
        v20 = *(_DWORD *)(v17 + 4);
      else
        v20 = 0;
      v40 = v20;
      v81 = &v40;
      v82 = 4LL;
      if ( !v17 || (v21 = (void *)(v17 + 16), !*(_DWORD *)(v17 + 4)) )
        v21 = &EEL_EmptyUnicodeString;
      if ( !v21 )
        goto LABEL_30;
      if ( !v17 || (v22 = (_QWORD *)(v17 + 16), !*(_DWORD *)(v17 + 4)) )
        v22 = &EEL_EmptyUnicodeString;
      if ( !v22[1] || !v17 || (v23 = (unsigned __int16 *)(v17 + 16), !*(_DWORD *)(v17 + 4)) )
LABEL_30:
        v23 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v24 = *v23;
      v85 = *((_QWORD *)v23 + 1);
      v86[0] = v24;
      v83 = v86;
      v84 = 2LL;
      v86[1] = 0;
      v41 = (_QWORD)v12 != 0LL;
      v87 = &v41;
      v88 = 4LL;
      if ( (_QWORD)v12 )
        v25 = *(_QWORD *)(v12 + 8);
      else
        v25 = 0LL;
      v47 = v25;
      v89 = &v47;
      v90 = 8LL;
      if ( (_QWORD)v12 )
        v26 = *(_DWORD *)(v12 + 4);
      else
        v26 = 0;
      v42 = v26;
      v91 = &v42;
      v92 = 4LL;
      if ( !(_QWORD)v12 || (v27 = (void *)(v12 + 16), !*(_DWORD *)(v12 + 4)) )
        v27 = &EEL_EmptyUnicodeString;
      if ( !v27 )
        goto LABEL_47;
      if ( !(_QWORD)v12 || (v28 = (_QWORD *)(v12 + 16), !*(_DWORD *)(v12 + 4)) )
        v28 = &EEL_EmptyUnicodeString;
      if ( !v28[1] || !(_QWORD)v12 || (v29 = (unsigned __int16 *)(v12 + 16), !*(_DWORD *)(v12 + 4)) )
LABEL_47:
        v29 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v30 = *v29;
      v95 = *((_QWORD *)v29 + 1);
      v96[0] = v30;
      v93 = v96;
      v97 = v100;
      v31 = (unsigned __int16 *)&v51 + 4;
      if ( !(_QWORD)v13 )
        v31 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v94 = 2LL;
      v96[1] = 0;
      v98 = 2LL;
      v99 = *((_QWORD *)v31 + 1);
      v32 = *v31;
      v33 = (unsigned __int16 *)&v52 + 4;
      v100[0] = v32;
      if ( !v53 )
        v33 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v100[1] = 0;
      v101 = v104;
      v102 = 2LL;
      v103 = *((_QWORD *)v33 + 1);
      v104[0] = *v33;
      v104[1] = 0;
      v43 = a2 != 0;
      v105 = &v43;
      v106 = 4LL;
      if ( a2 )
        v34 = *(_QWORD *)(a2 + 8);
      else
        v34 = 0LL;
      v48 = v34;
      v107 = &v48;
      v108 = 8LL;
      if ( a2 )
        v35 = *(_DWORD *)(a2 + 4);
      else
        v35 = 0;
      v44 = v35;
      v109 = &v44;
      v110 = 4LL;
      if ( a2 && *(_DWORD *)(a2 + 4) )
      {
        v36 = (unsigned __int16 *)(a2 + 16);
        v37 = (void *)(a2 + 16);
      }
      else
      {
        v37 = &EEL_EmptyUnicodeString;
        v36 = (unsigned __int16 *)(a2 + 16);
      }
      if ( !v37 )
        goto LABEL_69;
      if ( !a2 || (v38 = v36, !*(_DWORD *)(a2 + 4)) )
        v38 = &EEL_EmptyUnicodeString;
      if ( !v38[1] || !a2 || !*(_DWORD *)(a2 + 4) )
LABEL_69:
        v36 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v112 = 2LL;
      v111 = v114;
      v113 = *((_QWORD *)v36 + 1);
      v114[0] = *v36;
      v115 = &v45;
      v114[1] = 0;
      v45 = a3;
      v116 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00940B0,
        (unsigned __int8 *)dword_1C006FBE0,
        0LL,
        0LL,
        0x1Eu,
        (PEVENT_DATA_DESCRIPTOR)v60);
      v8 = v54;
      v7 = v55;
      v12 = v56;
      v13 = v57;
      v11 = v53;
    }
    v58[0] = v7;
    v58[1] = v8;
    v58[2] = v12;
    v58[3] = v13;
    v59 = v11;
    EEL_FreeProcessInfo(v58);
  }
}
