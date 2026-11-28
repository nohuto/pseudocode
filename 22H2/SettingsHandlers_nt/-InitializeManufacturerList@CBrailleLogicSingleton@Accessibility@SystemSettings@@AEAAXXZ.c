/*
 * XREFs of ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180021F9C
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180021980 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x180031F6C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@_ea_180031F6C.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z @ 0x1800379A4 (--$_Emplace_reallocate@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vecto.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=28
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeManufacturerList(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        __int64 a2,
        __int64 a3)
{
  char **v4; // rax
  __int64 v5; // r8
  __int64 v6; // r8
  char **v7; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  char **v10; // rax
  __int64 v11; // r8
  __int64 v12; // r8
  char **v13; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  char **v16; // rax
  __int64 v17; // r8
  __int64 v18; // r8
  char **v19; // rax
  __int64 v20; // r8
  __int64 v21; // r8
  char **v22; // rax
  __int64 v23; // r8
  __int64 v24; // r8
  char **v25; // rax
  __int64 v26; // r8
  __int64 v27; // r8
  char **v28; // rax
  __int64 v29; // r8
  __int64 v30; // r8
  char **v31; // rax
  __int64 v32; // r8
  __int64 v33; // r8
  char **v34; // rax
  __int64 v35; // r8
  __int64 v36; // r8
  char **v37; // rax
  __int64 v38; // r8
  __int64 v39; // r8
  char **v40; // rax
  __int64 v41; // r8
  __int64 v42; // r8
  char **v43; // rax
  __int64 v44; // r8
  __int64 v45; // r8
  char **v46; // rax
  __int64 v47; // r8
  __int64 v48; // r8
  char **v49; // rax
  __int64 v50; // r8
  __int64 v51; // r8
  char **v52; // rax
  __int64 v53; // r8
  __int64 v54; // r8
  char **v55; // rax
  __int64 v56; // r8
  __int64 v57; // r8
  char **v58; // rax
  __int64 v59; // r8
  __int64 v60; // r8
  char **v61; // rax
  __int64 v62; // r8
  __int64 v63; // r8
  char **v64; // rax
  __int64 v65; // r8
  __int64 v66; // r8
  char **v67; // rax
  __int64 v68; // r8
  __int64 v69; // r8
  char **v70; // rax
  __int64 v71; // r8
  __int64 v72; // r8
  char **v73; // rax
  __int64 v74; // r8
  __int64 v75; // r8
  char **v76; // rax
  __int64 v77; // r8
  __int64 v78; // r8
  char **v79; // rax
  __int64 v80; // r8
  __int64 v81; // r8
  char **v82; // rax
  __int64 v83; // r8
  __int64 v84; // r8
  char **v85; // rax
  __int64 v86; // r8
  _QWORD *v87; // rdi
  _QWORD *v88; // rbx
  __int64 **v89; // rax
  __int64 i; // rax
  __int64 *j; // rcx
  char *v92[2]; // [rsp+20h] [rbp-30h] BYREF
  __m128i si128; // [rsp+30h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Albatross", a3);
  v4 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v4, L"at", v5);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Alva", v6);
  v7 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v7, L"al", v8);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"B2G", v9);
  v10 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v10, L"bg", v11);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Baum", v12);
  v13 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v13, L"bm", v14);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"BrailleLite", v15);
  v16 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v16, L"bl", v17);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"BrailleMemo", v18);
  v19 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v19, L"mm", v20);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"BrailleNote", v21);
  v22 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v22, L"bn", v23);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Cebra", v24);
  v25 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v25, L"ce", v26);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"CombiBraille", v27);
  v28 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v28, L"cb", v29);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"EcoBraille", v30);
  v31 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v31, L"ec", v32);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"EuroBraille", v33);
  v34 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v34, L"eu", v35);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"FreedomScientific", v36);
  v37 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v37, L"fs", v38);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"HandyTech", v39);
  v40 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v40, L"ht", v41);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Hedo", v42);
  v43 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v43, L"hd", v44);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"HIMS", v45);
  v46 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v46, L"hm", v47);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"HumanWare", v48);
  v49 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v49, L"hw", v50);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Inceptor", v51);
  v52 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v52, L"ic", v53);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Iris", v54);
  v55 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v55, L"ir", v56);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"MDV", v57);
  v58 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v58, L"md", v59);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Metec", v60);
  v61 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v61, L"mt", v62);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"MiniBraille", v63);
  v64 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v64, L"mn", v65);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"MultiBraille", v66);
  v67 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v67, L"mb", v68);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"NinePoint", v69);
  v70 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v70, L"np", v71);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Papenmeier", v72);
  v73 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v73, L"pm", v74);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Pegasus", v75);
  v76 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v76, L"pg", v77);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Seika", v78);
  v79 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v79, L"sk", v80);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"TSI", v81);
  v82 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v82, L"ts", v83);
  std::wstring::~wstring(v92);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, L"Voyager", v84);
  v85 = (char **)std::map<std::wstring,std::wstring>::operator[]((int)this + 264);
  std::wstring::assign(v85, L"vo", v86);
  std::wstring::~wstring(v92);
  v87 = (_QWORD *)*((_QWORD *)this + 33);
  v88 = (_QWORD *)*v87;
  while ( v88 != v87 )
  {
    if ( *((_QWORD *)this + 37) == *((_QWORD *)this + 36) )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
        (char *)this + 280,
        *((_QWORD *)this + 36),
        v88 + 4);
    }
    else
    {
      std::wstring::wstring(*((_QWORD *)this + 36), v88 + 4);
      *((_QWORD *)this + 36) += 32LL;
    }
    v89 = (__int64 **)v88[2];
    if ( *((_BYTE *)v89 + 25) )
    {
      for ( i = v88[1]; !*(_BYTE *)(i + 25) && v88 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v88 = (_QWORD *)i;
      v88 = (_QWORD *)i;
    }
    else
    {
      v88 = (_QWORD *)v88[2];
      for ( j = *v89; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v88 = j;
    }
  }
}
