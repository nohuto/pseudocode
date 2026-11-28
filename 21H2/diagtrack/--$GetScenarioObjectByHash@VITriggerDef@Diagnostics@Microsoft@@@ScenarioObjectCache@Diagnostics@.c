/*
 * XREFs of ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180051F50
 * Callers:
 *     ?IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@5@@Z @ 0x18001F220 (-IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001F8CC (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18005001C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180050A88 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x180056708 (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180056E38 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1801142A0 (-CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x180001BF0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F3C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800667C8 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180085C30 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@2@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18008BC10 (-lower_bound@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjec.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D0C0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18008DAA0 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ??$_Insert_unverified@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@1@@Z @ 0x18008DDD4 (--$_Insert_unverified@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMa.c)
 *     ??$_Insert@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAUCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@Z @ 0x180115384 (--$_Insert@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@-$list@UCacheListEntry@Sc.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x180115598 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ?pop_back@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180121984 (-pop_back@-$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V-$allocator@UCacheL.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITriggerDef>(
        char *a1,
        _QWORD *a2,
        unsigned __int16 *a3)
{
  int v6; // eax
  _QWORD *v7; // r13
  unsigned __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // r8
  ULONGLONG v11; // rdx
  ULONGLONG v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 *v18; // r12
  __int64 v19; // rax
  __int64 v20; // rdx
  signed __int32 v21; // eax
  volatile signed __int32 *v22; // rsi
  ULONGLONG v23; // r10
  __int64 *v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  std::_Ref_count_base **v30; // rcx
  ULONGLONG v31; // rbx
  int v32; // eax
  _QWORD *result; // rax
  __int64 v34; // rax
  __int64 v35; // rdi
  unsigned __int16 v36; // ax
  __int64 v37; // rcx
  std::_Ref_count_base *v38; // rax
  volatile signed __int32 *v39; // r12
  std::_Ref_count_base *v40; // rcx
  std::_Ref_count_base *v41; // rcx
  std::_Ref_count_base *v42; // rax
  std::_Ref_count_base *v43; // rcx
  std::_Ref_count_base *v44; // rcx
  ULONGLONG v45; // r12
  __int64 v46; // rbx
  unsigned __int64 v47; // rbx
  unsigned __int64 v48; // r12
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // r10
  ULONGLONG v54; // r11
  ULONGLONG v55; // rsi
  ULONGLONG v56; // rax
  ULONGLONG v57; // rbx
  __int64 v58; // rcx
  ULONGLONG v59; // rbx
  ULONGLONG v60; // rcx
  __int64 *v61; // r13
  unsigned __int8 v62; // si
  char *v63; // rdx
  unsigned __int64 v64; // rsi
  ULONGLONG v65; // r12
  ULONGLONG v66; // rbx
  unsigned __int64 v67; // r11
  unsigned __int64 v68; // rsi
  ULONGLONG v69; // r10
  ULONGLONG v70; // rbx
  unsigned __int64 v71; // r9
  unsigned __int64 v72; // r11
  ULONGLONG v73; // r8
  ULONGLONG v74; // r10
  ULONGLONG v75; // rdx
  ULONGLONG v76; // r9
  ULONGLONG v77; // rcx
  ULONGLONG v78; // r8
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // rdx
  unsigned __int64 v81; // rcx
  ULONGLONG v82; // r12
  ULONGLONG v83; // rax
  unsigned __int64 v84; // rsi
  unsigned __int64 v85; // r12
  __int64 v86; // rbx
  __int64 v87; // r13
  unsigned __int64 v88; // r11
  unsigned __int64 v89; // rsi
  ULONGLONG v90; // r10
  ULONGLONG v91; // rbx
  ULONGLONG v92; // r9
  ULONGLONG v93; // r11
  __int64 v94; // r8
  __int64 v95; // r10
  unsigned __int64 v96; // rdx
  unsigned __int64 v97; // r9
  unsigned __int64 v98; // rcx
  unsigned __int64 v99; // r8
  __int64 v100; // rax
  __int64 v101; // rdx
  unsigned __int64 v102; // rcx
  unsigned __int64 v103; // r12
  unsigned __int64 v104; // rax
  __int64 v105; // r13
  unsigned __int64 v106; // rsi
  unsigned __int64 v107; // r12
  __int64 v108; // rbx
  __int64 v109; // r11
  __int64 v110; // r10
  __int64 v111; // r9
  __int64 v112; // r8
  __int64 v113; // rdx
  unsigned __int64 v114; // rcx
  __int64 v115; // rcx
  __int64 v116; // rax
  __int64 *v117; // rax
  __int64 v118; // rax
  wil *v119; // rcx
  unsigned int v120; // eax
  _QWORD *v121; // rax
  unsigned __int16 v122[8]; // [rsp+30h] [rbp-368h] BYREF
  unsigned __int64 v123; // [rsp+40h] [rbp-358h]
  unsigned __int64 v124; // [rsp+50h] [rbp-348h]
  std::_Ref_count_base *v125[2]; // [rsp+60h] [rbp-338h]
  unsigned __int16 v126; // [rsp+70h] [rbp-328h] BYREF
  unsigned __int16 v127; // [rsp+78h] [rbp-320h] BYREF
  unsigned __int64 v128; // [rsp+80h] [rbp-318h] BYREF
  std::_Ref_count_base *v129[2]; // [rsp+90h] [rbp-308h] BYREF
  ULONGLONG v130; // [rsp+A0h] [rbp-2F8h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+A8h] [rbp-2F0h] BYREF
  ULONGLONG v132; // [rsp+B0h] [rbp-2E8h]
  unsigned __int64 v133; // [rsp+B8h] [rbp-2E0h] BYREF
  unsigned __int64 v134; // [rsp+C0h] [rbp-2D8h] BYREF
  unsigned __int64 v135; // [rsp+C8h] [rbp-2D0h] BYREF
  ULONGLONG v136; // [rsp+D0h] [rbp-2C8h]
  unsigned __int64 v137; // [rsp+D8h] [rbp-2C0h] BYREF
  std::_Ref_count_base *v138[2]; // [rsp+E0h] [rbp-2B8h] BYREF
  _QWORD *v139; // [rsp+F0h] [rbp-2A8h]
  __int64 v140; // [rsp+F8h] [rbp-2A0h] BYREF
  _Mtx_t v141; // [rsp+100h] [rbp-298h]
  unsigned __int16 *v142; // [rsp+110h] [rbp-288h]
  _Mtx_t v143; // [rsp+120h] [rbp-278h]
  char v144; // [rsp+128h] [rbp-270h]
  _QWORD *v145; // [rsp+130h] [rbp-268h]
  __int64 v146; // [rsp+138h] [rbp-260h]
  ULONGLONG v147[2]; // [rsp+140h] [rbp-258h] BYREF
  __int128 v148; // [rsp+150h] [rbp-248h] BYREF
  std::_Ref_count_base *v149; // [rsp+160h] [rbp-238h]
  std::_Ref_count_base *v150; // [rsp+168h] [rbp-230h]
  ULONGLONG v151; // [rsp+170h] [rbp-228h]
  __int64 v152; // [rsp+178h] [rbp-220h]
  __int64 v153; // [rsp+180h] [rbp-218h]
  __int64 v154; // [rsp+188h] [rbp-210h]
  __int128 v155; // [rsp+190h] [rbp-208h] BYREF
  char v156[8]; // [rsp+1A0h] [rbp-1F8h] BYREF
  std::_Ref_count_base *v157; // [rsp+1A8h] [rbp-1F0h]
  __int128 v158; // [rsp+1B0h] [rbp-1E8h] BYREF
  char v159[8]; // [rsp+1C0h] [rbp-1D8h] BYREF
  std::_Ref_count_base *v160; // [rsp+1C8h] [rbp-1D0h]
  __int128 v161; // [rsp+1D0h] [rbp-1C8h] BYREF
  char v162[8]; // [rsp+1E0h] [rbp-1B8h] BYREF
  std::_Ref_count_base *v163; // [rsp+1E8h] [rbp-1B0h]
  char v164[8]; // [rsp+1F0h] [rbp-1A8h] BYREF
  std::_Ref_count_base *v165; // [rsp+1F8h] [rbp-1A0h]
  __int64 v166; // [rsp+200h] [rbp-198h]
  __int128 v167; // [rsp+210h] [rbp-188h]
  __int64 v168; // [rsp+220h] [rbp-178h] BYREF
  __int64 v169; // [rsp+228h] [rbp-170h]
  __int64 v170; // [rsp+230h] [rbp-168h]
  __int64 v171; // [rsp+238h] [rbp-160h]
  __int64 v172; // [rsp+240h] [rbp-158h]
  __int64 v173; // [rsp+248h] [rbp-150h]
  __int64 v174; // [rsp+250h] [rbp-148h]
  __int64 v175; // [rsp+258h] [rbp-140h]
  __int64 v176; // [rsp+260h] [rbp-138h]
  __int64 v177; // [rsp+268h] [rbp-130h]
  __int64 v178; // [rsp+270h] [rbp-128h]
  __int64 v179; // [rsp+278h] [rbp-120h]
  char v180; // [rsp+280h] [rbp-118h] BYREF
  unsigned __int64 v181; // [rsp+2E0h] [rbp-B8h]
  unsigned __int64 v182; // [rsp+2E8h] [rbp-B0h]
  unsigned __int64 v183; // [rsp+2F0h] [rbp-A8h]
  unsigned __int64 v184; // [rsp+2F8h] [rbp-A0h]
  unsigned __int64 v185; // [rsp+300h] [rbp-98h]
  ULONGLONG v186; // [rsp+308h] [rbp-90h]
  unsigned __int64 v187; // [rsp+310h] [rbp-88h]
  ULONGLONG v188; // [rsp+318h] [rbp-80h]
  ULONGLONG v189; // [rsp+320h] [rbp-78h]
  ULONGLONG v190; // [rsp+328h] [rbp-70h]
  unsigned __int64 v191; // [rsp+330h] [rbp-68h]
  __int64 v192; // [rsp+338h] [rbp-60h]
  unsigned __int64 v193; // [rsp+340h] [rbp-58h]
  unsigned __int8 v194; // [rsp+348h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v141 = (_Mtx_t)a1;
  v139 = a2;
  v142 = a3;
  v143 = (_Mtx_t)a1;
  v144 = 0;
  v6 = _Mtx_lock((_Mtx_t)a1);
  try
  {
    if ( v6 )
    {
      std::_Throw_C_error(v6);
LABEL_81:
      std::_Throw_C_error(v32);
LABEL_82:
      std::_Xlength_error("list<T> too long");
    }
    v144 = 1;
    v7 = a1 + 96;
    v193 = 0LL;
    v194 = 0;
    v181 = 0LL;
    v182 = 0LL;
    v126 = *a3;
    SpookyHash::Update((SpookyHash *)&v168, &v126, 2uLL);
    v140 = *((_QWORD *)a3 + 1);
    SpookyHash::Update((SpookyHash *)&v168, &v140, 8uLL);
    if ( v193 >= 0xC0 )
    {
      LOBYTE(v122[0]) = v194;
      v45 = v181;
      v123 = v182;
      v133 = v183;
      v124 = v183;
      v134 = v184;
      v135 = v185;
      v136 = v186;
      v137 = v187;
      v130 = v188;
      UnbiasedTime = v189;
      v132 = v190;
      v128 = v191;
      v46 = v192;
      if ( v194 < 0x60u )
      {
        v62 = v122[0];
        v61 = &v168;
      }
      else
      {
        v47 = v123 + ((v168 + v181) ^ v192);
        v48 = (v124 ^ v191) + ((v169 + v123) ^ __ROL8__(v168 + v181, 11));
        v49 = v170 + (v124 ^ v191);
        v123 = (v47 ^ v184) + (v49 ^ __ROL8__(v169 + v123, 32));
        v50 = v171 + (v47 ^ v184);
        v133 = (v48 ^ v185) + (v50 ^ __ROL8__(v49, 43));
        v51 = v172 + (v48 ^ v185);
        v134 = (v123 ^ v186) + (v51 ^ __ROL8__(v50, 31));
        v52 = v173 + (v123 ^ v186);
        v135 = (v133 ^ v187) + (v52 ^ __ROL8__(v51, 17));
        v53 = v174 + (v133 ^ v187);
        v136 = (v134 ^ v188) + (v53 ^ __ROL8__(v52, 28));
        v54 = v175 + (v134 ^ v188);
        v137 = (v135 ^ v189) + (v54 ^ __ROL8__(v53, 39));
        v55 = v176 + (v135 ^ v189);
        v130 = (v136 ^ v132) + (v55 ^ __ROL8__(v54, 57));
        v56 = v177 + (v136 ^ v132);
        v57 = v130 ^ v47;
        UnbiasedTime = (v137 ^ v128) + (v56 ^ __ROL8__(v55, 55));
        v58 = v178 + (v137 ^ v128);
        v45 = UnbiasedTime ^ v48;
        v132 = v57 + (v58 ^ __ROL8__(v56, 54));
        v59 = v179 + v57;
        v123 ^= v132;
        v60 = v59 ^ __ROL8__(v58, 22);
        v46 = __ROL8__(v59, 46);
        v128 = v45 + v60;
        v61 = (__int64 *)&v180;
        v62 = LOBYTE(v122[0]) - 96;
      }
      memset_0((char *)v61 + v62, 0, 96LL - v62);
      *((_BYTE *)v61 + 95) = v62;
      v63 = (char *)(v61[1] + v123);
      v124 = (unsigned __int64)&v63[v61[11] + v46];
      v64 = v124 ^ (v133 + v61[2]);
      v65 = v64 + *v61 + v45;
      v66 = v65 ^ (v134 + v61[3]);
      v123 = v66 + __ROL8__(v63, 44);
      v67 = v123 ^ (v135 + v61[4]);
      v68 = v67 + __ROL8__(v64, 15);
      v69 = v68 ^ (v136 + v61[5]);
      v70 = v69 + __ROL8__(v66, 34);
      v71 = v70 ^ (v137 + v61[6]);
      v72 = v71 + __ROL8__(v67, 21);
      v73 = v72 ^ (v130 + v61[7]);
      v74 = v73 + __ROL8__(v69, 38);
      v75 = v74 ^ (UnbiasedTime + v61[8]);
      v76 = v75 + __ROL8__(v71, 33);
      v77 = v76 ^ (v132 + v61[9]);
      v78 = v77 + __ROL8__(v73, 10);
      v79 = v78 ^ (v128 + v61[10]);
      v80 = v79 + __ROL8__(v75, 13);
      v124 ^= v80;
      v81 = v124 + __ROL8__(v77, 38);
      v82 = v81 ^ v65;
      v83 = v82 + __ROL8__(v79, 53);
      v124 = (v83 ^ v123) + __ROL8__(v124, 42);
      v84 = v124 ^ v68;
      v85 = v84 + __ROL8__(v82, 54);
      v86 = v85 ^ v70;
      v87 = v86 + __ROL8__(v83 ^ v123, 44);
      v88 = v87 ^ v72;
      v89 = v88 + __ROL8__(v84, 15);
      v90 = v89 ^ v74;
      v91 = v90 + __ROL8__(v86, 34);
      v92 = v91 ^ v76;
      v93 = v92 + __ROL8__(v88, 21);
      v94 = v93 ^ v78;
      v95 = v94 + __ROL8__(v90, 38);
      v96 = v95 ^ v80;
      v97 = v96 + __ROL8__(v92, 33);
      v98 = v97 ^ v81;
      v99 = v98 + __ROL8__(v94, 10);
      v100 = v99 ^ v83;
      v101 = v100 + __ROL8__(v96, 13);
      v124 ^= v101;
      v102 = v124 + __ROL8__(v98, 38);
      v103 = v102 ^ v85;
      v104 = v103 + __ROL8__(v100, 53);
      v105 = v104 ^ v87;
      v124 = v105 + __ROL8__(v124, 42);
      v106 = v124 ^ v89;
      v107 = v106 + __ROL8__(v103, 54);
      v108 = v107 ^ v91;
      v109 = (v108 + __ROL8__(v105, 44)) ^ v93;
      v110 = (v109 + __ROL8__(v106, 15)) ^ v95;
      v111 = (v110 + __ROL8__(v108, 34)) ^ v97;
      v112 = (v111 + __ROL8__(v109, 21)) ^ v99;
      v113 = (v112 + __ROL8__(v110, 38)) ^ v101;
      v114 = (v113 + __ROL8__(v111, 33)) ^ v102;
      v8 = __ROL8__(
             (((((v114 + __ROL8__(v112, 10)) ^ v104) + __ROL8__(v113, 13)) ^ v124) + __ROL8__(v114, 38)) ^ v107,
             54);
      v128 = v8;
      v7 = a1 + 96;
    }
    else
    {
      v128 = v181;
      v137 = v182;
      SpookyHash::Short(&v168, v193, &v128, &v137);
      v8 = v128;
    }
    v9 = 16 * (v8 & v7[6]);
    v10 = v7[3];
    v11 = *(_QWORD *)(v10 + v9);
    v12 = v11;
    v13 = v9 + 8;
    v14 = v7[1];
    while ( 1 )
    {
      v15 = v11 == v14 ? v7[1] : **(_QWORD **)(v10 + v13);
      if ( v12 == v15 )
        break;
      if ( *(_WORD *)(v12 + 16) == *a3 && *(_QWORD *)(v12 + 24) == *((_QWORD *)a3 + 1) )
      {
        v136 = v12;
        v16 = v12;
        goto LABEL_13;
      }
      v12 = *(_QWORD *)v12;
    }
    v12 = v7[1];
    v136 = v12;
    v16 = v14;
LABEL_13:
    if ( v16 == v14 )
    {
      v17 = *(_QWORD *)v14;
      if ( v7[2] == 0x492492492492492LL )
        goto LABEL_82;
      v132 = *(_QWORD *)(v17 + 8);
      v18 = (__int64 *)v132;
      v145 = v7 + 1;
      v146 = 0LL;
      v19 = std::_Allocate<16,std::_Default_allocate_traits,0>(56LL);
      v146 = v19;
      v124 = (unsigned __int64)a3;
      *(_OWORD *)(v19 + 16) = *(_OWORD *)a3;
      *(_QWORD *)(v19 + 32) = 0LL;
      *(_QWORD *)(v19 + 40) = 0LL;
      *(_QWORD *)(v19 + 48) = 0LL;
      *(_QWORD *)v19 = v17;
      *(_QWORD *)(v19 + 8) = v18;
      ++v7[2];
      *(_QWORD *)(v17 + 8) = v19;
      *v18 = v19;
      std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Insert_unverified<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>>>(
        v7,
        v147,
        *(_QWORD *)v7[1] + 16LL);
      v12 = v147[0];
    }
    else
    {
      v147[0] = v12;
    }
    *(_OWORD *)v125 = 0LL;
    v20 = *(_QWORD *)(v12 + 40);
    if ( v20 )
    {
      while ( 1 )
      {
        v21 = *(_DWORD *)(v20 + 8);
        if ( !v21 )
          break;
        v14 = (unsigned int)(v21 + 1);
        if ( v21 == _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 8), v14, v21) )
        {
          v125[0] = *(std::_Ref_count_base **)(v12 + 32);
          v22 = *(volatile signed __int32 **)(v12 + 40);
          v125[1] = (std::_Ref_count_base *)v22;
          goto LABEL_21;
        }
      }
    }
    v22 = (volatile signed __int32 *)v125[1];
LABEL_21:
    if ( v125[0] )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_18038C240 & 8) != 0 && (qword_18038C248 & 8) == qword_18038C248 )
      {
        v127 = *a3;
        v134 = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          v14,
          (int)&unk_18033AE95,
          v10,
          v13,
          (__int64)&v134,
          (__int64)&v127);
      }
      goto LABEL_23;
    }
    if ( *(_DWORD *)&CallbackContext > 4u && (qword_18038C240 & 8) != 0 && (qword_18038C248 & 8) == qword_18038C248 )
    {
      v122[0] = *a3;
      v135 = *((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
        v14,
        (int)&unk_18033AEF1,
        v10,
        v13,
        (__int64)&v135,
        (__int64)v122);
    }
    *(_OWORD *)v129 = 0LL;
    v36 = *a3;
    if ( *a3 == 2 )
    {
      v155 = *(_OWORD *)&off_1802DBAC8;
      v37 = Microsoft::Diagnostics::ITriggerDef::Create(v156, &v155);
      v38 = *(std::_Ref_count_base **)v37;
      v123 = *(_QWORD *)v37;
      v39 = *(volatile signed __int32 **)(v37 + 8);
      if ( v39 )
      {
        _InterlockedIncrement(v39 + 2);
        v39 = *(volatile signed __int32 **)(v37 + 8);
        v22 = (volatile signed __int32 *)v125[1];
      }
      v40 = v157;
    }
    else
    {
      if ( v36 != 3 )
      {
        if ( v36 != 4 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x104,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x80004005LL);
          goto LABEL_98;
        }
        v161 = *(_OWORD *)&off_1802E8C70;
        v116 = Microsoft::Diagnostics::ITriggerDef::Create(v164, &v161);
        v117 = (__int64 *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                            v162,
                            v116);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v129,
          v117);
        if ( v163 )
          std::_Ref_count_base::_Decref(v163);
        if ( v165 )
          std::_Ref_count_base::_Decref(v165);
        v118 = **((_QWORD **)&xmmword_180394E20 + 1);
        v123 = (unsigned __int64)v129[0];
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v118 + 64))(
          *((_QWORD *)&xmmword_180394E20 + 1),
          *a3,
          *((_QWORD *)a3 + 1));
        v39 = (volatile signed __int32 *)v129[1];
LABEL_60:
        v41 = (std::_Ref_count_base *)v123;
        if ( v123 )
        {
          if ( v39 )
          {
            _InterlockedIncrement(v39 + 2);
            v22 = (volatile signed __int32 *)v125[1];
            v39 = (volatile signed __int32 *)v129[1];
            v41 = v129[0];
            v123 = (unsigned __int64)v129[0];
          }
          v167 = *(_OWORD *)v129;
          (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v41 + 8LL))(v41, *((_QWORD *)a3 + 1));
          if ( v39 )
          {
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v39);
            _InterlockedIncrement(v39 + 2);
            v22 = (volatile signed __int32 *)v125[1];
            v39 = (volatile signed __int32 *)v129[1];
            v42 = v129[0];
            v123 = (unsigned __int64)v129[0];
LABEL_65:
            v125[0] = v42;
            v43 = (std::_Ref_count_base *)v22;
            v22 = v39;
            v125[1] = (std::_Ref_count_base *)v39;
            if ( v43 )
            {
              std::_Ref_count_base::_Decref(v43);
              v42 = (std::_Ref_count_base *)v123;
            }
            if ( v39 )
            {
              _InterlockedIncrement(v39 + 3);
              v22 = (volatile signed __int32 *)v125[1];
              v39 = (volatile signed __int32 *)v129[1];
              v42 = v129[0];
            }
            *(_QWORD *)(v12 + 32) = v42;
            v44 = *(std::_Ref_count_base **)(v12 + 40);
            *(_QWORD *)(v12 + 40) = v39;
            if ( v44 )
              std::_Ref_count_base::_Decwref(v44);
            v153 = *((_QWORD *)a1 + 10);
            *(_QWORD *)(v12 + 48) = v153;
            if ( v39 )
              std::_Ref_count_base::_Decref((std::_Ref_count_base *)v39);
LABEL_23:
            if ( a1[160] )
              goto LABEL_35;
            UnbiasedTime = 0LL;
            QueryUnbiasedInterruptTime(&UnbiasedTime);
            v23 = UnbiasedTime / 0x2710;
            *(_OWORD *)v138 = 0LL;
            if ( v22 )
            {
              _InterlockedIncrement(v22 + 2);
              v22 = (volatile signed __int32 *)v125[1];
            }
            *(_OWORD *)v138 = *(_OWORD *)v125;
            v130 = (ULONGLONG)v138;
            v24 = (__int64 *)*((_QWORD *)a1 + 10);
            v25 = *(__int64 **)(v12 + 48);
            if ( v25 == v24 )
            {
              v148 = *(_OWORD *)a3;
              v149 = v125[0];
              v150 = (std::_Ref_count_base *)v22;
              *(_OWORD *)v138 = 0LL;
              v151 = v23;
              v35 = *v24;
              std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::_Insert<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
                a1 + 80,
                *v24,
                &v148);
              *(_QWORD *)(v12 + 48) = *(_QWORD *)(v35 + 8);
              if ( v150 )
                std::_Ref_count_base::_Decref(v150);
              goto LABEL_31;
            }
            v26 = *v24;
            v27 = *v25;
            v28 = *(_QWORD *)(v12 + 48);
            if ( (__int64 *)v26 != v25 && v26 != v27 )
            {
              *(_QWORD *)v25[1] = v27;
              **(_QWORD **)(v27 + 8) = v26;
              **(_QWORD **)(v26 + 8) = v25;
              v29 = *(_QWORD *)(v26 + 8);
              *(_QWORD *)(v26 + 8) = *(_QWORD *)(v27 + 8);
              *(_QWORD *)(v27 + 8) = v25[1];
              v25[1] = v29;
              v28 = *(_QWORD *)(v12 + 48);
            }
            *(_QWORD *)(v28 + 48) = v23;
            v30 = (std::_Ref_count_base **)(*(_QWORD *)(v12 + 48) + 32LL);
            if ( *v30 == v138[0] )
            {
LABEL_31:
              v130 = 0LL;
              QueryUnbiasedInterruptTime(&v130);
              v31 = v130 / 0x2710;
              while ( *((_QWORD *)a1 + 11) > (unsigned __int64)*((unsigned int *)a1 + 42) )
              {
                v34 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 8LL);
                v154 = v34;
                if ( v31 - *(_QWORD *)(v34 + 48) <= *((unsigned int *)a1 + 41) )
                  break;
                v166 = v34;
                if ( *(_QWORD *)(v34 + 48) == -1LL )
                  break;
                std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::lower_bound(
                  v7,
                  &v133);
                if ( v133 != *((_QWORD *)a1 + 13) )
                {
                  v152 = *((_QWORD *)a1 + 10);
                  *(_QWORD *)(v133 + 48) = v152;
                }
                std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::pop_back(a1 + 80);
              }
              if ( v138[1] )
                std::_Ref_count_base::_Decref(v138[1]);
LABEL_35:
              *a2 = 0LL;
              a2[1] = 0LL;
              if ( v22 )
              {
                _InterlockedIncrement(v22 + 2);
                v22 = (volatile signed __int32 *)v125[1];
              }
              *a2 = v125[0];
              a2[1] = v22;
              if ( v22 )
                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v22);
              v32 = _Mtx_unlock((_Mtx_t)a1);
              if ( !v32 )
                return a2;
              goto LABEL_81;
            }
LABEL_98:
            std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
              v30,
              (__int64 *)v138);
            goto LABEL_31;
          }
        }
        else
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1D2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x80070490LL);
        }
        v42 = (std::_Ref_count_base *)v123;
        goto LABEL_65;
      }
      v158 = *(_OWORD *)&off_1802DBC48;
      v115 = Microsoft::Diagnostics::ITriggerDef::Create(v159, &v158);
      v38 = *(std::_Ref_count_base **)v115;
      v123 = *(_QWORD *)v115;
      v39 = *(volatile signed __int32 **)(v115 + 8);
      if ( v39 )
      {
        _InterlockedIncrement(v39 + 2);
        v39 = *(volatile signed __int32 **)(v115 + 8);
        v22 = (volatile signed __int32 *)v125[1];
      }
      v40 = v160;
    }
    v129[1] = (std::_Ref_count_base *)v39;
    v129[0] = v38;
    if ( v40 )
      std::_Ref_count_base::_Decref(v40);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int64))(**((_QWORD **)&xmmword_180394E20 + 1) + 64LL))(
      *((_QWORD *)&xmmword_180394E20 + 1),
      *a3,
      *((_QWORD *)a3 + 1),
      v123);
    goto LABEL_60;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)v141 + 96,
      v142);
    v120 = wil::ResultFromCaughtException(v119);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_180394E20 + 1) + 152LL))(
      *((_QWORD *)&xmmword_180394E20 + 1),
      v120);
    v121 = v139;
    *v139 = 0LL;
    v121[1] = 0LL;
    return v139;
  }
  return result;
}
