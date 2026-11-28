/*
 * XREFs of ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180090AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18004AEA4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18004BB7C (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800924E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180092808 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     _lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator() @ 0x180092F80 (_lambda_9ec1ce7c4fecd0c2606e26a4a2852083_--operator().c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x180093080 (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800B1DC4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D4738 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100D58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?at@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x18013A1B4 (-at@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18014CA40 (IsPicRetrieveFileInfoPresent.c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180207B6C (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
_DWORD *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
{
  char **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  wil::details::in1diag3 *v8; // rcx
  char **v9; // rcx
  int FileInfo; // eax
  _QWORD *v11; // rsi
  _QWORD *v12; // rax
  const char *v13; // r9
  wchar_t *v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // r15
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rbx
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rcx
  __m128i *v30; // rax
  __m128i *v31; // r9
  unsigned __int64 v32; // r8
  __m128i *v33; // rdx
  __m128i *v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // rbx
  __int64 v40; // rax
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __m128i v43; // xmm0
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __m128i v49; // xmm0
  __int64 v50; // rax
  unsigned __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // eax
  __int64 v67; // rbx
  __int64 v68; // rax
  _QWORD *v69; // rax
  __int64 v70; // rcx
  int v71; // ecx
  int v72; // ecx
  int v73; // ecx
  int v74; // ecx
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // rax
  int v93; // eax
  __int64 v94; // rbx
  __int64 v95; // rax
  _QWORD *v96; // rax
  __int64 v97; // rcx
  int v98; // [rsp+20h] [rbp-718h]
  __m128i *v99; // [rsp+28h] [rbp-710h]
  __int64 v100; // [rsp+30h] [rbp-708h]
  __m128i *v101; // [rsp+38h] [rbp-700h]
  __int64 v102; // [rsp+48h] [rbp-6F0h]
  __int64 v103; // [rsp+48h] [rbp-6F0h]
  _QWORD v104[2]; // [rsp+50h] [rbp-6E8h] BYREF
  __m128i v105; // [rsp+60h] [rbp-6D8h] BYREF
  __m128i v106; // [rsp+70h] [rbp-6C8h] BYREF
  unsigned int v107[4]; // [rsp+80h] [rbp-6B8h] BYREF
  __m128i v108; // [rsp+90h] [rbp-6A8h] BYREF
  __m128i v109; // [rsp+A0h] [rbp-698h] BYREF
  __m128i v110; // [rsp+B0h] [rbp-688h] BYREF
  __int128 v111; // [rsp+C0h] [rbp-678h] BYREF
  BOOL v112; // [rsp+D0h] [rbp-668h] BYREF
  int v113; // [rsp+D4h] [rbp-664h] BYREF
  _QWORD v114[3]; // [rsp+D8h] [rbp-660h] BYREF
  char v115; // [rsp+F0h] [rbp-648h]
  __int128 v116; // [rsp+F8h] [rbp-640h] BYREF
  __int64 v117; // [rsp+108h] [rbp-630h]
  __int64 v118; // [rsp+110h] [rbp-628h]
  unsigned __int64 v119; // [rsp+118h] [rbp-620h]
  __int64 v120; // [rsp+120h] [rbp-618h]
  unsigned __int64 v121; // [rsp+128h] [rbp-610h]
  __int64 v122; // [rsp+130h] [rbp-608h]
  unsigned __int64 v123; // [rsp+138h] [rbp-600h]
  __int64 v124; // [rsp+140h] [rbp-5F8h]
  unsigned __int64 v125; // [rsp+148h] [rbp-5F0h]
  __int64 v126; // [rsp+150h] [rbp-5E8h]
  __int64 v127; // [rsp+158h] [rbp-5E0h]
  unsigned __int64 v128; // [rsp+160h] [rbp-5D8h]
  __int64 v129; // [rsp+168h] [rbp-5D0h]
  unsigned __int64 v130; // [rsp+170h] [rbp-5C8h]
  __int64 v131; // [rsp+178h] [rbp-5C0h]
  unsigned __int64 v132; // [rsp+180h] [rbp-5B8h]
  __int64 v133; // [rsp+188h] [rbp-5B0h]
  unsigned __int64 v134; // [rsp+190h] [rbp-5A8h]
  __m128i v135; // [rsp+1A0h] [rbp-598h] BYREF
  _DWORD *v136; // [rsp+1B0h] [rbp-588h]
  __int64 v137; // [rsp+1B8h] [rbp-580h]
  unsigned __int64 v138; // [rsp+1C0h] [rbp-578h]
  __int64 v139; // [rsp+1C8h] [rbp-570h]
  unsigned __int64 v140; // [rsp+1D0h] [rbp-568h]
  __int64 v141; // [rsp+1D8h] [rbp-560h]
  unsigned __int64 v142; // [rsp+1E0h] [rbp-558h]
  unsigned __int64 v143; // [rsp+1E8h] [rbp-550h]
  __m128i v144; // [rsp+1F0h] [rbp-548h] BYREF
  wchar_t *v145; // [rsp+200h] [rbp-538h]
  __int64 v146; // [rsp+208h] [rbp-530h]
  __int128 v147; // [rsp+210h] [rbp-528h]
  wchar_t *v148; // [rsp+220h] [rbp-518h]
  __int64 v149; // [rsp+228h] [rbp-510h]
  wchar_t *v150; // [rsp+230h] [rbp-508h]
  __int64 v151; // [rsp+238h] [rbp-500h]
  __m128i v152; // [rsp+240h] [rbp-4F8h]
  wchar_t *v153; // [rsp+250h] [rbp-4E8h]
  __int64 v154; // [rsp+258h] [rbp-4E0h]
  wchar_t *v155; // [rsp+260h] [rbp-4D8h]
  __int64 v156; // [rsp+268h] [rbp-4D0h]
  __int128 v157; // [rsp+270h] [rbp-4C8h]
  wchar_t *v158; // [rsp+280h] [rbp-4B8h]
  __int64 v159; // [rsp+288h] [rbp-4B0h]
  wchar_t *v160; // [rsp+290h] [rbp-4A8h]
  __int64 v161; // [rsp+298h] [rbp-4A0h]
  __m128i v162; // [rsp+2A0h] [rbp-498h]
  wchar_t *v163; // [rsp+2B0h] [rbp-488h]
  __int64 v164; // [rsp+2B8h] [rbp-480h]
  wchar_t *v165; // [rsp+2C0h] [rbp-478h]
  __int64 v166; // [rsp+2C8h] [rbp-470h]
  __int128 v167; // [rsp+2D0h] [rbp-468h]
  wchar_t *v168; // [rsp+2E0h] [rbp-458h]
  __int64 v169; // [rsp+2E8h] [rbp-450h]
  wchar_t *v170; // [rsp+2F0h] [rbp-448h]
  __int64 v171; // [rsp+2F8h] [rbp-440h]
  __m128i v172; // [rsp+300h] [rbp-438h]
  wchar_t *v173; // [rsp+310h] [rbp-428h]
  __int64 v174; // [rsp+318h] [rbp-420h]
  wchar_t *v175; // [rsp+320h] [rbp-418h]
  __int64 v176; // [rsp+328h] [rbp-410h]
  __int128 v177; // [rsp+330h] [rbp-408h]
  wchar_t *v178; // [rsp+340h] [rbp-3F8h]
  __int64 v179; // [rsp+348h] [rbp-3F0h]
  wchar_t *v180; // [rsp+350h] [rbp-3E8h]
  __int64 v181; // [rsp+358h] [rbp-3E0h]
  __m128i v182; // [rsp+360h] [rbp-3D8h]
  wchar_t *v183; // [rsp+370h] [rbp-3C8h]
  __int64 v184; // [rsp+378h] [rbp-3C0h]
  wchar_t *v185; // [rsp+380h] [rbp-3B8h]
  __int64 v186; // [rsp+388h] [rbp-3B0h]
  __int128 v187; // [rsp+390h] [rbp-3A8h]
  wchar_t *v188; // [rsp+3A0h] [rbp-398h]
  __int64 v189; // [rsp+3A8h] [rbp-390h]
  wchar_t *v190; // [rsp+3B0h] [rbp-388h]
  __int64 v191; // [rsp+3B8h] [rbp-380h]
  __m128i v192; // [rsp+3C0h] [rbp-378h]
  __m128i v193; // [rsp+3D0h] [rbp-368h]
  wchar_t *v194; // [rsp+3E0h] [rbp-358h]
  __int64 v195; // [rsp+3E8h] [rbp-350h]
  wchar_t *v196; // [rsp+3F0h] [rbp-348h]
  __int64 v197; // [rsp+3F8h] [rbp-340h]
  __int128 v198; // [rsp+400h] [rbp-338h]
  wchar_t *v199; // [rsp+410h] [rbp-328h]
  __int64 v200; // [rsp+418h] [rbp-320h]
  wchar_t *v201; // [rsp+420h] [rbp-318h]
  __int64 v202; // [rsp+428h] [rbp-310h]
  __m128i v203; // [rsp+430h] [rbp-308h]
  __int128 v204; // [rsp+440h] [rbp-2F8h]
  __int128 v205; // [rsp+450h] [rbp-2E8h]
  __int128 v206; // [rsp+460h] [rbp-2D8h]
  __int128 v207; // [rsp+470h] [rbp-2C8h]
  __int128 v208; // [rsp+480h] [rbp-2B8h]
  __m128i v209; // [rsp+490h] [rbp-2A8h]
  wchar_t *v210; // [rsp+4A0h] [rbp-298h]
  __int64 v211; // [rsp+4A8h] [rbp-290h]
  wchar_t *v212; // [rsp+4B0h] [rbp-288h]
  __int64 v213; // [rsp+4B8h] [rbp-280h]
  __int128 v214; // [rsp+4C0h] [rbp-278h]
  wchar_t *v215; // [rsp+4D0h] [rbp-268h]
  __int64 v216; // [rsp+4D8h] [rbp-260h]
  wchar_t *v217; // [rsp+4E0h] [rbp-258h]
  __int64 v218; // [rsp+4E8h] [rbp-250h]
  __m128i v219; // [rsp+4F0h] [rbp-248h]
  wchar_t *v220; // [rsp+500h] [rbp-238h]
  __int64 v221; // [rsp+508h] [rbp-230h]
  wchar_t *v222; // [rsp+510h] [rbp-228h]
  __int64 v223; // [rsp+518h] [rbp-220h]
  __int128 v224; // [rsp+520h] [rbp-218h]
  wchar_t *v225; // [rsp+530h] [rbp-208h]
  __int64 v226; // [rsp+538h] [rbp-200h]
  wchar_t *v227; // [rsp+540h] [rbp-1F8h]
  __int64 v228; // [rsp+548h] [rbp-1F0h]
  __m128i v229; // [rsp+550h] [rbp-1E8h]
  wchar_t *v230; // [rsp+560h] [rbp-1D8h]
  __int64 v231; // [rsp+568h] [rbp-1D0h]
  wchar_t *v232; // [rsp+570h] [rbp-1C8h]
  __int64 v233; // [rsp+578h] [rbp-1C0h]
  __int128 v234; // [rsp+580h] [rbp-1B8h]
  wchar_t *v235; // [rsp+590h] [rbp-1A8h]
  __int64 v236; // [rsp+598h] [rbp-1A0h]
  wchar_t *v237; // [rsp+5A0h] [rbp-198h]
  __int64 v238; // [rsp+5A8h] [rbp-190h]
  __m128i v239; // [rsp+5B0h] [rbp-188h]
  __m128i v240; // [rsp+5C0h] [rbp-178h]
  wchar_t *v241; // [rsp+5D0h] [rbp-168h]
  __int64 v242; // [rsp+5D8h] [rbp-160h]
  wchar_t *v243; // [rsp+5E0h] [rbp-158h]
  __int64 v244; // [rsp+5E8h] [rbp-150h]
  __int128 v245; // [rsp+5F0h] [rbp-148h]
  wchar_t *v246; // [rsp+600h] [rbp-138h]
  __int64 v247; // [rsp+608h] [rbp-130h]
  wchar_t *v248; // [rsp+610h] [rbp-128h]
  __int64 v249; // [rsp+618h] [rbp-120h]
  __m128i v250; // [rsp+620h] [rbp-118h]
  wchar_t *v251; // [rsp+630h] [rbp-108h]
  __int64 v252; // [rsp+638h] [rbp-100h]
  wchar_t *v253; // [rsp+640h] [rbp-F8h]
  __int64 v254; // [rsp+648h] [rbp-F0h]
  __m128i v255; // [rsp+650h] [rbp-E8h]
  wchar_t *v256; // [rsp+660h] [rbp-D8h]
  __int64 v257; // [rsp+668h] [rbp-D0h]
  wchar_t *v258; // [rsp+670h] [rbp-C8h]
  __int64 v259; // [rsp+678h] [rbp-C0h]
  __m128i v260; // [rsp+680h] [rbp-B8h]
  __m128i v261; // [rsp+690h] [rbp-A8h]
  wchar_t *v262; // [rsp+6A0h] [rbp-98h]
  __int64 v263; // [rsp+6A8h] [rbp-90h]
  _QWORD *v264; // [rsp+6B0h] [rbp-88h]
  char v265; // [rsp+6B8h] [rbp-80h]
  char *Src[3]; // [rsp+6C0h] [rbp-78h] BYREF
  unsigned __int64 v267; // [rsp+6D8h] [rbp-60h]
  char *v268[2]; // [rsp+6E0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+6F0h] [rbp-48h]
  int v270; // [rsp+700h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+738h] [rbp+0h]

  v136 = a2;
  v107[0] = 0;
  v113 = 0;
  v114[0] = a1;
  v114[1] = v107;
  v114[2] = &v113;
  v115 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v268[0]) = 0;
  v270 = 0;
  v104[0] = 0LL;
  v116 = 0LL;
  v117 = 0LL;
  std::wstring::wstring((__int64)Src, a1 + 56);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(Src);
  v4 = Src;
  if ( v267 >= 8 )
    v4 = (char **)Src[0];
  v135.m128i_i64[0] = (__int64)v4;
  v135.m128i_i64[1] = (__int64)Src[2];
  v144 = v135;
  if ( !(unsigned int)Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, &v144, v107, &v112) )
  {
    *a2 = v107[0];
    std::wstring::_Tidy_deallocate(Src);
    std::vector<std::wstring>::_Tidy(&v116);
    std::wstring::_Tidy_deallocate(v268);
    if ( v115 )
    {
      v115 = 0;
      lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v114);
    }
    return a2;
  }
  if ( v112 == -1 )
  {
    if ( *(_BYTE *)(a1 + 120) )
    {
      *a2 = 1;
      std::wstring::_Tidy_deallocate(Src);
      std::vector<std::wstring>::_Tidy(&v116);
      std::wstring::_Tidy_deallocate(v268);
      if ( v115 )
      {
        v115 = 0;
        lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v114);
      }
      return a2;
    }
    else
    {
      *a2 = 0;
      std::wstring::_Tidy_deallocate(Src);
      std::vector<std::wstring>::_Tidy(&v116);
      std::wstring::_Tidy_deallocate(v268);
      if ( v115 )
      {
        v115 = 0;
        lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v114);
      }
      return a2;
    }
  }
  v8 = retaddr;
  if ( (v112 & 0x10) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80070057LL);
  if ( !(unsigned __int8)IsPicRetrieveFileInfoPresent(v8, v5, v6) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80004001LL,
      v98);
    *a2 = 2;
    std::wstring::_Tidy_deallocate(Src);
    std::vector<std::wstring>::_Tidy(&v116);
    std::wstring::_Tidy_deallocate(v268);
    if ( v115 )
    {
      v115 = 0;
      lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v114);
    }
    return a2;
  }
  v9 = Src;
  if ( v267 >= 8 )
    v9 = (char **)Src[0];
  FileInfo = PicRetrieveFileInfo(v9, 16LL, v104);
  if ( FileInfo < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x65,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)(unsigned int)FileInfo);
  v264 = v104;
  v265 = 1;
  v11 = *(_QWORD **)(a1 + 88);
  v12 = (_QWORD *)*v11;
  v135.m128i_i64[0] = *v11;
  v13 = (const char *)v107[0];
  while ( 1 )
  {
    v14 = word_1802F2BE8;
    v15 = -1LL;
    if ( v12 == v11 )
      break;
    v16 = v12 + 4;
    if ( !*(_BYTE *)(a1 + 104) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        v13);
      __debugbreak();
    }
    v17 = *(_DWORD *)(a1 + 108);
    if ( v17 <= 7 )
    {
      if ( v17 == 7 )
      {
        v64 = *(_QWORD *)(v104[0] + 32LL);
        v193.m128i_i64[0] = v64;
        v65 = -1LL;
        do
          ++v65;
        while ( *(_WORD *)(v64 + 2 * v65) );
        v193.m128i_i64[1] = v65;
        v105 = v193;
        v66 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v64, &v105, &v116, v13);
        if ( v66 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x85,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
            (const char *)(unsigned int)v66);
        v67 = *(_QWORD *)(a1 + 112);
        v194 = word_1802F2BE8;
        v195 = 0LL;
        v105 = (__m128i)(unsigned __int64)word_1802F2BE8;
        LOBYTE(v139) = 0;
        HIDWORD(v139) = 0;
        v196 = word_1802F2BE8;
        v197 = 0LL;
        v110 = (__m128i)(unsigned __int64)word_1802F2BE8;
        v68 = v16[2];
        if ( v16[3] >= 8uLL )
          v16 = (_QWORD *)*v16;
        *(_QWORD *)&v198 = v16;
        *((_QWORD *)&v198 + 1) = v68;
        v111 = v198;
        v199 = word_1802F2BE8;
        v200 = 0LL;
        v108 = (__m128i)(unsigned __int64)word_1802F2BE8;
        LOBYTE(v138) = 0;
        HIDWORD(v138) = 0;
        v201 = word_1802F2BE8;
        v202 = 0LL;
        v109 = (__m128i)(unsigned __int64)word_1802F2BE8;
        v69 = (_QWORD *)std::vector<std::wstring>::at(&v116, 2LL);
        v70 = v69[2];
        if ( v69[3] >= 8uLL )
          v69 = (_QWORD *)*v69;
        v203.m128i_i64[0] = (__int64)v69;
        v203.m128i_i64[1] = v70;
        v43 = v203;
        v102 = v67;
        v101 = &v105;
        v44 = v139;
        v32 = v138;
        goto LABEL_56;
      }
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              v22 = v21 - 1;
              if ( !v22 )
              {
                v36 = *(_QWORD *)(v104[0] + 32LL);
                v261.m128i_i64[0] = v36;
                v37 = -1LL;
                do
                  ++v37;
                while ( *(_WORD *)(v36 + 2 * v37) );
                v261.m128i_i64[1] = v37;
                v105 = v261;
                v38 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v36, &v105, &v116, v13);
                if ( v38 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x7D,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                    (const char *)(unsigned int)v38);
                v39 = *(_QWORD *)(a1 + 112);
                v262 = word_1802F2BE8;
                v263 = 0LL;
                v105 = (__m128i)(unsigned __int64)word_1802F2BE8;
                LOBYTE(v120) = 0;
                HIDWORD(v120) = 0;
                v145 = word_1802F2BE8;
                v146 = 0LL;
                v110 = (__m128i)(unsigned __int64)word_1802F2BE8;
                v40 = v16[2];
                if ( v16[3] >= 8uLL )
                  v16 = (_QWORD *)*v16;
                *(_QWORD *)&v147 = v16;
                *((_QWORD *)&v147 + 1) = v40;
                v111 = v147;
                v148 = word_1802F2BE8;
                v149 = 0LL;
                v108 = (__m128i)(unsigned __int64)word_1802F2BE8;
                LOBYTE(v121) = 0;
                HIDWORD(v121) = 0;
                v150 = word_1802F2BE8;
                v151 = 0LL;
                v109 = (__m128i)(unsigned __int64)word_1802F2BE8;
                v41 = (_QWORD *)std::vector<std::wstring>::at(&v116, 0LL);
                v42 = v41[2];
                if ( v41[3] >= 8uLL )
                  v41 = (_QWORD *)*v41;
                v152.m128i_i64[0] = (__int64)v41;
                v152.m128i_i64[1] = v42;
                v43 = v152;
                v102 = v39;
                v101 = &v105;
                v44 = v120;
                v32 = v121;
LABEL_56:
                v100 = v44;
                v99 = &v110;
                v30 = (__m128i *)&v111;
                v31 = &v108;
                v106 = v43;
                v33 = &v109;
                v34 = &v106;
LABEL_46:
                v35 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                        v34,
                        v33,
                        v32,
                        v31,
                        v30->m128i_i64,
                        v99,
                        v100,
                        v101,
                        8,
                        v102);
                goto LABEL_122;
              }
              if ( v22 == 1 )
              {
                v23 = *(_QWORD *)(v104[0] + 32LL);
                v250.m128i_i64[0] = v23;
                v24 = -1LL;
                do
                  ++v24;
                while ( *(_WORD *)(v23 + 2 * v24) );
                v250.m128i_i64[1] = v24;
                v106 = v250;
                v25 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v23, &v106, &v116, v13);
                if ( v25 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x81,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                    (const char *)(unsigned int)v25);
                v26 = *(_QWORD *)(a1 + 112);
                v251 = word_1802F2BE8;
                v252 = 0LL;
                v106 = (__m128i)(unsigned __int64)word_1802F2BE8;
                LOBYTE(v118) = 0;
                HIDWORD(v118) = 0;
                v253 = word_1802F2BE8;
                v254 = 0LL;
                v109 = (__m128i)(unsigned __int64)word_1802F2BE8;
                v27 = v16[2];
                if ( v16[3] >= 8uLL )
                  v16 = (_QWORD *)*v16;
                v255.m128i_i64[0] = (__int64)v16;
                v255.m128i_i64[1] = v27;
                v108 = v255;
                v256 = word_1802F2BE8;
                v257 = 0LL;
                v111 = (unsigned __int64)word_1802F2BE8;
                LOBYTE(v119) = 0;
                HIDWORD(v119) = 0;
                v258 = word_1802F2BE8;
                v259 = 0LL;
                v110 = (__m128i)(unsigned __int64)word_1802F2BE8;
                v28 = (_QWORD *)std::vector<std::wstring>::at(&v116, 1LL);
                v29 = v28[2];
                if ( v28[3] >= 8uLL )
                  v28 = (_QWORD *)*v28;
                v260.m128i_i64[0] = (__int64)v28;
                v260.m128i_i64[1] = v29;
                v105 = v260;
                v102 = v26;
                v101 = &v106;
                v100 = v118;
                v99 = &v109;
                v30 = &v108;
                v31 = (__m128i *)&v111;
                v32 = v119;
                v33 = &v110;
                v34 = &v105;
                goto LABEL_46;
              }
LABEL_92:
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x99,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                (const char *)0x80004005LL);
LABEL_93:
              v75 = *(_QWORD *)(a1 + 112);
              v204 = (unsigned __int64)v14;
              v105 = (__m128i)(unsigned __int64)v14;
              LOBYTE(v137) = 0;
              HIDWORD(v137) = 0;
              v205 = (unsigned __int64)v14;
              v110 = (__m128i)(unsigned __int64)v14;
              v76 = v16[2];
              if ( v16[3] >= 8uLL )
                v16 = (_QWORD *)*v16;
              *(_QWORD *)&v206 = v16;
              *((_QWORD *)&v206 + 1) = v76;
              v111 = v206;
              v207 = (unsigned __int64)v14;
              v108 = (__m128i)(unsigned __int64)v14;
              LOBYTE(v143) = 0;
              HIDWORD(v143) = 0;
              v208 = (unsigned __int64)v14;
              v109 = (__m128i)(unsigned __int64)v14;
              v77 = *(_QWORD *)(v104[0] + 64LL);
              v209.m128i_i64[0] = v77;
              v78 = v15;
              do
                ++v78;
              while ( *(_WORD *)(v77 + 2 * v78) );
              v209.m128i_i64[1] = v78;
              v49 = v209;
              v103 = v75;
              v50 = v137;
              v51 = v143;
            }
            else
            {
              v45 = *(_QWORD *)(a1 + 112);
              v153 = word_1802F2BE8;
              v154 = 0LL;
              v105 = (__m128i)(unsigned __int64)word_1802F2BE8;
              LOBYTE(v122) = 0;
              HIDWORD(v122) = 0;
              v155 = word_1802F2BE8;
              v156 = 0LL;
              v110 = (__m128i)(unsigned __int64)word_1802F2BE8;
              v46 = v16[2];
              if ( v16[3] >= 8uLL )
                v16 = (_QWORD *)*v16;
              *(_QWORD *)&v157 = v16;
              *((_QWORD *)&v157 + 1) = v46;
              v111 = v157;
              v158 = word_1802F2BE8;
              v159 = 0LL;
              v108 = (__m128i)(unsigned __int64)word_1802F2BE8;
              LOBYTE(v123) = 0;
              HIDWORD(v123) = 0;
              v160 = word_1802F2BE8;
              v161 = 0LL;
              v109 = (__m128i)(unsigned __int64)word_1802F2BE8;
              v47 = *(_QWORD *)(v104[0] + 24LL);
              v162.m128i_i64[0] = v47;
              v48 = -1LL;
              do
                ++v48;
              while ( *(_WORD *)(v47 + 2 * v48) );
              v162.m128i_i64[1] = v48;
              v49 = v162;
              v103 = v45;
              v50 = v122;
              v51 = v123;
            }
          }
          else
          {
            v52 = *(_QWORD *)(a1 + 112);
            v163 = word_1802F2BE8;
            v164 = 0LL;
            v105 = (__m128i)(unsigned __int64)word_1802F2BE8;
            LOBYTE(v124) = 0;
            HIDWORD(v124) = 0;
            v165 = word_1802F2BE8;
            v166 = 0LL;
            v110 = (__m128i)(unsigned __int64)word_1802F2BE8;
            v53 = v16[2];
            if ( v16[3] >= 8uLL )
              v16 = (_QWORD *)*v16;
            *(_QWORD *)&v167 = v16;
            *((_QWORD *)&v167 + 1) = v53;
            v111 = v167;
            v168 = word_1802F2BE8;
            v169 = 0LL;
            v108 = (__m128i)(unsigned __int64)word_1802F2BE8;
            LOBYTE(v125) = 0;
            HIDWORD(v125) = 0;
            v170 = word_1802F2BE8;
            v171 = 0LL;
            v109 = (__m128i)(unsigned __int64)word_1802F2BE8;
            v54 = *(_QWORD *)(v104[0] + 16LL);
            v172.m128i_i64[0] = v54;
            v55 = -1LL;
            do
              ++v55;
            while ( *(_WORD *)(v54 + 2 * v55) );
            v172.m128i_i64[1] = v55;
            v49 = v172;
            v103 = v52;
            v50 = v124;
            v51 = v125;
          }
        }
        else
        {
          v56 = *(_QWORD *)(a1 + 112);
          v173 = word_1802F2BE8;
          v174 = 0LL;
          v105 = (__m128i)(unsigned __int64)word_1802F2BE8;
          LOBYTE(v126) = 0;
          HIDWORD(v126) = 0;
          v175 = word_1802F2BE8;
          v176 = 0LL;
          v110 = (__m128i)(unsigned __int64)word_1802F2BE8;
          v57 = v16[2];
          if ( v16[3] >= 8uLL )
            v16 = (_QWORD *)*v16;
          *(_QWORD *)&v177 = v16;
          *((_QWORD *)&v177 + 1) = v57;
          v111 = v177;
          v178 = word_1802F2BE8;
          v179 = 0LL;
          v108 = (__m128i)(unsigned __int64)word_1802F2BE8;
          LOBYTE(v142) = 0;
          HIDWORD(v142) = 0;
          v180 = word_1802F2BE8;
          v181 = 0LL;
          v109 = (__m128i)(unsigned __int64)word_1802F2BE8;
          v58 = *(_QWORD *)(v104[0] + 8LL);
          v182.m128i_i64[0] = v58;
          v59 = -1LL;
          do
            ++v59;
          while ( *(_WORD *)(v58 + 2 * v59) );
          v182.m128i_i64[1] = v59;
          v49 = v182;
          v103 = v56;
          v50 = v126;
          v51 = v142;
        }
      }
      else
      {
        v60 = *(_QWORD *)(a1 + 112);
        v183 = word_1802F2BE8;
        v184 = 0LL;
        v105 = (__m128i)(unsigned __int64)word_1802F2BE8;
        LOBYTE(v141) = 0;
        HIDWORD(v141) = 0;
        v185 = word_1802F2BE8;
        v186 = 0LL;
        v110 = (__m128i)(unsigned __int64)word_1802F2BE8;
        v61 = v16[2];
        if ( v16[3] >= 8uLL )
          v16 = (_QWORD *)*v16;
        *(_QWORD *)&v187 = v16;
        *((_QWORD *)&v187 + 1) = v61;
        v111 = v187;
        v188 = word_1802F2BE8;
        v189 = 0LL;
        v108 = (__m128i)(unsigned __int64)word_1802F2BE8;
        LOBYTE(v140) = 0;
        HIDWORD(v140) = 0;
        v190 = word_1802F2BE8;
        v191 = 0LL;
        v109 = (__m128i)(unsigned __int64)word_1802F2BE8;
        v62 = *(_QWORD *)v104[0];
        v192.m128i_i64[0] = *(_QWORD *)v104[0];
        v63 = -1LL;
        do
          ++v63;
        while ( *(_WORD *)(v62 + 2 * v63) );
        v192.m128i_i64[1] = v63;
        v49 = v192;
        v103 = v60;
        v50 = v141;
        v51 = v140;
      }
      goto LABEL_67;
    }
    v71 = v17 - 8;
    if ( v71 )
    {
      v72 = v71 - 1;
      if ( v72 )
      {
        v73 = v72 - 1;
        if ( v73 )
        {
          v74 = v73 - 1;
          if ( v74 )
          {
            if ( v74 != 1 )
              goto LABEL_92;
            goto LABEL_93;
          }
          v79 = *(_QWORD *)(a1 + 112);
          v210 = word_1802F2BE8;
          v211 = 0LL;
          v105 = (__m128i)(unsigned __int64)word_1802F2BE8;
          LOBYTE(v127) = 0;
          HIDWORD(v127) = 0;
          v212 = word_1802F2BE8;
          v213 = 0LL;
          v110 = (__m128i)(unsigned __int64)word_1802F2BE8;
          v80 = v16[2];
          if ( v16[3] >= 8uLL )
            v16 = (_QWORD *)*v16;
          *(_QWORD *)&v214 = v16;
          *((_QWORD *)&v214 + 1) = v80;
          v111 = v214;
          v215 = word_1802F2BE8;
          v216 = 0LL;
          v108 = (__m128i)(unsigned __int64)word_1802F2BE8;
          LOBYTE(v128) = 0;
          HIDWORD(v128) = 0;
          v217 = word_1802F2BE8;
          v218 = 0LL;
          v109 = (__m128i)(unsigned __int64)word_1802F2BE8;
          v81 = *(_QWORD *)(v104[0] + 56LL);
          v219.m128i_i64[0] = v81;
          v82 = -1LL;
          do
            ++v82;
          while ( *(_WORD *)(v81 + 2 * v82) );
          v219.m128i_i64[1] = v82;
          v49 = v219;
          v103 = v79;
          v50 = v127;
          v51 = v128;
        }
        else
        {
          v83 = *(_QWORD *)(a1 + 112);
          v220 = word_1802F2BE8;
          v221 = 0LL;
          v105 = (__m128i)(unsigned __int64)word_1802F2BE8;
          LOBYTE(v129) = 0;
          HIDWORD(v129) = 0;
          v222 = word_1802F2BE8;
          v223 = 0LL;
          v110 = (__m128i)(unsigned __int64)word_1802F2BE8;
          v84 = v16[2];
          if ( v16[3] >= 8uLL )
            v16 = (_QWORD *)*v16;
          *(_QWORD *)&v224 = v16;
          *((_QWORD *)&v224 + 1) = v84;
          v111 = v224;
          v225 = word_1802F2BE8;
          v226 = 0LL;
          v108 = (__m128i)(unsigned __int64)word_1802F2BE8;
          LOBYTE(v130) = 0;
          HIDWORD(v130) = 0;
          v227 = word_1802F2BE8;
          v228 = 0LL;
          v109 = (__m128i)(unsigned __int64)word_1802F2BE8;
          v85 = *(_QWORD *)(v104[0] + 48LL);
          v229.m128i_i64[0] = v85;
          v86 = -1LL;
          do
            ++v86;
          while ( *(_WORD *)(v85 + 2 * v86) );
          v229.m128i_i64[1] = v86;
          v49 = v229;
          v103 = v83;
          v50 = v129;
          v51 = v130;
        }
      }
      else
      {
        v87 = *(_QWORD *)(a1 + 112);
        v230 = word_1802F2BE8;
        v231 = 0LL;
        v105 = (__m128i)(unsigned __int64)word_1802F2BE8;
        LOBYTE(v131) = 0;
        HIDWORD(v131) = 0;
        v232 = word_1802F2BE8;
        v233 = 0LL;
        v110 = (__m128i)(unsigned __int64)word_1802F2BE8;
        v88 = v16[2];
        if ( v16[3] >= 8uLL )
          v16 = (_QWORD *)*v16;
        *(_QWORD *)&v234 = v16;
        *((_QWORD *)&v234 + 1) = v88;
        v111 = v234;
        v235 = word_1802F2BE8;
        v236 = 0LL;
        v108 = (__m128i)(unsigned __int64)word_1802F2BE8;
        LOBYTE(v132) = 0;
        HIDWORD(v132) = 0;
        v237 = word_1802F2BE8;
        v238 = 0LL;
        v109 = (__m128i)(unsigned __int64)word_1802F2BE8;
        v89 = *(_QWORD *)(v104[0] + 40LL);
        v239.m128i_i64[0] = v89;
        v90 = -1LL;
        do
          ++v90;
        while ( *(_WORD *)(v89 + 2 * v90) );
        v239.m128i_i64[1] = v90;
        v49 = v239;
        v103 = v87;
        v50 = v131;
        v51 = v132;
      }
LABEL_67:
      v106 = v49;
      v35 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
              &v106,
              &v109,
              v51,
              &v108,
              (__int64 *)&v111,
              &v110,
              v50,
              &v105,
              1,
              v103);
      goto LABEL_122;
    }
    v91 = *(_QWORD *)(v104[0] + 32LL);
    v240.m128i_i64[0] = v91;
    v92 = -1LL;
    do
      ++v92;
    while ( *(_WORD *)(v91 + 2 * v92) );
    v240.m128i_i64[1] = v92;
    v105 = v240;
    v93 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v91, &v105, &v116, v13);
    if ( v93 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x89,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)(unsigned int)v93);
    v94 = *(_QWORD *)(a1 + 112);
    v241 = word_1802F2BE8;
    v242 = 0LL;
    v105 = (__m128i)(unsigned __int64)word_1802F2BE8;
    LOBYTE(v133) = 0;
    HIDWORD(v133) = 0;
    v243 = word_1802F2BE8;
    v244 = 0LL;
    v110 = (__m128i)(unsigned __int64)word_1802F2BE8;
    v95 = v16[2];
    if ( v16[3] >= 8uLL )
      v16 = (_QWORD *)*v16;
    *(_QWORD *)&v245 = v16;
    *((_QWORD *)&v245 + 1) = v95;
    v111 = v245;
    v246 = word_1802F2BE8;
    v247 = 0LL;
    v108 = (__m128i)(unsigned __int64)word_1802F2BE8;
    LOBYTE(v134) = 0;
    HIDWORD(v134) = 0;
    v248 = word_1802F2BE8;
    v249 = 0LL;
    v109 = (__m128i)(unsigned __int64)word_1802F2BE8;
    v96 = (_QWORD *)std::vector<std::wstring>::at(&v116, 3LL);
    v97 = v96[2];
    if ( v96[3] >= 8uLL )
      v96 = (_QWORD *)*v96;
    v144.m128i_i64[0] = (__int64)v96;
    v144.m128i_i64[1] = v97;
    v106 = v144;
    v35 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
            &v106,
            &v109,
            v134,
            &v108,
            (__int64 *)&v111,
            &v110,
            v133,
            &v105,
            8,
            v94);
LABEL_122:
    LODWORD(v13) = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(&v112, v35, *(_QWORD *)(a1 + 112));
    v107[0] = (unsigned int)v13;
    if ( (_DWORD)v13 == 1 )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v135);
    v12 = (_QWORD *)v135.m128i_i64[0];
  }
  *a2 = (_DWORD)v13;
  PicFreeFileInfo(v104[0], v14, v15);
  std::wstring::_Tidy_deallocate(Src);
  std::vector<std::wstring>::_Tidy(&v116);
  std::wstring::_Tidy_deallocate(v268);
  if ( v115 )
  {
    v115 = 0;
    lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v114);
  }
  return a2;
}
