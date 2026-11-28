/*
 * XREFs of ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180166E30
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C60 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA?AU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@AEBU_GUID@@@Z @ 0x180022338 (-GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA-AU-$pair@$$CBV-$basic_st.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180025460 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002ECF4 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800338F0 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036100 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036F50 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180039F44 (-AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_string_view.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18004CF1C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18005AA70 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x18005BE14 (_lambda_ea79aead839df240fb52114d5a5cc7c6_--operator().c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18005C168 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D1D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18005D838 (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005EEB8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180061050 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061650 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18008623C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18008623C.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086480 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180087AE0 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x180087C20 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008AAD0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008E480 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800929A8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800929A8.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x180092A10 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009ACEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x1800A9EE8 (-AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B4250 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC500 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18011FE80 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180130510 (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180130718 (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180130C28 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??0invalid_operation@Concurrency@@QEAA@XZ @ 0x180146338 (--0invalid_operation@Concurrency@@QEAA@XZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801466E4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180164DF4 (-GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=39
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  __int128 *v6; // rdi
  int v10; // esi
  _QWORD *v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 UserId; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  const struct std::nothrow_t *v19; // rdx
  _BYTE *v20; // rcx
  gsl::details *v21; // rcx
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rdx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  const struct std::nothrow_t *v26; // rdx
  void *v27; // rcx
  const struct std::nothrow_t *v28; // rdx
  void *v29; // rcx
  __int64 v30; // r8
  gsl::details *v31; // rcx
  __int64 v32; // rdx
  unsigned int v33; // ecx
  __int64 v34; // r9
  __int64 v35; // r8
  unsigned __int64 v36; // rdx
  __int64 *v37; // r10
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 *v41; // r10
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rdx
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rdx
  __int64 v49; // rdx
  _QWORD *v50; // rax
  __int64 v51; // r8
  const struct std::nothrow_t *v52; // rdx
  void *v53; // rcx
  char *v54; // rax
  __int64 v55; // r8
  const struct std::nothrow_t *v56; // rdx
  void *v57; // rcx
  unsigned __int64 v58; // rbx
  unsigned __int64 v59; // rdx
  __int64 v60; // rdx
  _QWORD *v61; // rax
  __int64 v62; // r8
  const struct std::nothrow_t *v63; // rdx
  void *v64; // rcx
  char *v65; // rax
  char *v66; // rax
  char *v67; // rcx
  char *v68; // rdi
  __int64 v69; // r8
  char *v70; // rax
  char *v71; // rax
  char *v72; // rcx
  char *v73; // rax
  const char *v74; // r9
  volatile signed __int32 *v75; // rdi
  __int64 v76; // rbx
  _QWORD *v77; // r14
  Microsoft::Diagnostics::SettingsManager *v78; // rbx
  _OWORD *v79; // rax
  __int64 *CachedGroupInfo; // rax
  volatile signed __int32 *v81; // rcx
  char *v82; // rax
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // rax
  __int64 v87; // rdx
  gsl::details *v88; // rcx
  __int64 v89; // r8
  unsigned __int64 v90; // rbx
  unsigned __int64 v91; // rdx
  __int64 v92; // r8
  char *v93; // rax
  __int64 v94; // r14
  _QWORD *v95; // rax
  __int64 v96; // rcx
  char v97; // bl
  char v98; // al
  char v99; // bl
  char v100; // dl
  char v101; // al
  char v102; // bl
  char v103; // al
  char v104; // bl
  char v105; // al
  char v106; // bl
  __int64 v107; // rax
  __int64 v108; // rdx
  __int64 v109; // rax
  bool v110; // cl
  char v111; // al
  char v112; // bl
  __int64 v113; // rax
  __int64 v114; // rdx
  __int64 v115; // rax
  bool v116; // cl
  char v117; // al
  char v118; // bl
  int v119; // eax
  BOOL v120; // r8d
  int v121; // edx
  int v122; // edi
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rax
  bool v126; // al
  char v127; // r8
  unsigned __int8 v128; // dl
  char v129; // cl
  _WORD *v130; // rax
  _WORD *v131; // rax
  char **v132; // rax
  int v133; // esi
  char *v134; // rax
  __int64 v135; // rdx
  gsl::details *v136; // rcx
  __int64 v137; // r8
  unsigned int v138; // ebx
  __int64 v139; // rdi
  __int64 v140; // rsi
  __int64 v141; // r8
  const char *v142; // r9
  __int64 v143; // r8
  const char *v144; // r9
  __int64 v145; // r8
  const char *v146; // r9
  char *v147; // xmm6_8
  __m128i v148; // xmm7
  char *v149; // rdx
  char v150; // bl
  char *v151; // rbx
  __int64 ProviderBinaryPath; // rax
  char *v153; // rax
  int v154; // eax
  __int16 v155; // ax
  int v156; // eax
  int v157; // eax
  char v158; // di
  int v159; // eax
  _QWORD *v160; // rcx
  int v161; // eax
  __int64 v162; // rdi
  int v163; // eax
  __int64 v164; // r8
  char *v165; // rax
  int v166; // eax
  __int64 v167; // rdx
  unsigned int v168; // r8d
  signed int DeviceId; // eax
  void *v170; // rdx
  wchar_t *v171; // rdi
  int v172; // eax
  __int64 v173; // r8
  unsigned __int64 v174; // rax
  __int64 v175; // rax
  char *v176; // rax
  _DWORD *v177; // rax
  bool v178; // di
  bool v179; // bl
  bool v180; // al
  __int64 *v181; // rsi
  __int64 *i; // rbx
  __int64 v183; // rax
  __int64 *v184; // rcx
  unsigned int j; // edi
  __int64 v186; // rcx
  __int64 *v187; // rax
  __int64 v188; // xmm6_8
  char *v189; // rax
  __int128 *v190; // rdi
  _OWORD *v191; // rax
  char **v192; // rcx
  _OWORD *v193; // rax
  bool v194; // bl
  char *v195; // rax
  bool v196; // bl
  char *v197; // rax
  bool v198; // bl
  char *v199; // rax
  __int64 v200; // rdx
  gsl::details *v201; // rcx
  __int64 v202; // r8
  __int64 v203; // rdx
  gsl::details *v204; // rcx
  __int64 v205; // r8
  int v206; // [rsp+48h] [rbp-C0h]
  char IsPersonalizationEnabled; // [rsp+4Ch] [rbp-BCh]
  char v208; // [rsp+4Dh] [rbp-BBh] BYREF
  __int64 v209; // [rsp+50h] [rbp-B8h]
  unsigned int v210; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v211; // [rsp+5Ch] [rbp-ACh]
  __int128 *v212; // [rsp+60h] [rbp-A8h]
  int v213; // [rsp+68h] [rbp-A0h]
  int v214; // [rsp+6Ch] [rbp-9Ch]
  _QWORD v215[3]; // [rsp+70h] [rbp-98h]
  int v216; // [rsp+88h] [rbp-80h] BYREF
  int v217; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned __int64 v218; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v219; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v220; // [rsp+A0h] [rbp-68h] BYREF
  wchar_t *v221; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v222; // [rsp+B8h] [rbp-50h] BYREF
  void *v223; // [rsp+C8h] [rbp-40h] BYREF
  char *v224; // [rsp+D0h] [rbp-38h]
  _QWORD v225[2]; // [rsp+D8h] [rbp-30h] BYREF
  bool v226; // [rsp+E8h] [rbp-20h]
  bool v227; // [rsp+E9h] [rbp-1Fh]
  unsigned int v228; // [rsp+ECh] [rbp-1Ch]
  int v229; // [rsp+F0h] [rbp-18h] BYREF
  int v230; // [rsp+F4h] [rbp-14h] BYREF
  unsigned __int64 v231; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v232; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v233; // [rsp+108h] [rbp+0h] BYREF
  __int64 Src; // [rsp+110h] [rbp+8h] BYREF
  int v235[4]; // [rsp+118h] [rbp+10h] BYREF
  int v236[4]; // [rsp+128h] [rbp+20h] BYREF
  __m128i v237; // [rsp+138h] [rbp+30h] BYREF
  __int64 v238; // [rsp+148h] [rbp+40h]
  volatile signed __int32 *v239; // [rsp+150h] [rbp+48h]
  __int64 v240[2]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v241[2]; // [rsp+168h] [rbp+60h] BYREF
  __m128i v242; // [rsp+178h] [rbp+70h] BYREF
  __m128i v243; // [rsp+188h] [rbp+80h] BYREF
  __m128i v244; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v245[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v246; // [rsp+1B0h] [rbp+A8h]
  int v247[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  char *v248[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v249[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  char *v250[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v251[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  char *v252[2]; // [rsp+208h] [rbp+100h] BYREF
  _QWORD v253[2]; // [rsp+218h] [rbp+110h] BYREF
  char *v254[2]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v255[2]; // [rsp+238h] [rbp+130h] BYREF
  __m128i v256; // [rsp+248h] [rbp+140h] BYREF
  unsigned int v257[2]; // [rsp+258h] [rbp+150h] BYREF
  __int64 v258; // [rsp+260h] [rbp+158h]
  int v259[4]; // [rsp+268h] [rbp+160h] BYREF
  char *v260[2]; // [rsp+278h] [rbp+170h] BYREF
  _QWORD v261[2]; // [rsp+288h] [rbp+180h] BYREF
  char *v262[2]; // [rsp+298h] [rbp+190h] BYREF
  _QWORD v263[2]; // [rsp+2A8h] [rbp+1A0h] BYREF
  __m128i v264; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned int v265[2]; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int64 v266; // [rsp+2D0h] [rbp+1C8h]
  int v267[4]; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int64 v268[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  int v269[4]; // [rsp+2F8h] [rbp+1F0h] BYREF
  __int128 v270; // [rsp+308h] [rbp+200h]
  __int64 v271[2]; // [rsp+318h] [rbp+210h] BYREF
  __int64 v272[2]; // [rsp+328h] [rbp+220h] BYREF
  char *v273[2]; // [rsp+338h] [rbp+230h] BYREF
  _QWORD v274[2]; // [rsp+348h] [rbp+240h] BYREF
  char *v275[2]; // [rsp+358h] [rbp+250h] BYREF
  _QWORD v276[2]; // [rsp+368h] [rbp+260h] BYREF
  __int64 v277[2]; // [rsp+378h] [rbp+270h] BYREF
  __int64 v278[2]; // [rsp+388h] [rbp+280h] BYREF
  __int64 v279[2]; // [rsp+398h] [rbp+290h] BYREF
  __int64 v280[2]; // [rsp+3A8h] [rbp+2A0h] BYREF
  __int64 v281[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  __m128i v282; // [rsp+3C8h] [rbp+2C0h]
  __int64 v283[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  __int64 v284[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  __int64 v285[2]; // [rsp+3F8h] [rbp+2F0h] BYREF
  __int64 v286[2]; // [rsp+408h] [rbp+300h] BYREF
  __m128i v287; // [rsp+418h] [rbp+310h]
  char *v288[2]; // [rsp+428h] [rbp+320h] BYREF
  int v289[2]; // [rsp+438h] [rbp+330h] BYREF
  __int64 v290; // [rsp+440h] [rbp+338h]
  __int64 v291[2]; // [rsp+448h] [rbp+340h] BYREF
  __int128 v292; // [rsp+458h] [rbp+350h]
  __int128 v293; // [rsp+468h] [rbp+360h]
  __int64 v294[2]; // [rsp+478h] [rbp+370h] BYREF
  __m128i v295; // [rsp+488h] [rbp+380h]
  __int64 v296[2]; // [rsp+498h] [rbp+390h] BYREF
  __int64 v297[2]; // [rsp+4A8h] [rbp+3A0h] BYREF
  int v298[4]; // [rsp+4B8h] [rbp+3B0h] BYREF
  __m128i v299; // [rsp+4C8h] [rbp+3C0h]
  __int64 v300[4]; // [rsp+4D8h] [rbp+3D0h] BYREF
  int v301[4]; // [rsp+4F8h] [rbp+3F0h] BYREF
  int v302[4]; // [rsp+508h] [rbp+400h] BYREF
  int v303[4]; // [rsp+518h] [rbp+410h] BYREF
  __int128 v304; // [rsp+528h] [rbp+420h] BYREF
  __int128 v305; // [rsp+538h] [rbp+430h] BYREF
  __int128 v306; // [rsp+548h] [rbp+440h] BYREF
  __int64 v307; // [rsp+558h] [rbp+450h] BYREF
  std::_Ref_count_base *v308; // [rsp+560h] [rbp+458h]
  __m128i v309; // [rsp+568h] [rbp+460h] BYREF
  __m128i v310; // [rsp+578h] [rbp+470h] BYREF
  __m128i v311; // [rsp+588h] [rbp+480h] BYREF
  __m128i v312; // [rsp+598h] [rbp+490h] BYREF
  __m128i v313; // [rsp+5A8h] [rbp+4A0h] BYREF
  __int128 v314; // [rsp+5B8h] [rbp+4B0h] BYREF
  int v315[4]; // [rsp+5C8h] [rbp+4C0h] BYREF
  __m128i v316; // [rsp+5D8h] [rbp+4D0h] BYREF
  __int128 v317; // [rsp+5E8h] [rbp+4E0h] BYREF
  __int128 v318; // [rsp+5F8h] [rbp+4F0h] BYREF
  __int128 v319; // [rsp+608h] [rbp+500h] BYREF
  __int128 v320; // [rsp+618h] [rbp+510h] BYREF
  __m128i v321; // [rsp+628h] [rbp+520h] BYREF
  __int128 v322; // [rsp+638h] [rbp+530h] BYREF
  __m128i v323; // [rsp+648h] [rbp+540h] BYREF
  __int128 v324; // [rsp+658h] [rbp+550h] BYREF
  __int128 v325; // [rsp+668h] [rbp+560h] BYREF
  __int64 v326; // [rsp+678h] [rbp+570h]
  __int128 v327; // [rsp+680h] [rbp+578h] BYREF
  __int64 v328; // [rsp+690h] [rbp+588h]
  __int128 v329; // [rsp+698h] [rbp+590h] BYREF
  __int128 v330; // [rsp+6A8h] [rbp+5A0h] BYREF
  __int128 v331; // [rsp+6B8h] [rbp+5B0h] BYREF
  __m128i v332; // [rsp+6C8h] [rbp+5C0h] BYREF
  __int128 v333; // [rsp+6D8h] [rbp+5D0h] BYREF
  __int128 v334; // [rsp+6E8h] [rbp+5E0h] BYREF
  __m128i v335; // [rsp+6F8h] [rbp+5F0h] BYREF
  __int128 v336; // [rsp+708h] [rbp+600h] BYREF
  __int128 v337; // [rsp+718h] [rbp+610h] BYREF
  __int128 v338; // [rsp+728h] [rbp+620h] BYREF
  char v339[16]; // [rsp+738h] [rbp+630h] BYREF
  __int128 v340; // [rsp+748h] [rbp+640h] BYREF
  __int128 v341; // [rsp+758h] [rbp+650h] BYREF
  __int128 v342; // [rsp+768h] [rbp+660h] BYREF
  __int128 v343; // [rsp+778h] [rbp+670h] BYREF
  __int128 v344; // [rsp+788h] [rbp+680h] BYREF
  __int128 v345; // [rsp+798h] [rbp+690h] BYREF
  __int128 v346; // [rsp+7A8h] [rbp+6A0h] BYREF
  __int128 v347; // [rsp+7B8h] [rbp+6B0h] BYREF
  __int128 v348; // [rsp+7C8h] [rbp+6C0h] BYREF
  __int128 v349; // [rsp+7D8h] [rbp+6D0h] BYREF
  __int128 v350; // [rsp+7E8h] [rbp+6E0h] BYREF
  __int128 v351; // [rsp+7F8h] [rbp+6F0h] BYREF
  __int64 v352; // [rsp+808h] [rbp+700h] BYREF
  __int128 v353; // [rsp+818h] [rbp+710h] BYREF
  __int128 v354; // [rsp+828h] [rbp+720h] BYREF
  __int128 v355; // [rsp+838h] [rbp+730h] BYREF
  __int128 v356; // [rsp+848h] [rbp+740h] BYREF
  __int128 v357; // [rsp+858h] [rbp+750h] BYREF
  __int128 v358; // [rsp+868h] [rbp+760h] BYREF
  __int128 v359; // [rsp+878h] [rbp+770h] BYREF
  __int128 v360; // [rsp+888h] [rbp+780h] BYREF
  __m128i v361; // [rsp+898h] [rbp+790h] BYREF
  gsl::details *v362[2]; // [rsp+8A8h] [rbp+7A0h] BYREF
  __int64 v363; // [rsp+8B8h] [rbp+7B0h]
  unsigned __int64 v364; // [rsp+8C0h] [rbp+7B8h]
  __int128 v365; // [rsp+8C8h] [rbp+7C0h] BYREF
  __int128 v366; // [rsp+8D8h] [rbp+7D0h]
  __int128 v367; // [rsp+8E8h] [rbp+7E0h] BYREF
  __int128 v368; // [rsp+8F8h] [rbp+7F0h]
  __int128 v369; // [rsp+908h] [rbp+800h] BYREF
  __m128i v370; // [rsp+918h] [rbp+810h]
  int v371; // [rsp+928h] [rbp+820h]
  __int64 v372; // [rsp+930h] [rbp+828h]
  void *v373[4]; // [rsp+938h] [rbp+830h] BYREF
  __int128 v374; // [rsp+958h] [rbp+850h] BYREF
  __m128i v375; // [rsp+968h] [rbp+860h]
  int v376; // [rsp+978h] [rbp+870h]
  __int64 v377; // [rsp+980h] [rbp+878h]
  char v378[16]; // [rsp+988h] [rbp+880h] BYREF
  __m128i si128; // [rsp+998h] [rbp+890h]
  char v380[16]; // [rsp+9A8h] [rbp+8A0h] BYREF
  __m128i v381; // [rsp+9B8h] [rbp+8B0h]
  char *v382[4]; // [rsp+9C8h] [rbp+8C0h] BYREF
  void *v383[4]; // [rsp+9E8h] [rbp+8E0h] BYREF
  void *v384[2]; // [rsp+A08h] [rbp+900h] BYREF
  __m128i v385; // [rsp+A18h] [rbp+910h]
  __int128 v386; // [rsp+A28h] [rbp+920h] BYREF
  __int128 v387; // [rsp+A38h] [rbp+930h]
  void *v388[4]; // [rsp+A48h] [rbp+940h] BYREF
  void *v389[4]; // [rsp+A68h] [rbp+960h] BYREF
  void *v390[4]; // [rsp+A88h] [rbp+980h] BYREF
  void *v391[4]; // [rsp+AA8h] [rbp+9A0h] BYREF
  char v392[24]; // [rsp+AC8h] [rbp+9C0h] BYREF
  unsigned __int64 v393; // [rsp+AE0h] [rbp+9D8h]
  _OWORD v394[2]; // [rsp+AE8h] [rbp+9E0h] BYREF
  _OWORD v395[2]; // [rsp+B08h] [rbp+A00h] BYREF
  _BYTE *v396; // [rsp+B28h] [rbp+A20h] BYREF
  unsigned __int64 v397; // [rsp+B40h] [rbp+A38h]
  char *v398; // [rsp+B48h] [rbp+A40h] BYREF
  __m128i v399; // [rsp+B58h] [rbp+A50h]
  char *v400[4]; // [rsp+B68h] [rbp+A60h] BYREF
  char *v401[4]; // [rsp+B88h] [rbp+A80h] BYREF
  char *v402[4]; // [rsp+BA8h] [rbp+AA0h] BYREF
  char *v403[4]; // [rsp+BC8h] [rbp+AC0h] BYREF
  char *v404[4]; // [rsp+BE8h] [rbp+AE0h] BYREF
  char *v405[4]; // [rsp+C08h] [rbp+B00h] BYREF
  char *v406[4]; // [rsp+C28h] [rbp+B20h] BYREF
  char *v407[4]; // [rsp+C48h] [rbp+B40h] BYREF
  char *v408[4]; // [rsp+C68h] [rbp+B60h] BYREF
  _OWORD v409[2]; // [rsp+C88h] [rbp+B80h] BYREF
  _OWORD v410[2]; // [rsp+CA8h] [rbp+BA0h] BYREF
  char *v411[4]; // [rsp+CC8h] [rbp+BC0h] BYREF
  char *v412; // [rsp+CE8h] [rbp+BE0h] BYREF
  __int64 v413; // [rsp+D08h] [rbp+C00h]
  _WORD v414[24]; // [rsp+D3Ah] [rbp+C32h] BYREF
  _WORD v415[3]; // [rsp+D6Ah] [rbp+C62h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+DE0h] [rbp+CD8h]

  v6 = (__int128 *)a4;
  v209 = a4;
  v212 = a3;
  v211 = a5;
  v10 = 0;
  v206 = 0;
  v363 = 0LL;
  v364 = 7LL;
  LOWORD(v362[0]) = 0;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 280) - 1) > 2u )
  {
    v11 = (_QWORD *)(a1 + 296);
    v12 = *(_QWORD *)(a1 + 312);
    if ( v12 )
    {
      v13 = *(_QWORD **)(a1 + 424);
      v14 = &unk_180392B60;
      if ( v13 )
        v14 = v13;
      v15 = v14[2];
      if ( v14[3] >= 8uLL )
        v14 = (_QWORD *)*v14;
      v242.m128i_i64[0] = (__int64)v14;
      v242.m128i_i64[1] = v15;
      if ( *(_QWORD *)(a1 + 320) >= 8uLL )
        v11 = (_QWORD *)*v11;
      v243.m128i_i64[0] = (__int64)v11;
      v243.m128i_i64[1] = v12;
      UserId = Microsoft::Diagnostics::AsimovSharedPartAState::GetUserId(a2, (__int64)&v396, &v243, &v242);
      std::wstring::operator=((__int64)v362, UserId);
      v18 = v397;
      if ( v397 >= 8 )
      {
        v19 = (const struct std::nothrow_t *)(2 * v397 + 2);
        v20 = v396;
        if ( (unsigned __int64)v19 >= 0x1000 )
        {
          v19 = (const struct std::nothrow_t *)(2 * v397 + 41);
          v20 = (_BYTE *)*((_QWORD *)v396 - 1);
          if ( (unsigned __int64)(v396 - v20 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v20, v19);
            __debugbreak();
          }
        }
        operator delete(v20, v19);
      }
      if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
      {
        if ( v363 < 0 )
          goto LABEL_316;
        v21 = (gsl::details *)v362;
        if ( v364 >= 8 )
          v21 = v362[0];
        if ( !v21 && v363 || (v22 = 2 * v363, (v363 & 0x4000000000000000LL) != 0) || !v21 && v22 )
        {
          gsl::details::terminate(v21, v18, v17);
          __debugbreak();
        }
        v231 = a5;
        v218 = a5;
        SpookyHash::Hash128((char *)v21, v22, &v218, &v231);
        v23 = v218;
        if ( v22 < 0x10 )
          v23 = v218 >> (63 - 4 * (unsigned __int8)v22);
        std::_Integral_to_string<wchar_t,unsigned __int64>(v392, v23);
        v25 = std::wstring::insert(v392, v24, (char *)L"d:", 2uLL);
        v386 = *(_OWORD *)v25;
        v387 = *((_OWORD *)v25 + 1);
        v25[2] = 0LL;
        v25[3] = 7LL;
        *(_WORD *)v25 = 0;
        v10 = 3;
        v206 = 3;
        std::wstring::operator=((__int64)v362, (__int64)&v386);
        if ( *((_QWORD *)&v387 + 1) >= 8uLL )
        {
          v26 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v387 + 1) + 2);
          v27 = (void *)v386;
          if ( (unsigned __int64)v26 >= 0x1000 )
          {
            v26 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v387 + 1) + 41);
            v27 = *(void **)(v386 - 8);
            if ( (unsigned __int64)(v386 - (_QWORD)v27 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v27, v26);
              __debugbreak();
            }
          }
          operator delete(v27, v26);
        }
        if ( v393 >= 8 )
        {
          v28 = (const struct std::nothrow_t *)(2 * v393 + 2);
          v29 = *(void **)v392;
          if ( (unsigned __int64)v28 >= 0x1000 )
          {
            v28 = (const struct std::nothrow_t *)(2 * v393 + 41);
            v29 = *(void **)(*(_QWORD *)v392 - 8LL);
            if ( (unsigned __int64)(*(_QWORD *)v392 - (_QWORD)v29 - 8LL) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v29, v28);
              __debugbreak();
            }
          }
          operator delete(v29, v28);
        }
      }
    }
  }
  *(_OWORD *)v247 = *a3;
  v244.m128i_i64[0] = (__int64)L"device";
  v244.m128i_i64[1] = 6LL;
  v222 = *JsonBuilder::find<>(a1 + 8, &v361, (__int64)v247, &v244);
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v222, 8)) )
  {
    *(_QWORD *)v245 = L"device";
    v246 = 6LL;
    JsonBuilder::AddValue((char **)(a1 + 8), v301, 0, (__int64)v247, (char **)v245, 0xFFu, 0, 0LL);
    v222 = *(__m128i *)v301;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v301, 8)) )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x3EF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD);
      __debugbreak();
    }
  }
  v31 = (gsl::details *)(a2 + 16);
  v32 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 40) >= 8uLL )
    v31 = *(gsl::details **)v31;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 280) - 1) <= 1u )
  {
    v33 = *(_DWORD *)(a2 + 800);
    v34 = 312LL;
    if ( v33 == 312 )
    {
      v35 = a2 + 816;
      do
      {
        v36 = (unsigned int)(*(_DWORD *)v35 ^ *(_DWORD *)(v35 - 8));
        LODWORD(v36) = v36 & 0x7FFFFFFF;
        *(_QWORD *)(v35 + 2488) = ((*(_QWORD *)(v35 - 8) ^ v36) >> 1) ^ *(_QWORD *)(v35 + 1240) ^ -(__int64)(((*(_BYTE *)(v35 - 8) ^ (unsigned __int8)v36) & 1) != 0) & 0xB5026F5AA96619E9uLL;
        v35 += 8LL;
        --v34;
      }
      while ( v34 );
      v33 = *(_DWORD *)(a2 + 800);
    }
    else if ( v33 >= 0x270 )
    {
      v37 = (__int64 *)(a2 + 3304);
      v38 = 156LL;
      v39 = *(_QWORD *)(a2 + 3304);
      do
      {
        v40 = v39 ^ v37[1];
        LODWORD(v40) = v40 & 0x7FFFFFFF;
        *(v37 - 312) = ((v39 ^ (unsigned __int64)v40) >> 1) ^ v37[156] ^ -(__int64)((((unsigned __int8)v39 ^ (unsigned __int8)v40) & 1) != 0) & 0xB5026F5AA96619E9uLL;
        ++v37;
        --v38;
        v39 = *v37;
      }
      while ( v38 );
      v41 = (__int64 *)(a2 + 4552);
      v42 = 155LL;
      v43 = *(_QWORD *)(a2 + 4552);
      do
      {
        v44 = v41[1] ^ v43;
        LODWORD(v44) = v44 & 0x7FFFFFFF;
        *(v41 - 312) = *(v41 - 468) ^ ((v43 ^ (unsigned __int64)v44) >> 1) ^ -(__int64)((((unsigned __int8)v43 ^ (unsigned __int8)v44) & 1) != 0) & 0xB5026F5AA96619E9uLL;
        ++v41;
        --v42;
        v43 = *v41;
      }
      while ( v42 );
      v45 = (unsigned int)(*(_DWORD *)(a2 + 5792) ^ *(_DWORD *)(a2 + 808));
      LODWORD(v45) = v45 & 0x7FFFFFFF;
      *(_QWORD *)(a2 + 3296) = ((*(_QWORD *)(a2 + 5792) ^ v45) >> 1) ^ *(_QWORD *)(a2 + 2048) ^ -(__int64)(((*(_BYTE *)(a2 + 5792) ^ (unsigned __int8)v45) & 1) != 0) & 0xB5026F5AA96619E9uLL;
      *(_DWORD *)(a2 + 800) = 0;
      v33 = 0;
    }
    v46 = *(_QWORD *)(a2 + 8LL * v33 + 808);
    *(_DWORD *)(a2 + 800) = v33 + 1;
    v47 = *(_QWORD *)(a2 + 5800) & (v46 >> 29) ^ v46;
    v48 = (((((v47 & 0x38EB3FFFF6D3LL) << 17) ^ v47) & 0xFFFFFFFFFFFFBF77uLL) << 37) ^ ((v47 & 0x38EB3FFFF6D3LL) << 17) ^ v47;
    std::_Integral_to_string<wchar_t,unsigned __int64>(v378, (v48 >> 43) ^ v48);
    v50 = std::wstring::insert(v378, v49, (char *)L"r:", 2uLL);
    v366 = 0uLL;
    v365 = *(_OWORD *)v50;
    v366 = *((_OWORD *)v50 + 1);
    v50[2] = 0LL;
    v50[3] = 7LL;
    *(_WORD *)v50 = 0;
    v10 |= 0xCu;
    v206 = v10;
    if ( si128.m128i_i64[1] >= 8uLL )
    {
      v52 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2);
      v53 = *(void **)v378;
      if ( (unsigned __int64)v52 >= 0x1000 )
      {
        v52 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 41);
        v53 = *(void **)(*(_QWORD *)v378 - 8LL);
        if ( (unsigned __int64)(*(_QWORD *)v378 - (_QWORD)v53 - 8LL) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v53, v52);
          __debugbreak();
        }
      }
      operator delete(v53, v52);
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v378 = 0;
    v54 = (char *)&v365;
    if ( *((_QWORD *)&v366 + 1) >= 8uLL )
      v54 = (char *)v365;
    v248[0] = v54;
    v248[1] = (char *)v366;
    v249[0] = L"localId";
    v249[1] = 7LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v360,
      (_DWORD *)(a1 + 8),
      v51,
      (__int64)&v222,
      (__int64)v249,
      v248);
    if ( *((_QWORD *)&v366 + 1) < 8uLL )
      goto LABEL_83;
    v56 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v366 + 1) + 2);
    v57 = (void *)v365;
    if ( (unsigned __int64)v56 < 0x1000
      || (v56 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v366 + 1) + 41),
          v57 = *(void **)(v365 - 8),
          (unsigned __int64)(v365 - (_QWORD)v57 - 8) <= 0x1F) )
    {
LABEL_81:
      operator delete(v57, v56);
      goto LABEL_83;
    }
    _o__invalid_parameter_noinfo_noreturn(v57, v56);
    __debugbreak();
  }
  if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
  {
    if ( v32 < 0 )
    {
      v327 = 0LL;
      v328 = 0LL;
      Concurrency::invalid_operation::invalid_operation((Concurrency::invalid_operation *)&v327);
      gsl::details::terminate(v204, v203, v205);
      __debugbreak();
    }
    if ( !v31 && v32 || (v58 = 2 * v32, (v32 & 0x4000000000000000LL) != 0) || !v31 && v58 )
    {
      gsl::details::terminate(v31, v32, v30);
      __debugbreak();
    }
    v232 = a5;
    v219 = a5;
    SpookyHash::Hash128((char *)v31, 2 * v32, &v219, &v232);
    v59 = v219;
    if ( v58 < 0x10 )
      v59 = v219 >> (63 - 4 * (unsigned __int8)v58);
    std::_Integral_to_string<wchar_t,unsigned __int64>(v380, v59);
    v61 = std::wstring::insert(v380, v60, (char *)L"d:", 2uLL);
    v368 = 0uLL;
    v367 = *(_OWORD *)v61;
    v368 = *((_OWORD *)v61 + 1);
    v61[2] = 0LL;
    v61[3] = 7LL;
    *(_WORD *)v61 = 0;
    v10 |= 0x30u;
    v206 = v10;
    if ( v381.m128i_i64[1] >= 8uLL )
    {
      v63 = (const struct std::nothrow_t *)(2 * v381.m128i_i64[1] + 2);
      v64 = *(void **)v380;
      if ( (unsigned __int64)v63 >= 0x1000 )
      {
        v63 = (const struct std::nothrow_t *)(2 * v381.m128i_i64[1] + 41);
        v64 = *(void **)(*(_QWORD *)v380 - 8LL);
        if ( (unsigned __int64)(*(_QWORD *)v380 - (_QWORD)v64 - 8LL) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v64, v63);
          __debugbreak();
        }
      }
      operator delete(v64, v63);
    }
    v381 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v380 = 0;
    v65 = (char *)&v367;
    if ( *((_QWORD *)&v368 + 1) >= 8uLL )
      v65 = (char *)v367;
    v250[0] = v65;
    v250[1] = (char *)v368;
    v251[0] = L"localId";
    v251[1] = 7LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v329,
      (_DWORD *)(a1 + 8),
      v62,
      (__int64)&v222,
      (__int64)v251,
      v250);
    if ( *((_QWORD *)&v368 + 1) >= 8uLL )
    {
      v56 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v368 + 1) + 2);
      v57 = (void *)v367;
      if ( (unsigned __int64)v56 >= 0x1000 )
      {
        v56 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v368 + 1) + 41);
        v57 = *(void **)(v367 - 8);
        if ( (unsigned __int64)(v367 - (_QWORD)v57 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v57, v56);
          __debugbreak();
        }
      }
      goto LABEL_81;
    }
  }
  else
  {
    v252[0] = (char *)v31;
    v252[1] = (char *)v32;
    v253[0] = L"localId";
    v253[1] = 7LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v330,
      (_DWORD *)(a1 + 8),
      v30,
      (__int64)&v222,
      (__int64)v253,
      v252);
  }
LABEL_83:
  v66 = (char *)(a2 + 56);
  v67 = *(char **)(a2 + 72);
  if ( *(_QWORD *)(a2 + 80) >= 8uLL )
    v66 = *(char **)v66;
  v254[0] = v66;
  v254[1] = v67;
  v255[0] = L"deviceClass";
  v255[1] = 11LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v331,
    (_DWORD *)(a1 + 8),
    v55,
    (__int64)&v222,
    (__int64)v255,
    v254);
  if ( a6 )
  {
    v68 = (char *)(a2 + 88);
    if ( *(_QWORD *)(a2 + 104) || *(_QWORD *)(a2 + 136) )
    {
      *(_OWORD *)v259 = *v212;
      v256.m128i_i64[0] = (__int64)L"protocol";
      v256.m128i_i64[1] = 8LL;
      v237 = *JsonBuilder::find<>(a1 + 8, &v332, (__int64)v259, &v256);
      if ( !_mm_cvtsi128_si32(_mm_srli_si128(v237, 8)) )
      {
        *(_QWORD *)v257 = L"protocol";
        v258 = 8LL;
        JsonBuilder::AddValue((char **)(a1 + 8), v302, 0, (__int64)v259, (char **)v257, 0xFFu, 0, 0LL);
        v237 = *(__m128i *)v302;
        if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v302, 8)) )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3EF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            (const char *)0xD);
          __debugbreak();
        }
      }
      v70 = *(char **)(a2 + 104);
      if ( v70 )
      {
        if ( *(_QWORD *)(a2 + 112) >= 8uLL )
          v68 = *(char **)v68;
        v260[0] = v68;
        v260[1] = v70;
        v261[0] = L"devMake";
        v261[1] = 7LL;
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          &v333,
          (_DWORD *)(a1 + 8),
          v69,
          (__int64)&v237,
          (__int64)v261,
          v260);
      }
      v71 = (char *)(a2 + 120);
      v72 = *(char **)(a2 + 136);
      if ( v72 )
      {
        if ( *(_QWORD *)(a2 + 144) >= 8uLL )
          v71 = *(char **)v71;
        v262[0] = v71;
        v262[1] = v72;
        v263[0] = L"devModel";
        v263[1] = 8LL;
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          &v334,
          (_DWORD *)(a1 + 8),
          v69,
          (__int64)&v237,
          (__int64)v263,
          v262);
      }
    }
    v6 = (__int128 *)v209;
  }
  if ( v363 )
  {
    *(_OWORD *)v267 = *v212;
    v264.m128i_i64[0] = (__int64)L"user";
    v264.m128i_i64[1] = 4LL;
    *(__m128i *)v269 = *JsonBuilder::find<>(a1 + 8, &v335, (__int64)v267, &v264);
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v269, 8)) )
    {
      *(_QWORD *)v265 = L"user";
      v266 = 4LL;
      JsonBuilder::AddValue((char **)(a1 + 8), v303, 0, (__int64)v267, (char **)v265, 0xFFu, 0, 0LL);
      *(_OWORD *)v269 = *(_OWORD *)v303;
      if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v303, 8)) )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x3EF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD);
        __debugbreak();
      }
    }
    v73 = (char *)v362;
    if ( v364 >= 8 )
      v73 = (char *)v362[0];
    v268[0] = (__int64)L"localId";
    v268[1] = 7LL;
    JsonImplementType<wchar_t *>::AddValue(&v336, a1 + 8, 0, (__int64)v269, (char **)v268, v73);
  }
  if ( a6 && byte_180394F81 )
  {
    v304 = *v6;
    Microsoft::Diagnostics::IAsimovEvent::AddPopSample(a1, (__int64)&v304);
    *(_QWORD *)&v270 = L"eventFlags";
    *((_QWORD *)&v270 + 1) = 10LL;
    v305 = v270;
    v306 = *v6;
    Microsoft::Diagnostics::IAsimovEvent::AddEventFlags((_BYTE *)a1, (__int64)&v306, &v305, v74);
  }
  v75 = *(volatile signed __int32 **)(a1 + 552);
  if ( v75 )
  {
    _InterlockedIncrement(v75 + 2);
    v75 = *(volatile signed __int32 **)(a1 + 552);
    v10 = v206;
  }
  v76 = *(_QWORD *)(a1 + 544);
  v238 = v76;
  v215[1] = v75;
  v239 = v75;
  if ( v76 )
  {
    v77 = (_QWORD *)v76;
  }
  else
  {
    v78 = qword_180394D08;
    v79 = (_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1);
    CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v78, &v307, v79);
    v76 = *CachedGroupInfo;
    v77 = (_QWORD *)v76;
    v215[1] = CachedGroupInfo[1];
    v81 = (volatile signed __int32 *)v215[1];
    *CachedGroupInfo = 0LL;
    CachedGroupInfo[1] = 0LL;
    v238 = v76;
    v239 = v81;
    if ( v75 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v75);
    if ( v308 )
      std::_Ref_count_base::_Decref(v308);
  }
  if ( a6 && (*v77 != *(_QWORD *)&GUID_NULL.Data1 || v77[1] != *(_QWORD *)GUID_NULL.Data4) )
  {
    v399 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v398) = 0;
    v82 = (char *)(v76 + 48);
    if ( *(_QWORD *)(v76 + 64) )
    {
      if ( *(_QWORD *)(v76 + 72) >= 8uLL )
        v82 = *(char **)v82;
      v272[0] = (__int64)L"pgName";
      v272[1] = 6LL;
      JsonImplementType<wchar_t *>::AddValue(&v338, a1 + 8, 0, v209, (char **)v272, v82);
    }
    else
    {
      v83 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v406, v76, 0);
      if ( *(_QWORD *)(v83 + 24) >= 8uLL )
        v83 = *(_QWORD *)v83;
      v271[0] = (__int64)L"pgName";
      v271[1] = 6LL;
      JsonImplementType<wchar_t *>::AddValue(&v337, a1 + 8, 0, v209, (char **)v271, (char *)v83);
      std::wstring::_Tidy_deallocate(v406);
    }
    std::wstring::_Tidy_deallocate(&v398);
  }
  if ( v215[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v215[1]);
  if ( *(_QWORD *)((*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 24LL))(a1, v339) + 8)
    && (unsigned __int8)(*(_BYTE *)(a1 + 280) - 1) > 1u )
  {
    (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)a1 + 24LL))(a1, &v223);
    if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
    {
      v86 = gsl::narrow<__int64,unsigned __int64>((__int64)v224, v84, v85);
      if ( v86 < 0
        || (v88 = (gsl::details *)v223) == 0LL && v86
        || (v90 = 2 * v86, (v86 & 0x4000000000000000LL) != 0)
        || !v223 && v90 )
      {
        gsl::details::terminate(v88, v87, v89);
        JUMPOUT(0x1801693E1LL);
      }
      v233 = v211;
      v220 = v211;
      SpookyHash::Hash128((char *)v223, v90, &v220, &v233);
      v91 = v220;
      if ( v90 < 0x10 )
        v91 = v220 >> (63 - 4 * (unsigned __int8)v90);
      std::_Integral_to_string<wchar_t,unsigned __int64>((char *)v382, v91);
      v10 |= 0x40u;
      v206 = v10;
      v93 = (char *)v382;
      if ( v382[3] >= (char *)8 )
        v93 = v382[0];
      v273[0] = v93;
      v273[1] = v382[2];
      v274[0] = L"stId";
      v274[1] = 4LL;
      v94 = v209;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v340,
        (_DWORD *)(a1 + 8),
        v92,
        v209,
        (__int64)v274,
        v273);
      std::wstring::_Tidy_deallocate(v382);
    }
    else
    {
      v275[0] = (char *)v223;
      v275[1] = v224;
      v276[0] = L"stId";
      v276[1] = 4LL;
      v94 = v209;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v341,
        (_DWORD *)(a1 + 8),
        v85,
        v209,
        (__int64)v276,
        v275);
    }
  }
  else
  {
    v94 = v209;
  }
  IsPersonalizationEnabled = 0;
  v95 = (_QWORD *)(a1 + 296);
  v96 = *(_QWORD *)(a1 + 312);
  if ( *(_QWORD *)(a1 + 320) >= 8uLL )
    v95 = (_QWORD *)*v95;
  v215[1] = v95;
  v215[2] = v96;
  if ( (unsigned __int16)(dword_180394E7E - 3) > 1u
    && (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v229, 0) & 0x1000) != 0 )
  {
    v309 = *(__m128i *)&v215[1];
    IsPersonalizationEnabled = Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(
                                 (__int64)*(&xmmword_180394DD0 + 1),
                                 &v309);
  }
  v213 = 0;
  v97 = *(_BYTE *)(a2 + 12) != 0;
  if ( *(_BYTE *)(a2 + 13) )
    v97 = (*(_BYTE *)(a2 + 12) != 0) | 2;
  v98 = v97 | 4;
  v99 = v97 & 0xFB;
  if ( (*(_BYTE *)(a1 + 593) & 0x10) == 0 )
    v99 = v98;
  v100 = *(_BYTE *)(a1 + 592);
  v101 = v99 & 0xF7;
  v102 = v99 | 8;
  if ( (v100 & 4) == 0 )
    v102 = v101;
  v103 = v102 & 0xEF;
  v104 = v102 | 0x10;
  if ( (v100 & 8) == 0 )
    v104 = v103;
  v105 = v104 & 0xDF;
  v106 = v104 | 0x20;
  if ( (v100 & 0x10) == 0 )
    v106 = v105;
  v107 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v108 = *(_QWORD *)a1;
  if ( v107 )
    v109 = (*(__int64 (__fastcall **)(__int64))(v108 + 40))(a1);
  else
    v109 = (*(__int64 (__fastcall **)(__int64))(v108 + 32))(a1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180394D08, 0LL, 0LL) )
    v110 = (*((_QWORD *)qword_180394D08 + 101) & v109) != 0;
  else
    v110 = 0;
  v111 = v106 & 0xBF;
  v112 = v106 | 0x40;
  if ( !v110 )
    v112 = v111;
  v113 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v114 = *(_QWORD *)a1;
  if ( v113 )
    v115 = (*(__int64 (__fastcall **)(__int64))(v114 + 40))(a1);
  else
    v115 = (*(__int64 (__fastcall **)(__int64))(v114 + 32))(a1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180394D08, 0LL, 0LL) )
    v116 = (*((_QWORD *)qword_180394D08 + 102) & v115) != 0;
  else
    v116 = 0;
  v117 = v112 & 0x7F;
  v118 = v112 | 0x80;
  if ( !v116 )
    v118 = v117;
  v119 = *(_DWORD *)(a1 + 272);
  if ( (v119 & 0x80u) == 0 )
  {
    if ( (v119 & 8) == 0 && (v119 & 0x400) == 0 )
    {
      v121 = 0;
      v120 = (v119 & 4) != 0;
      goto LABEL_183;
    }
    v120 = 0;
  }
  else
  {
    v120 = 1;
  }
  v121 = 2;
LABEL_183:
  v122 = (*(unsigned __int8 *)(a1 + 592) >> 5) & 1;
  if ( (*(_BYTE *)(a1 + 592) & 0x40) != 0 )
    v122 = (*(unsigned __int8 *)(a1 + 592) >> 5) & 1 | 2;
  if ( v120 )
    LOBYTE(v122) = v122 | 4;
  if ( v121 )
    LOBYTE(v122) = v122 | 8;
  v123 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  v124 = *(_QWORD *)a1;
  if ( v123 )
    v125 = (*(__int64 (__fastcall **)(__int64))(v124 + 40))(a1);
  else
    v125 = (*(__int64 (__fastcall **)(__int64))(v124 + 32))(a1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180394D08, 0LL, 0LL) )
    v126 = (*((_QWORD *)qword_180394D08 + 103) & v125) != 0;
  else
    v126 = 0;
  v127 = v122 | 0x10;
  if ( !v126 )
    v127 = v122;
  if ( !IsPersonalizationEnabled )
    v127 |= 0x20u;
  if ( *(_BYTE *)(a2 + 6792) )
    v127 |= 0x40u;
  v128 = *(_BYTE *)(a1 + 594);
  v214 = (v128 >> 2) & 1;
  LOBYTE(v413) = *(_BYTE *)(a2 + 14);
  BYTE1(v413) = *(_BYTE *)(a2 + 216);
  BYTE2(v413) = v118;
  v129 = v127 | 0x80;
  if ( (v128 & 1) == 0 )
    v129 = v127;
  BYTE3(v413) = v129;
  BYTE4(v413) = v214;
  *(_WORD *)((char *)&v413 + 5) = 0;
  HIBYTE(v413) = 0;
  Src = v413;
  v277[0] = (__int64)L"flags";
  v277[1] = 5LL;
  JsonBuilder::AddValue((char **)(a1 + 8), &v342, 0, v94, (char **)v277, 0xF6u, 8u, (char *)&Src);
  if ( (*(_BYTE *)(a1 + 593) & 2) != 0 )
  {
    v130 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v414, *(_DWORD *)(a1 + 588));
    std::wstring::wstring((char *)v401, v130, v414);
    v131 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v415, *(_DWORD *)(a1 + 584));
    std::wstring::wstring((char *)v400, v131, v415);
    v132 = std::wstring::append(v400, L":");
    v394[0] = *(_OWORD *)v132;
    v394[1] = *((_OWORD *)v132 + 1);
    v132[2] = 0LL;
    v132[3] = (char *)7;
    *(_WORD *)v132 = 0;
    v133 = v10 | 0xF80;
    v206 = v133;
    std::operator+<wchar_t>((__int64)v388, v394, (unsigned __int64 *)v401);
    std::wstring::_Tidy_deallocate((char **)v394);
    std::wstring::_Tidy_deallocate(v400);
    std::wstring::_Tidy_deallocate(v401);
    v134 = (char *)v388;
    if ( v388[3] >= (void *)8 )
      v134 = (char *)v388[0];
    v278[0] = (__int64)L"mon";
    v278[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v343, a1 + 8, 0, v94, (char **)v278, v134);
    std::wstring::_Tidy_deallocate((char **)v388);
  }
  else
  {
    v133 = v206;
  }
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a2 + 6032)
    && (unsigned __int8)(*(_BYTE *)(a1 + 280) - 1) > 1u )
  {
    LODWORD(v215[1]) = *(unsigned __int8 *)(a1 + 592);
    if ( *(_BYTE *)(a1 + 276) && *(_BYTE *)(a1 + 278) )
    {
      v138 = *(unsigned __int8 *)(a1 + 282);
      v139 = (unsigned int)*(char *)(a1 + 279);
      v140 = (unsigned int)*(char *)(a1 + 277);
      std::wstring::wstring((char **)&v369, word_1802F4BE8);
      v371 = 0x200000;
      v372 = 0LL;
      v310 = *((__m128i *)&Microsoft::Diagnostics::AsimovSharedPartAState::k_storageBufferTypeStrings + v138);
      Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&v369, &v310, v141, v142);
      v311 = *((__m128i *)&Microsoft::Diagnostics::AsimovSharedPartAState::k_latencyStrings + (unsigned int)v139);
      Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&v369, &v311, v143, v144);
      v312 = *((__m128i *)&Microsoft::Diagnostics::AsimovSharedPartAState::k_persistenceStrings + (unsigned int)v140);
      Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&v369, &v312, v145, v146);
      Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)&v369, L":");
      Microsoft::Diagnostics::WideStringStream::operator<<(
        &v369,
        _InterlockedIncrement64((volatile signed __int64 *)(a2
                                                          + 16 * (v140 + 2 * (v138 + v139 + 2LL * v138))
                                                          + 4 * (v215[1] & 2 | 0x61CLL))));
      v147 = (char *)v369;
      v395[0] = v369;
      v148 = v370;
      v395[1] = v370;
      v370 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v369) = 0;
      v133 = v206 | 0x1000;
      std::wstring::_Tidy_deallocate((char **)&v369);
      v149 = (char *)v395;
      if ( _mm_srli_si128(v148, 8).m128i_u64[0] >= 8 )
        v149 = v147;
      v279[0] = (__int64)L"bSeq";
      v279[1] = 4LL;
      v94 = v209;
      JsonImplementType<wchar_t *>::AddValue(&v344, a1 + 8, 0, v209, (char **)v279, v149);
      std::wstring::_Tidy_deallocate((char **)v395);
      goto LABEL_215;
    }
    gsl::details::terminate(v136, v135, v137);
LABEL_316:
    v325 = 0LL;
    v326 = 0LL;
    Concurrency::invalid_operation::invalid_operation((Concurrency::invalid_operation *)&v325);
    gsl::details::terminate(v201, v200, v202);
    __debugbreak();
  }
LABEL_215:
  v150 = a6;
  if ( a6 && (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a2 + 5808) )
  {
    v151 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    v280[0] = (__int64)L"providerGuid";
    v280[1] = 12LL;
    JsonBuilder::AddValue((char **)(a1 + 8), &v345, 0, v94, (char **)v280, 0xFBu, 0x10u, v151);
    ProviderBinaryPath = Microsoft::Diagnostics::WmiBinaryPathHandler::GetProviderBinaryPath(
                           (std::_Mutex_base *)&unk_180394CA8,
                           (__int64)v411,
                           (unsigned __int64)v151);
    if ( *(_QWORD *)(ProviderBinaryPath + 24) >= 8uLL )
      ProviderBinaryPath = *(_QWORD *)ProviderBinaryPath;
    v281[0] = (__int64)L"loggingBinary";
    v281[1] = 13LL;
    JsonImplementType<wchar_t *>::AddValue(&v346, a1 + 8, 0, v94, (char **)v281, (char *)ProviderBinaryPath);
    std::wstring::_Tidy_deallocate(&v412);
    std::wstring::_Tidy_deallocate(v411);
    v150 = a6;
  }
  if ( (unsigned __int16)(dword_180394E7E - 3) > 1u )
  {
    Microsoft::Diagnostics::EnterpriseData::GetCommercialId((__int64)xmmword_180394D80, (__int64)v383);
    if ( v150 && v383[2] )
    {
      v282.m128i_i64[0] = (__int64)L"m365a";
      v282.m128i_i64[1] = 5LL;
      v313 = v282;
      v314 = *v212;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)v315, (__int64)&v314, &v313);
      v153 = (char *)v383;
      if ( v383[3] >= (void *)8 )
        v153 = (char *)v383[0];
      v283[0] = (__int64)L"enrolledTenantId";
      v283[1] = 16LL;
      JsonImplementType<wchar_t *>::AddValue(&v347, a1 + 8, 0, (__int64)v315, (char **)v283, v153);
    }
    std::wstring::_Tidy_deallocate((char **)v383);
  }
  v154 = *(_DWORD *)(a2 + 448);
  v216 = v154;
  if ( v150 && v154 )
  {
    v284[0] = (__int64)L"wsId";
    v284[1] = 4LL;
    JsonBuilder::AddValue((char **)(a1 + 8), &v348, 0, v94, (char **)v284, 0xF6u, 4u, (char *)&v216);
  }
  v155 = *(_WORD *)(a2 + 452);
  LOWORD(v210) = v155;
  if ( v150 && v155 )
  {
    v285[0] = (__int64)L"wcmp";
    v285[1] = 4LL;
    JsonBuilder::AddValue((char **)(a1 + 8), &v349, 0, v94, (char **)v285, 0xF6u, 2u, (char *)&v210);
  }
  v156 = *(_DWORD *)(a2 + 8);
  v217 = v156;
  if ( v150 && v156 )
  {
    v286[0] = (__int64)L"wPId";
    v286[1] = 4LL;
    JsonBuilder::AddValue((char **)(a1 + 8), &v350, 0, v94, (char **)v286, 0xF6u, 4u, (char *)&v217);
  }
  v157 = _Mtx_lock((_Mtx_t)(a2 + 6640));
  if ( v157 )
  {
    std::_Throw_C_error(v157);
    __debugbreak();
  }
  v158 = *(_BYTE *)(a2 + 6720);
  v159 = _Mtx_unlock((_Mtx_t)(a2 + 6640));
  if ( v159 )
    std::_Throw_C_error(v159);
  if ( v158 )
  {
    v160 = &unk_180392B60;
    if ( *(_QWORD *)(a1 + 488) )
      v160 = *(_QWORD **)(a1 + 488);
    if ( !v160[2] )
    {
      v287.m128i_i64[0] = (__int64)L"xbl";
      v287.m128i_i64[1] = 3LL;
      v316 = v287;
      v317 = *v212;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)v235, (__int64)&v317, &v316);
      v300[2] = a2 + 6640;
      v161 = _Mtx_lock((_Mtx_t)(a2 + 6640));
      if ( v161 )
        std::_Throw_C_error(v161);
      v162 = std::wstring::wstring((__int64)v407, a2 + 6760);
      v163 = _Mtx_unlock((_Mtx_t)(a2 + 6640));
      if ( v163 )
        std::_Throw_C_error(v163);
      v165 = *(char **)(v162 + 16);
      if ( *(_QWORD *)(v162 + 24) >= 8uLL )
        v162 = *(_QWORD *)v162;
      v288[0] = (char *)v162;
      v288[1] = v165;
      *(_QWORD *)v289 = L"sbx";
      v290 = 3LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v351,
        (_DWORD *)(a1 + 8),
        v164,
        (__int64)v235,
        (__int64)v289,
        v288);
      v210 = v133 & 0xFFFFDFFF;
      std::wstring::_Tidy_deallocate(v407);
      if ( (unsigned __int8)(*(_BYTE *)(a1 + 280) - 1) > 1u )
      {
        v300[3] = a2 + 6640;
        v166 = _Mtx_lock((_Mtx_t)(a2 + 6640));
        if ( v166 )
          std::_Throw_C_error(v166);
        if ( !*(_QWORD *)(a2 + 6744) )
        {
          v221 = 0LL;
          DeviceId = XblAuthConfig::GetDeviceId(&v221, v167, v168);
          v171 = v221;
          if ( DeviceId >= 0 )
          {
            if ( v221 )
              std::wstring::assign((void **)(a2 + 6728), v221);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              753LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
              (const char *)(unsigned int)DeviceId);
          }
          if ( v171 )
            wil::details::FreeProcessHeap((wil::details *)v171, v170);
        }
        std::wstring::wstring((__int64)v373, a2 + 6728);
        v172 = _Mtx_unlock((_Mtx_t)(a2 + 6640));
        if ( v172 )
          std::_Throw_C_error(v172);
        if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
        {
          v318 = *(_OWORD *)gslp::container_to_bytes<std::wstring>(&v352, (__int64)v373, v173);
          v174 = PiiHash(v211, (__int64)&v318);
          std::_Integral_to_string<wchar_t,unsigned __int64>((char *)v402, v174);
          v175 = std::operator+<wchar_t>((__int64)v408, (__int64)L"d:", v402);
          std::wstring::operator=((__int64)v373, v175);
          std::wstring::_Tidy_deallocate(v408);
          std::wstring::_Tidy_deallocate(v402);
        }
        if ( v373[2] )
        {
          v176 = (char *)v373;
          if ( v373[3] >= (void *)8 )
            v176 = (char *)v373[0];
          v291[0] = (__int64)L"did";
          v291[1] = 3LL;
          JsonImplementType<wchar_t *>::AddValue(&v353, a1 + 8, 0, (__int64)v235, (char **)v291, v176);
        }
        std::wstring::_Tidy_deallocate((char **)v373);
      }
      if ( *(_BYTE *)(a2 + 48) == 1
        || (v177 = (_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1), *v177 == 1404538822)
        && v177[1] == 1161749337
        && v177[2] == -190447991
        && v177[3] == -213188635 )
      {
        v178 = (*(_BYTE *)(a1 + 592) & 2) != 0;
        v179 = (unsigned __int8)(*(_BYTE *)(a1 + 280) - 1) <= 1u;
        std::wstring::wstring((char **)&v374, word_1802F4BE8);
        v376 = 0x200000;
        v377 = 0LL;
        v208 = 1;
        v180 = v179
            || (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v230, 0) & 0x1000) == 0;
        v225[0] = &v374;
        v225[1] = &v208;
        v226 = v180;
        v227 = v178;
        v228 = v211;
        v181 = *(__int64 **)(a1 + 512);
        for ( i = *(__int64 **)(a1 + 504); i != v181; i += 5 )
        {
          v183 = i[2];
          if ( v183 )
          {
            v184 = i;
            if ( (unsigned __int64)i[3] >= 8 )
              v184 = (__int64 *)*i;
            *(_QWORD *)&v292 = v184;
            *((_QWORD *)&v292 + 1) = v183;
            v319 = v292;
            lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()((__int64)v225, &v319, 0);
            for ( j = 0; j < *((_DWORD *)i + 8); ++j )
            {
              v186 = i[2];
              v187 = i;
              if ( (unsigned __int64)i[3] >= 8 )
                v187 = (__int64 *)*i;
              *(_QWORD *)&v293 = v187;
              *((_QWORD *)&v293 + 1) = v186;
              v320 = v293;
              lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()((__int64)v225, &v320, 1);
            }
          }
        }
        *(_OWORD *)v384 = v374;
        v188 = v375.m128i_i64[0];
        v385 = v375;
        v375 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v374) = 0;
        std::wstring::_Tidy_deallocate((char **)&v374);
        if ( v188 )
        {
          v189 = (char *)v384;
          if ( v385.m128i_i64[1] >= 8uLL )
            v189 = (char *)v384[0];
          v294[0] = (__int64)L"xid";
          v294[1] = 3LL;
          JsonImplementType<wchar_t *>::AddValue(&v354, a1 + 8, 0, (__int64)v235, (char **)v294, v189);
        }
        std::wstring::_Tidy_deallocate((char **)v384);
      }
    }
  }
  v190 = v212;
  if ( a6 )
  {
    v295.m128i_i64[0] = (__int64)L"loc";
    v295.m128i_i64[1] = 3LL;
    v321 = v295;
    v322 = *v212;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)v298, (__int64)&v322, &v321);
    if ( byte_180394F81 )
    {
      v191 = Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(v409);
      if ( *((_QWORD *)v191 + 3) >= 8uLL )
        v191 = *(_OWORD **)v191;
      v296[0] = (__int64)L"tz";
      v296[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(&v355, a1 + 8, 0, (__int64)v298, (char **)v296, (char *)v191);
      v192 = (char **)v409;
    }
    else
    {
      v193 = Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(v410);
      if ( *((_QWORD *)v193 + 3) >= 8uLL )
        v193 = *(_OWORD **)v193;
      v297[0] = (__int64)L"timeZone";
      v297[1] = 8LL;
      JsonImplementType<wchar_t *>::AddValue(&v356, a1 + 8, 0, (__int64)v298, (char **)v297, (char *)v193);
      v192 = (char **)v410;
    }
    std::wstring::_Tidy_deallocate(v192);
  }
  if ( *(_BYTE *)(a2 + 320) )
  {
    v299.m128i_i64[0] = (__int64)L"azureHost";
    v299.m128i_i64[1] = 9LL;
    v323 = v299;
    v324 = *v190;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, (__int64)v236, (__int64)&v324, &v323);
    std::wstring::wstring((__int64)v403, a2 + 224);
    v194 = v403[2] != 0LL;
    std::wstring::_Tidy_deallocate(v403);
    if ( v194 )
    {
      std::wstring::wstring((__int64)v389, a2 + 224);
      v195 = (char *)v389;
      if ( v389[3] >= (void *)8 )
        v195 = (char *)v389[0];
      v300[0] = (__int64)L"nodeId";
      v300[1] = 6LL;
      JsonImplementType<wchar_t *>::AddValue(&v357, a1 + 8, 0, (__int64)v236, (char **)v300, v195);
      std::wstring::_Tidy_deallocate((char **)v389);
    }
    std::wstring::wstring((__int64)v404, a2 + 256);
    v196 = v404[2] != 0LL;
    std::wstring::_Tidy_deallocate(v404);
    if ( v196 )
    {
      std::wstring::wstring((__int64)v390, a2 + 256);
      v197 = (char *)v390;
      if ( v390[3] >= (void *)8 )
        v197 = (char *)v390[0];
      v240[0] = (__int64)L"ccOsVer";
      v240[1] = 7LL;
      JsonImplementType<wchar_t *>::AddValue(&v358, a1 + 8, 0, (__int64)v236, (char **)v240, v197);
      std::wstring::_Tidy_deallocate((char **)v390);
    }
    std::wstring::wstring((__int64)v405, a2 + 288);
    v198 = v405[2] != 0LL;
    std::wstring::_Tidy_deallocate(v405);
    if ( v198 )
    {
      std::wstring::wstring((__int64)v391, a2 + 288);
      v199 = (char *)v391;
      if ( v391[3] >= (void *)8 )
        v199 = (char *)v391[0];
      v241[0] = (__int64)L"ccsOsVer";
      v241[1] = 8LL;
      JsonImplementType<wchar_t *>::AddValue(&v359, a1 + 8, 0, (__int64)v236, (char **)v241, v199);
      std::wstring::_Tidy_deallocate((char **)v391);
    }
  }
  std::wstring::_Tidy_deallocate((char **)v362);
}
