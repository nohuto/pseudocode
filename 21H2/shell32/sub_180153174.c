/*
 * XREFs of sub_180153174 @ 0x180153174
 * Callers:
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1801523F4 @ 0x1801523F4 (sub_1801523F4.c)
 * Callees:
 *     sub_1800C306C @ 0x1800C306C (sub_1800C306C.c)
 *     sub_1800C60A4 @ 0x1800C60A4 (sub_1800C60A4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180132260 @ 0x180132260 (sub_180132260.c)
 *     sub_18015212C @ 0x18015212C (sub_18015212C.c)
 *     sub_18015219C @ 0x18015219C (sub_18015219C.c)
 *     sub_180152240 @ 0x180152240 (sub_180152240.c)
 *     sub_1801522C4 @ 0x1801522C4 (sub_1801522C4.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_15 @ 0x18015235C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_15.c)
 *     sub_180152388 @ 0x180152388 (sub_180152388.c)
 *     sub_1801523C8 @ 0x1801523C8 (sub_1801523C8.c)
 *     sub_180152B68 @ 0x180152B68 (sub_180152B68.c)
 *     sub_180152BC0 @ 0x180152BC0 (sub_180152BC0.c)
 *     sub_180152C38 @ 0x180152C38 (sub_180152C38.c)
 *     sub_180152CE4 @ 0x180152CE4 (sub_180152CE4.c)
 *     sub_1801539C8 @ 0x1801539C8 (sub_1801539C8.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall sub_180153174(__int64 *a1, __int64 a2, __int64 a3)
{
  _OWORD *v6; // rcx
  _OWORD *v7; // rdx
  unsigned int v8; // esi
  int v9; // r13d
  int v10; // eax
  unsigned int v11; // edi
  unsigned int v13; // r14d
  int v14; // eax
  unsigned int v15; // edi
  unsigned int v16; // esi
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // ebx
  __m128 v21; // xmm6
  __m128 v22; // xmm1
  __int64 v23; // xmm7_8
  int v24; // ebx
  unsigned __int64 v25; // xmm6_8
  int v26; // edi
  __int64 v27; // xmm8_8
  int v28; // esi
  __int64 v29; // xmm9_8
  int v30; // r14d
  int v31; // esi
  char v32; // al
  __int64 v33; // r14
  __int64 v34; // r12
  unsigned __int64 *v35; // r9
  char *v36; // rcx
  _BYTE *v37; // rsi
  void **v38; // rax
  char *v39; // rdi
  char *v40; // rbx
  char *v41; // rax
  __int64 v42; // rcx
  float *v43; // rcx
  const wchar_t *v44; // rbx
  float *v45; // rcx
  float *v46; // rcx
  int v47; // eax
  unsigned int v48; // edi
  __int64 v49; // rcx
  int v50; // eax
  unsigned int v51; // edi
  __int64 v52; // rax
  char v53[8]; // [rsp+20h] [rbp-2B8h] BYREF
  unsigned __int64 v54; // [rsp+28h] [rbp-2B0h] BYREF
  int v55; // [rsp+30h] [rbp-2A8h]
  __int128 v56; // [rsp+38h] [rbp-2A0h] BYREF
  __int64 v57; // [rsp+50h] [rbp-288h] BYREF
  int v58; // [rsp+58h] [rbp-280h]
  unsigned __int64 v59; // [rsp+60h] [rbp-278h] BYREF
  int v60; // [rsp+68h] [rbp-270h]
  __int64 v61; // [rsp+70h] [rbp-268h] BYREF
  int v62; // [rsp+78h] [rbp-260h]
  _QWORD v63[2]; // [rsp+80h] [rbp-258h] BYREF
  __int64 v64; // [rsp+90h] [rbp-248h] BYREF
  int v65; // [rsp+98h] [rbp-240h]
  unsigned __int64 v66; // [rsp+9Ch] [rbp-23Ch]
  int v67; // [rsp+A4h] [rbp-234h]
  __int64 v68; // [rsp+A8h] [rbp-230h]
  int v69; // [rsp+B0h] [rbp-228h]
  __int64 v70; // [rsp+B4h] [rbp-224h]
  int v71; // [rsp+BCh] [rbp-21Ch]
  unsigned __int64 v72; // [rsp+C0h] [rbp-218h] BYREF
  int v73; // [rsp+C8h] [rbp-210h]
  __int64 v74; // [rsp+CCh] [rbp-20Ch]
  int v75; // [rsp+D4h] [rbp-204h]
  __int64 v76; // [rsp+D8h] [rbp-200h]
  int v77; // [rsp+E0h] [rbp-1F8h]
  __int64 v78; // [rsp+E4h] [rbp-1F4h]
  int v79; // [rsp+ECh] [rbp-1ECh]
  char v80[8]; // [rsp+F0h] [rbp-1E8h] BYREF
  char v81; // [rsp+F8h] [rbp-1E0h] BYREF
  char v82; // [rsp+100h] [rbp-1D8h] BYREF
  char *v83; // [rsp+108h] [rbp-1D0h] BYREF
  void *Src; // [rsp+110h] [rbp-1C8h]
  volatile signed __int32 *v85[40]; // [rsp+120h] [rbp-1B8h] BYREF
  _UNKNOWN *retaddr; // [rsp+2D8h] [rbp+0h]

  sub_1800C60A4((__int64)v85, (__int64)"SpotlightIconPositioning");
  v85[0] = (volatile signed __int32 *)&off_1805D0088;
  sub_180152C38((__int64)v85);
  v6 = (_OWORD *)*a1;
  v56 = *(_OWORD *)*a1;
  v7 = (_OWORD *)((char *)v6 + 24 * a1[1]);
  while ( v6 != v7 )
  {
    if ( *((_DWORD *)v6 + 5) == 1 )
    {
      v56 = *v6;
      break;
    }
    v6 = (_OWORD *)((char *)v6 + 24);
  }
  v8 = v56;
  v54 = v56;
  v9 = 0;
  v53[0] = 0;
  v57 = 0LL;
  v58 = 0;
  v10 = sub_1800C306C(a1, (__int64)&v54, (__int64)&v57, v53);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_1800D1940((int)retaddr, 423, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v10);
    std::stringbuf::~stringbuf(v85);
    return v11;
  }
  v13 = DWORD2(v56);
  v54 = __PAIR64__(DWORD1(v56), DWORD2(v56));
  v53[0] = 0;
  v61 = 0LL;
  v62 = 0;
  v14 = sub_1800C306C(a1, (__int64)&v54, (__int64)&v61, v53);
  v15 = v14;
  if ( v14 < 0 )
  {
    sub_1800D1940((int)retaddr, 429, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v14);
    std::stringbuf::~stringbuf(v85);
    return v15;
  }
  *(float *)&v61 = *(float *)&v61 + -1.0;
  v54 = __PAIR64__(HIDWORD(v56), v8);
  v16 = HIDWORD(v56);
  v53[0] = 0;
  *(_QWORD *)&v56 = 0LL;
  DWORD2(v56) = 0;
  v17 = sub_1800C306C(a1, (__int64)&v54, (__int64)&v56, v53);
  v18 = v17;
  if ( v17 < 0 )
  {
    sub_1800D1940((int)retaddr, 436, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v17);
    std::stringbuf::~stringbuf(v85);
    return v18;
  }
  *((float *)&v56 + 1) = *((float *)&v56 + 1) + -1.0;
  v54 = __PAIR64__(v16, v13);
  v53[0] = 0;
  v59 = 0LL;
  v60 = 0;
  v19 = sub_1800C306C(a1, (__int64)&v54, (__int64)&v59, v53);
  v20 = v19;
  if ( v19 < 0 )
  {
    sub_1800D1940((int)retaddr, 443, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v19);
    std::stringbuf::~stringbuf(v85);
    return v20;
  }
  v21 = (__m128)(unsigned int)v59;
  v21.m128_f32[0] = *(float *)&v59 - 1.0;
  v22 = (__m128)HIDWORD(v59);
  v22.m128_f32[0] = *((float *)&v59 + 1) - 1.0;
  v23 = v61;
  v64 = v61;
  v24 = v62;
  v65 = v62;
  v25 = _mm_unpacklo_ps(v21, v22).m128_u64[0];
  v59 = v25;
  v66 = v25;
  v26 = v60;
  v67 = v60;
  v27 = v56;
  v68 = v56;
  v28 = DWORD2(v56);
  v69 = DWORD2(v56);
  v29 = v57;
  v70 = v57;
  v30 = v58;
  v71 = v58;
  v63[0] = &v64;
  v63[1] = &v72;
  sub_1801522C4((__int64 *)&v83, (__int64)v63);
  if ( sub_180132260(dword_180703B88) )
  {
    v72 = v25;
    v73 = v26;
    v74 = v23;
    v75 = v24;
    v76 = v27;
    v77 = v28;
    v78 = v29;
    v79 = v30;
    sub_18015219C(&v83, &v72, (__int64)v80);
  }
  v31 = 0;
  v55 = 0;
  v32 = 0;
  v53[0] = 0;
  v33 = a2;
  v34 = a2 + 32 * a3;
  while ( v33 != v34 )
  {
    v54 = *(_QWORD *)v33;
    if ( lstrcmpW(*(LPCWSTR *)(v33 + 16), L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
    {
      if ( sub_180152388((float *)&v54, (float *)&v59) )
      {
        v35 = &v59;
        v36 = v80;
        goto LABEL_28;
      }
      if ( sub_180152388((float *)&v54, (float *)&v61) )
      {
        v35 = (unsigned __int64 *)&v61;
        v36 = &v81;
        goto LABEL_28;
      }
      if ( sub_180152388((float *)&v54, (float *)&v57) )
      {
        v35 = (unsigned __int64 *)&v57;
        v36 = &v82;
        goto LABEL_28;
      }
      if ( sub_180152388((float *)&v54, (float *)&v56) )
      {
        v35 = (unsigned __int64 *)&v56;
        v36 = (char *)v63;
LABEL_28:
        v37 = Src;
        v38 = (void **)sub_180152240(v36, (__int64)v83, (__int64)Src, (__int64)v35);
        v39 = (char *)*v38;
        v40 = (char *)((_BYTE *)Src - v37);
        memmove(*v38, v37, (_BYTE *)Src - v37);
        Src = &v39[(_QWORD)v40];
        v31 = v55;
      }
      v32 = v53[0];
      goto LABEL_31;
    }
    v31 = v9;
    v55 = v9;
    v32 = 1;
    v53[0] = 1;
LABEL_31:
    ++v9;
    v33 += 32LL;
  }
  if ( v32 )
  {
    v41 = v83;
    if ( v83 != Src )
    {
      v42 = 32LL * v31;
      *(_QWORD *)(v42 + a2) = *(_QWORD *)v83;
      *(_DWORD *)(v42 + a2 + 8) = *((_DWORD *)v41 + 2);
    }
    if ( sub_1801523C8((float *)(32LL * v31 + a2), (float *)&v59) )
    {
      v44 = L"bottomRight";
    }
    else if ( sub_1801523C8(v43, (float *)&v61) )
    {
      v44 = L"upperRight";
    }
    else if ( sub_1801523C8(v45, (float *)&v57) )
    {
      v44 = L"upperLeft";
    }
    else
    {
      v44 = L"bottomLeft";
      if ( !sub_1801523C8(v46, (float *)&v56) )
        v44 = L"default";
    }
  }
  else
  {
    v44 = L"no icon";
  }
  v47 = sub_180152B68();
  v48 = v47;
  if ( v47 < 0 )
  {
    sub_1800D1940((int)retaddr, 518, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v47);
    sub_1801539C8(&v83);
    std::stringbuf::~stringbuf(v85);
    return v48;
  }
  if ( sub_180132260(dword_180703B88) )
  {
    v50 = sub_180152BC0(v49, 1);
    v51 = v50;
    if ( v50 < 0 )
    {
      sub_1800D1940((int)retaddr, 522, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v50);
      sub_1801539C8(&v83);
      std::stringbuf::~stringbuf(v85);
      return v51;
    }
    v53[0] = 1;
    sub_18015212C(v53);
  }
  v52 = 32LL * v31;
  v57 = *(_QWORD *)(v52 + a2);
  v58 = *(_DWORD *)(v52 + a2 + 8);
  sub_180152CE4((__int64)v85, (__int64)&v57, (__int64)v44);
  sub_1801539C8(&v83);
  std::stringbuf::~stringbuf(v85);
  return 0LL;
}
