/*
 * XREFs of EdpEnforcementLog_AutomaticEncryption @ 0x1C02949F4
 * Callers:
 *     EfspPostCreate @ 0x1C028A884 (EfspPostCreate.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002BE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x1C0295B28 (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x1C0295C20 (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_AutomaticEncryption(unsigned __int16 *a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __int128 v8; // xmm1
  __m128i v9; // xmm2
  __int128 v10; // xmm3
  __int128 v11; // xmm4
  __int64 v12; // xmm0_8
  unsigned __int16 *v13; // rax
  int v14; // ecx
  unsigned __int64 v15; // xmm0_8
  unsigned __int16 *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  void *v19; // rax
  _QWORD *v20; // rax
  unsigned __int16 *v21; // rax
  int v22; // ecx
  __int64 v23; // rax
  int v24; // eax
  void *v25; // rax
  _QWORD *v26; // rax
  unsigned __int16 *v27; // rax
  int v28; // ecx
  unsigned __int16 *v29; // rcx
  int v30; // eax
  unsigned __int16 *v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  unsigned __int16 *v34; // rcx
  void *v35; // rax
  _QWORD *v36; // rax
  BOOL v37; // [rsp+38h] [rbp-D0h] BYREF
  int v38; // [rsp+3Ch] [rbp-CCh] BYREF
  BOOL v39; // [rsp+40h] [rbp-C8h] BYREF
  int v40; // [rsp+44h] [rbp-C4h] BYREF
  BOOL v41; // [rsp+48h] [rbp-C0h] BYREF
  int v42; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v43; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v44; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v47[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v48; // [rsp+98h] [rbp-70h] BYREF
  __int128 v49; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-50h]
  __int128 v51; // [rsp+C8h] [rbp-40h]
  __m128i v52; // [rsp+D8h] [rbp-30h]
  __int128 v53; // [rsp+E8h] [rbp-20h]
  __int128 v54; // [rsp+F8h] [rbp-10h]
  _OWORD v55[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v56; // [rsp+148h] [rbp+40h]
  _BYTE v57[32]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD *v58; // [rsp+178h] [rbp+70h]
  __int64 v59; // [rsp+180h] [rbp+78h]
  __int64 v60; // [rsp+188h] [rbp+80h]
  _DWORD v61[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v62; // [rsp+198h] [rbp+90h]
  __int64 v63; // [rsp+1A0h] [rbp+98h]
  __int64 v64; // [rsp+1A8h] [rbp+A0h]
  _DWORD v65[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v66; // [rsp+1B8h] [rbp+B0h]
  __int64 v67; // [rsp+1C0h] [rbp+B8h]
  __int64 v68; // [rsp+1C8h] [rbp+C0h]
  _DWORD v69[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  BOOL *v70; // [rsp+1D8h] [rbp+D0h]
  __int64 v71; // [rsp+1E0h] [rbp+D8h]
  __int64 *v72; // [rsp+1E8h] [rbp+E0h]
  __int64 v73; // [rsp+1F0h] [rbp+E8h]
  int *v74; // [rsp+1F8h] [rbp+F0h]
  __int64 v75; // [rsp+200h] [rbp+F8h]
  _DWORD *v76; // [rsp+208h] [rbp+100h]
  __int64 v77; // [rsp+210h] [rbp+108h]
  __int64 v78; // [rsp+218h] [rbp+110h]
  _DWORD v79[2]; // [rsp+220h] [rbp+118h] BYREF
  BOOL *v80; // [rsp+228h] [rbp+120h]
  __int64 v81; // [rsp+230h] [rbp+128h]
  __int64 *v82; // [rsp+238h] [rbp+130h]
  __int64 v83; // [rsp+240h] [rbp+138h]
  int *v84; // [rsp+248h] [rbp+140h]
  __int64 v85; // [rsp+250h] [rbp+148h]
  _DWORD *v86; // [rsp+258h] [rbp+150h]
  __int64 v87; // [rsp+260h] [rbp+158h]
  __int64 v88; // [rsp+268h] [rbp+160h]
  _DWORD v89[2]; // [rsp+270h] [rbp+168h] BYREF
  _DWORD *v90; // [rsp+278h] [rbp+170h]
  __int64 v91; // [rsp+280h] [rbp+178h]
  __int64 v92; // [rsp+288h] [rbp+180h]
  _DWORD v93[2]; // [rsp+290h] [rbp+188h] BYREF
  _DWORD *v94; // [rsp+298h] [rbp+190h]
  __int64 v95; // [rsp+2A0h] [rbp+198h]
  __int64 v96; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v97[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  BOOL *v98; // [rsp+2B8h] [rbp+1B0h]
  __int64 v99; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v100; // [rsp+2C8h] [rbp+1C0h]
  __int64 v101; // [rsp+2D0h] [rbp+1C8h]
  int *v102; // [rsp+2D8h] [rbp+1D0h]
  __int64 v103; // [rsp+2E0h] [rbp+1D8h]
  _DWORD *v104; // [rsp+2E8h] [rbp+1E0h]
  __int64 v105; // [rsp+2F0h] [rbp+1E8h]
  __int64 v106; // [rsp+2F8h] [rbp+1F0h]
  _DWORD v107[2]; // [rsp+300h] [rbp+1F8h] BYREF
  __int64 *v108; // [rsp+308h] [rbp+200h]
  __int64 v109; // [rsp+310h] [rbp+208h]
  _UNKNOWN *retaddr; // [rsp+330h] [rbp+228h] BYREF

  result = &retaddr;
  if ( dword_1C00960B0 )
  {
    ProcessInfo = EEL_GetProcessInfo(v55);
    v8 = *(_OWORD *)ProcessInfo;
    v9 = *(__m128i *)(ProcessInfo + 16);
    v10 = *(_OWORD *)(ProcessInfo + 32);
    v11 = *(_OWORD *)(ProcessInfo + 48);
    v12 = *(_QWORD *)(ProcessInfo + 64);
    v51 = v8;
    v47[0] = v8;
    v52 = v9;
    v47[1] = v9;
    v53 = v10;
    v48 = v10;
    v54 = v11;
    v49 = v11;
    v50 = v12;
    if ( (unsigned int)dword_1C00960B0 > 5 )
    {
      if ( !a1 || !*((_QWORD *)a1 + 1) )
        a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v59 = 2LL;
      v58 = v61;
      v60 = *((_QWORD *)a1 + 1);
      v61[0] = *a1;
      v13 = (unsigned __int16 *)v8;
      v61[1] = 0;
      if ( !(_QWORD)v8 || !*(_QWORD *)(v8 + 8) )
        v13 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v14 = *v13;
      v64 = *((_QWORD *)v13 + 1);
      v65[0] = v14;
      v15 = _mm_srli_si128(v9, 8).m128i_u64[0];
      v66 = v69;
      v16 = (unsigned __int16 *)v47 + 4;
      if ( !v9.m128i_i64[0] )
        v16 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v62 = v65;
      v63 = 2LL;
      v65[1] = 0;
      v67 = 2LL;
      v68 = *((_QWORD *)v16 + 1);
      v69[0] = *v16;
      v69[1] = 0;
      v71 = 4LL;
      v37 = v15 != 0;
      v70 = &v37;
      if ( v15 )
        v17 = *(_QWORD *)(v15 + 8);
      else
        v17 = 0LL;
      v44 = v17;
      v72 = &v44;
      v73 = 8LL;
      if ( v15 )
        v18 = *(_DWORD *)(v15 + 4);
      else
        v18 = 0;
      v38 = v18;
      v74 = &v38;
      v75 = 4LL;
      if ( !v15 || (v19 = (void *)(v15 + 16), !*(_DWORD *)(v15 + 4)) )
        v19 = &EEL_EmptyUnicodeString;
      if ( !v19 )
        goto LABEL_27;
      if ( !v15 || (v20 = (_QWORD *)(v15 + 16), !*(_DWORD *)(v15 + 4)) )
        v20 = &EEL_EmptyUnicodeString;
      if ( !v20[1] || !v15 || (v21 = (unsigned __int16 *)(v15 + 16), !*(_DWORD *)(v15 + 4)) )
LABEL_27:
        v21 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v22 = *v21;
      v78 = *((_QWORD *)v21 + 1);
      v79[0] = v22;
      v76 = v79;
      v77 = 2LL;
      v79[1] = 0;
      v39 = (_QWORD)v10 != 0LL;
      v80 = &v39;
      v81 = 4LL;
      if ( (_QWORD)v10 )
        v23 = *(_QWORD *)(v10 + 8);
      else
        v23 = 0LL;
      v45 = v23;
      v82 = &v45;
      v83 = 8LL;
      if ( (_QWORD)v10 )
        v24 = *(_DWORD *)(v10 + 4);
      else
        v24 = 0;
      v40 = v24;
      v84 = &v40;
      v85 = 4LL;
      if ( !(_QWORD)v10 || (v25 = (void *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
        v25 = &EEL_EmptyUnicodeString;
      if ( !v25 )
        goto LABEL_44;
      if ( !(_QWORD)v10 || (v26 = (_QWORD *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
        v26 = &EEL_EmptyUnicodeString;
      if ( !v26[1] || !(_QWORD)v10 || (v27 = (unsigned __int16 *)(v10 + 16), !*(_DWORD *)(v10 + 4)) )
LABEL_44:
        v27 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v28 = *v27;
      v88 = *((_QWORD *)v27 + 1);
      v89[0] = v28;
      v86 = v89;
      v90 = v93;
      v29 = (unsigned __int16 *)&v48 + 4;
      if ( !(_QWORD)v11 )
        v29 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v87 = 2LL;
      v89[1] = 0;
      v91 = 2LL;
      v92 = *((_QWORD *)v29 + 1);
      v30 = *v29;
      v31 = (unsigned __int16 *)&v49 + 4;
      v93[0] = v30;
      if ( !v50 )
        v31 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v93[1] = 0;
      v94 = v97;
      v95 = 2LL;
      v96 = *((_QWORD *)v31 + 1);
      v97[0] = *v31;
      v97[1] = 0;
      v41 = a2 != 0;
      v98 = &v41;
      v99 = 4LL;
      if ( a2 )
        v32 = *(_QWORD *)(a2 + 8);
      else
        v32 = 0LL;
      v46 = v32;
      v100 = &v46;
      v101 = 8LL;
      if ( a2 )
        v33 = *(_DWORD *)(a2 + 4);
      else
        v33 = 0;
      v42 = v33;
      v102 = &v42;
      v103 = 4LL;
      if ( a2 && *(_DWORD *)(a2 + 4) )
      {
        v34 = (unsigned __int16 *)(a2 + 16);
        v35 = (void *)(a2 + 16);
      }
      else
      {
        v35 = &EEL_EmptyUnicodeString;
        v34 = (unsigned __int16 *)(a2 + 16);
      }
      if ( !v35 )
        goto LABEL_66;
      if ( !a2 || (v36 = v34, !*(_DWORD *)(a2 + 4)) )
        v36 = &EEL_EmptyUnicodeString;
      if ( !v36[1] || !a2 || !*(_DWORD *)(a2 + 4) )
LABEL_66:
        v34 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
      v105 = 2LL;
      v104 = v107;
      v106 = *((_QWORD *)v34 + 1);
      v107[0] = *v34;
      v108 = &v43;
      v107[1] = 0;
      LODWORD(v43) = a3;
      v109 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00960B0,
        (unsigned __int8 *)dword_1C0070CB9,
        0LL,
        0LL,
        0x1Cu,
        (PEVENT_DATA_DESCRIPTOR)v57);
      v8 = v51;
      v9 = v52;
      v10 = v53;
      v11 = v54;
      v12 = v50;
    }
    v55[0] = v8;
    v55[1] = v9;
    v55[2] = v10;
    v55[3] = v11;
    v56 = v12;
    return (_UNKNOWN **)EEL_FreeProcessInfo(v55);
  }
  return result;
}
