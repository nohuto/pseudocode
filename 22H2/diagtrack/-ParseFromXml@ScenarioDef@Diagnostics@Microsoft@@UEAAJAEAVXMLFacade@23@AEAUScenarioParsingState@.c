/*
 * XREFs of ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800C4070
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18001C2EC (--1-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180058270 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18006648C (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x180070B58 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x180070B98 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180071C58 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180072510 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800731DC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180073730 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180074624 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800768C0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SplitToSet@String@Utils@Diagnostics@Microsoft@@SA?AV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800B67D0 (-SplitToSet@String@Utils@Diagnostics@Microsoft@@SA-AV-$set@V-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800C3D9C (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ??$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800C3FB4 (--$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C6060 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ParseStateModel@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800C6D90 (-ParseStateModel@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDC00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D4738 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800D4870 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D62A0 (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?ConvertFilterTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VFilterType@23@@Z @ 0x1800D9A64 (-ConvertFilterTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ??$_Insert_unverified@U_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@$$QEAU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1800F43D8 (--$_Insert_unverified@U_GUID@@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_typ.c)
 *     ??$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801159E8 (--$static_pointer_cast@VGeneralTraceProfileDef@Diagnostics@Microsoft@@VITraceProfileDef@23@@std@.c)
 *     ?_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA?AU?$optional@VCategoryIdType@Diagnostics@Microsoft@@@better_enums@@G@Z @ 0x18012E4E0 (-_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA-AU-$optional@VCategoryIdType@Di.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012F1B8 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18013BA8C (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014497C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA-AU_GUID@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     ??$_Insert@U_GUID@@@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAU_GUID@@@Z @ 0x180201118 (--$_Insert@U_GUID@@@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXV-$_List_unchecked_cons.c)
 *     ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802016FC (-ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180202014 (-ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180202DEC (-ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=30
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseFromXml(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int v6; // r15d
  const wchar_t *v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  const wchar_t *v12; // rcx
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // al
  __int16 v20; // ax
  unsigned int Element; // ebx
  char **v22; // rdx
  int v23; // ebx
  __int64 v24; // r8
  Microsoft::Diagnostics::ScenarioDef *v25; // rcx
  char **v26; // rdx
  int v27; // ebx
  __int64 v28; // r8
  Microsoft::Diagnostics::ScenarioDef *v29; // rcx
  struct Microsoft::Diagnostics::ScenarioParsingState *v30; // r8
  char **v31; // rdx
  int v32; // ebx
  __int64 v33; // r8
  char **v34; // rdx
  int v35; // ebx
  __int64 v36; // r8
  char **v37; // rdx
  int v38; // ebx
  __int64 v39; // r8
  char **v40; // rdx
  int v41; // ebx
  __int64 v42; // r8
  int v43; // eax
  unsigned int v44; // ebx
  const char *v45; // r9
  __int64 result; // rax
  __int64 *v47; // r14
  __int64 *v48; // r15
  __int64 *v49; // r14
  __int64 *v50; // r15
  __int64 v51; // rdx
  volatile signed __int32 *v52; // rax
  __int64 v53; // rcx
  unsigned __int16 v54; // bx
  __int64 v55; // r13
  __int64 *v56; // r14
  __int64 *v57; // r15
  __int64 *v58; // r14
  __int64 *v59; // r15
  _QWORD *v60; // rbx
  _QWORD *v61; // r14
  __int64 (__fastcall ***v62)(_QWORD); // rdx
  volatile signed __int32 *v63; // rax
  __int64 (__fastcall ***v64)(_QWORD); // rcx
  __int64 v65; // rax
  _QWORD *v66; // rbx
  _QWORD *v67; // r14
  __int64 (__fastcall ***v68)(_QWORD); // rdx
  volatile signed __int32 *v69; // rax
  __int64 (__fastcall ***v70)(_QWORD); // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  volatile signed __int32 *v73; // rax
  __int64 v74; // rcx
  unsigned __int16 v75; // bx
  __int64 v76; // r13
  __int64 v77; // r8
  const char *v78; // r9
  void **v79; // rcx
  __int32 v80; // ebx
  __int64 v81; // r8
  __int32 v82; // eax
  __int32 v83; // ebx
  int v84; // eax
  unsigned int v85; // ebx
  __int64 v86; // rdx
  volatile signed __int32 *v87; // rax
  __int64 v88; // rcx
  int v89; // ebx
  __int64 v90; // rax
  const char *v91; // r9
  __int16 v92; // cx
  void **v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rdx
  volatile signed __int32 *v96; // rax
  __int64 v97; // rcx
  unsigned __int16 v98; // bx
  __int64 v99; // r13
  int v100; // eax
  unsigned int v101; // ebx
  int v102; // eax
  unsigned int v103; // ebx
  char v104; // bl
  void **v105; // rax
  int v106; // eax
  unsigned int v107; // ebx
  int v108; // ebx
  __int64 v109; // rcx
  __int64 v110; // r8
  const char *v111; // r9
  int v112; // eax
  int v113; // ebx
  __int64 v114; // rcx
  __int64 v115; // r8
  const char *v116; // r9
  void **v117; // rax
  void **v118; // rax
  void **v119; // rax
  void **v120; // rax
  _QWORD *v121; // rbx
  _QWORD *v122; // rax
  _QWORD *v123; // rax
  __int64 v124; // rcx
  int v125; // eax
  unsigned int v126; // ebx
  char **v127; // rax
  int v128; // eax
  unsigned int v129; // ebx
  int v130; // eax
  unsigned int v131; // ebx
  _QWORD *v132; // r12
  __int64 v133; // rax
  _QWORD *v134; // r14
  _QWORD *v135; // rdx
  __int64 v136; // rax
  _QWORD *v137; // r14
  _QWORD *v138; // rdx
  __int64 v139; // rax
  int v140[4]; // [rsp+20h] [rbp-A58h] BYREF
  int v141; // [rsp+30h] [rbp-A48h]
  char v142[2]; // [rsp+34h] [rbp-A44h] BYREF
  __int16 v143; // [rsp+36h] [rbp-A42h]
  _QWORD *v144; // [rsp+38h] [rbp-A40h] BYREF
  __int16 v145; // [rsp+40h] [rbp-A38h]
  int pExceptionObject; // [rsp+44h] [rbp-A34h] BYREF
  __int128 v147; // [rsp+48h] [rbp-A30h] BYREF
  __int64 v148; // [rsp+58h] [rbp-A20h] BYREF
  __int64 v149; // [rsp+60h] [rbp-A18h] BYREF
  std::_Ref_count_base *v150; // [rsp+68h] [rbp-A10h]
  __int64 v151; // [rsp+70h] [rbp-A08h] BYREF
  std::_Ref_count_base *v152; // [rsp+78h] [rbp-A00h]
  __int64 v153; // [rsp+80h] [rbp-9F8h] BYREF
  std::_Ref_count_base *v154; // [rsp+88h] [rbp-9F0h]
  __int64 v155; // [rsp+90h] [rbp-9E8h] BYREF
  std::_Ref_count_base *v156; // [rsp+98h] [rbp-9E0h]
  __int64 (__fastcall ***v157)(_QWORD); // [rsp+A0h] [rbp-9D8h] BYREF
  std::_Ref_count_base *v158; // [rsp+A8h] [rbp-9D0h]
  __int64 (__fastcall ***v159)(_QWORD); // [rsp+B0h] [rbp-9C8h] BYREF
  std::_Ref_count_base *v160; // [rsp+B8h] [rbp-9C0h]
  wchar_t *v161; // [rsp+C0h] [rbp-9B8h]
  __int64 v162; // [rsp+C8h] [rbp-9B0h]
  wchar_t *v163; // [rsp+D0h] [rbp-9A8h]
  __int64 v164; // [rsp+D8h] [rbp-9A0h]
  wchar_t *v165; // [rsp+E0h] [rbp-998h]
  __int64 v166; // [rsp+E8h] [rbp-990h]
  wchar_t *v167; // [rsp+F0h] [rbp-988h]
  __int64 v168; // [rsp+F8h] [rbp-980h]
  wchar_t *v169; // [rsp+100h] [rbp-978h]
  __int64 v170; // [rsp+108h] [rbp-970h]
  wchar_t *v171; // [rsp+110h] [rbp-968h]
  __int64 v172; // [rsp+118h] [rbp-960h]
  wchar_t *v173; // [rsp+120h] [rbp-958h]
  __int64 v174; // [rsp+128h] [rbp-950h]
  wchar_t *v175; // [rsp+130h] [rbp-948h]
  __int64 v176; // [rsp+138h] [rbp-940h]
  wchar_t *v177; // [rsp+140h] [rbp-938h]
  __int64 v178; // [rsp+148h] [rbp-930h]
  wchar_t *v179; // [rsp+150h] [rbp-928h]
  __int64 v180; // [rsp+158h] [rbp-920h]
  wchar_t *v181; // [rsp+160h] [rbp-918h]
  __int64 v182; // [rsp+168h] [rbp-910h]
  wchar_t *v183; // [rsp+170h] [rbp-908h]
  __int64 v184; // [rsp+178h] [rbp-900h]
  __int128 v185; // [rsp+180h] [rbp-8F8h]
  wchar_t *v186; // [rsp+190h] [rbp-8E8h]
  __int64 v187; // [rsp+198h] [rbp-8E0h]
  __int128 v188; // [rsp+1A0h] [rbp-8D8h]
  __int128 v189; // [rsp+1B0h] [rbp-8C8h]
  wchar_t *v190; // [rsp+1C0h] [rbp-8B8h]
  __int64 v191; // [rsp+1C8h] [rbp-8B0h]
  wchar_t *v192; // [rsp+1D0h] [rbp-8A8h]
  __int64 v193; // [rsp+1D8h] [rbp-8A0h]
  wchar_t *v194; // [rsp+1E0h] [rbp-898h]
  __int64 v195; // [rsp+1E8h] [rbp-890h]
  wchar_t *v196; // [rsp+1F0h] [rbp-888h]
  __int64 v197; // [rsp+1F8h] [rbp-880h]
  wchar_t *v198; // [rsp+200h] [rbp-878h]
  __int64 v199; // [rsp+208h] [rbp-870h]
  wchar_t *v200; // [rsp+210h] [rbp-868h]
  __int64 v201; // [rsp+218h] [rbp-860h]
  __m128i v202; // [rsp+220h] [rbp-858h]
  __m128i v203; // [rsp+230h] [rbp-848h]
  wchar_t *v204; // [rsp+240h] [rbp-838h]
  __int64 v205; // [rsp+248h] [rbp-830h]
  int v206[2]; // [rsp+250h] [rbp-828h] BYREF
  wchar_t *v207; // [rsp+260h] [rbp-818h]
  __int64 v208; // [rsp+268h] [rbp-810h]
  __int128 v209; // [rsp+270h] [rbp-808h]
  __int128 v210; // [rsp+280h] [rbp-7F8h]
  __int128 v211; // [rsp+290h] [rbp-7E8h] BYREF
  __int128 v212; // [rsp+2A0h] [rbp-7D8h]
  __int128 v213; // [rsp+2B0h] [rbp-7C8h] BYREF
  __int128 v214; // [rsp+2C0h] [rbp-7B8h] BYREF
  __int128 v215; // [rsp+2D0h] [rbp-7A8h] BYREF
  __int128 v216; // [rsp+2E0h] [rbp-798h] BYREF
  __int128 v217; // [rsp+2F0h] [rbp-788h] BYREF
  __int128 v218; // [rsp+300h] [rbp-778h] BYREF
  __int128 v219; // [rsp+310h] [rbp-768h] BYREF
  __m128i v220; // [rsp+320h] [rbp-758h] BYREF
  __int128 v221; // [rsp+330h] [rbp-748h] BYREF
  __m128i v222; // [rsp+340h] [rbp-738h] BYREF
  __int128 v223; // [rsp+350h] [rbp-728h] BYREF
  __m128i v224; // [rsp+360h] [rbp-718h] BYREF
  __int128 v225; // [rsp+370h] [rbp-708h] BYREF
  __m128i v226; // [rsp+380h] [rbp-6F8h] BYREF
  __int128 v227; // [rsp+390h] [rbp-6E8h] BYREF
  __m128i v228; // [rsp+3A0h] [rbp-6D8h] BYREF
  __int128 v229; // [rsp+3B0h] [rbp-6C8h] BYREF
  __m128i v230; // [rsp+3C0h] [rbp-6B8h] BYREF
  __int128 v231; // [rsp+3D0h] [rbp-6A8h] BYREF
  __m128i v232; // [rsp+3E0h] [rbp-698h] BYREF
  __int128 v233; // [rsp+3F0h] [rbp-688h] BYREF
  __m128i v234; // [rsp+400h] [rbp-678h] BYREF
  __int128 v235; // [rsp+410h] [rbp-668h] BYREF
  __m128i v236; // [rsp+420h] [rbp-658h] BYREF
  __int128 v237; // [rsp+430h] [rbp-648h] BYREF
  __m128i v238; // [rsp+440h] [rbp-638h] BYREF
  __int128 v239; // [rsp+450h] [rbp-628h] BYREF
  __m128i v240; // [rsp+460h] [rbp-618h] BYREF
  __int128 v241; // [rsp+470h] [rbp-608h] BYREF
  __m128i v242; // [rsp+480h] [rbp-5F8h] BYREF
  __int128 v243; // [rsp+490h] [rbp-5E8h] BYREF
  __m128i v244; // [rsp+4A0h] [rbp-5D8h] BYREF
  __int128 v245; // [rsp+4B0h] [rbp-5C8h] BYREF
  __int128 v246; // [rsp+4C0h] [rbp-5B8h] BYREF
  __m128i v247; // [rsp+4D0h] [rbp-5A8h] BYREF
  __int128 v248; // [rsp+4E0h] [rbp-598h] BYREF
  __int128 v249; // [rsp+4F0h] [rbp-588h] BYREF
  __int128 v250; // [rsp+500h] [rbp-578h] BYREF
  __int128 v251; // [rsp+510h] [rbp-568h] BYREF
  __int128 v252; // [rsp+520h] [rbp-558h] BYREF
  __m128i v253; // [rsp+530h] [rbp-548h] BYREF
  __int128 v254; // [rsp+540h] [rbp-538h] BYREF
  __m128i v255; // [rsp+550h] [rbp-528h] BYREF
  __int128 v256; // [rsp+560h] [rbp-518h] BYREF
  __m128i v257; // [rsp+570h] [rbp-508h] BYREF
  __int128 v258; // [rsp+580h] [rbp-4F8h] BYREF
  __m128i v259; // [rsp+590h] [rbp-4E8h] BYREF
  __int128 v260; // [rsp+5A0h] [rbp-4D8h] BYREF
  __m128i v261; // [rsp+5B0h] [rbp-4C8h] BYREF
  __int128 v262; // [rsp+5C0h] [rbp-4B8h] BYREF
  __m128i v263; // [rsp+5D0h] [rbp-4A8h] BYREF
  __m128i v264; // [rsp+5E0h] [rbp-498h] BYREF
  __m128i v265; // [rsp+5F0h] [rbp-488h] BYREF
  __int128 v266; // [rsp+600h] [rbp-478h] BYREF
  __int128 v267; // [rsp+610h] [rbp-468h] BYREF
  __m128i v268; // [rsp+620h] [rbp-458h] BYREF
  __int128 v269; // [rsp+630h] [rbp-448h] BYREF
  __int128 v270; // [rsp+640h] [rbp-438h] BYREF
  __int128 v271; // [rsp+650h] [rbp-428h] BYREF
  __int128 v272; // [rsp+660h] [rbp-418h] BYREF
  char v273[8]; // [rsp+670h] [rbp-408h] BYREF
  std::_Ref_count_base *v274; // [rsp+678h] [rbp-400h]
  char v275[8]; // [rsp+680h] [rbp-3F8h] BYREF
  std::_Ref_count_base *v276; // [rsp+688h] [rbp-3F0h]
  char v277[8]; // [rsp+690h] [rbp-3E8h] BYREF
  std::_Ref_count_base *v278; // [rsp+698h] [rbp-3E0h]
  char v279[24]; // [rsp+6A0h] [rbp-3D8h] BYREF
  __int64 v280; // [rsp+6B8h] [rbp-3C0h]
  char v281[16]; // [rsp+6C0h] [rbp-3B8h] BYREF
  char v282[24]; // [rsp+6D0h] [rbp-3A8h] BYREF
  unsigned __int64 v283; // [rsp+6E8h] [rbp-390h]
  unsigned __int64 v284; // [rsp+6F8h] [rbp-380h]
  unsigned __int64 v285; // [rsp+708h] [rbp-370h]
  unsigned __int64 v286; // [rsp+718h] [rbp-360h]
  unsigned __int64 v287; // [rsp+728h] [rbp-350h]
  unsigned __int64 v288; // [rsp+738h] [rbp-340h]
  char v289[16]; // [rsp+740h] [rbp-338h] BYREF
  char v290[16]; // [rsp+750h] [rbp-328h] BYREF
  char v291[16]; // [rsp+760h] [rbp-318h] BYREF
  char v292[16]; // [rsp+770h] [rbp-308h] BYREF
  char v293[16]; // [rsp+780h] [rbp-2F8h] BYREF
  char v294[16]; // [rsp+790h] [rbp-2E8h] BYREF
  char v295[16]; // [rsp+7A0h] [rbp-2D8h] BYREF
  char v296[16]; // [rsp+7B0h] [rbp-2C8h] BYREF
  char *v297[2]; // [rsp+7C0h] [rbp-2B8h] BYREF
  unsigned __int64 v298; // [rsp+7D0h] [rbp-2A8h]
  unsigned __int64 v299; // [rsp+7D8h] [rbp-2A0h]
  void *v300[2]; // [rsp+7E0h] [rbp-298h] BYREF
  __m128i v301; // [rsp+7F0h] [rbp-288h]
  void *v302[2]; // [rsp+800h] [rbp-278h] BYREF
  __int64 v303; // [rsp+810h] [rbp-268h]
  unsigned __int64 v304; // [rsp+818h] [rbp-260h]
  void *v305[2]; // [rsp+820h] [rbp-258h] BYREF
  __m128i v306; // [rsp+830h] [rbp-248h]
  wchar_t *v307[3]; // [rsp+840h] [rbp-238h] BYREF
  unsigned __int64 v308; // [rsp+858h] [rbp-220h]
  wchar_t *String[3]; // [rsp+860h] [rbp-218h] BYREF
  unsigned __int64 v310; // [rsp+878h] [rbp-200h]
  void *v311[2]; // [rsp+880h] [rbp-1F8h] BYREF
  __int64 v312; // [rsp+890h] [rbp-1E8h]
  unsigned __int64 v313; // [rsp+898h] [rbp-1E0h]
  void *v314[2]; // [rsp+8A0h] [rbp-1D8h] BYREF
  __m128i v315; // [rsp+8B0h] [rbp-1C8h]
  void *v316[2]; // [rsp+8C0h] [rbp-1B8h] BYREF
  __m128i v317; // [rsp+8D0h] [rbp-1A8h]
  void *v318[2]; // [rsp+8E0h] [rbp-198h] BYREF
  __m128i v319; // [rsp+8F0h] [rbp-188h]
  void *v320[2]; // [rsp+900h] [rbp-178h] BYREF
  __m128i v321; // [rsp+910h] [rbp-168h]
  void *v322[2]; // [rsp+920h] [rbp-158h] BYREF
  __m128i v323; // [rsp+930h] [rbp-148h]
  void *v324[2]; // [rsp+940h] [rbp-138h] BYREF
  __m128i v325; // [rsp+950h] [rbp-128h]
  void *v326[2]; // [rsp+960h] [rbp-118h] BYREF
  __m128i v327; // [rsp+970h] [rbp-108h]
  void *v328[2]; // [rsp+980h] [rbp-F8h] BYREF
  __m128i v329; // [rsp+990h] [rbp-E8h]
  void *v330[2]; // [rsp+9A0h] [rbp-D8h] BYREF
  __m128i v331; // [rsp+9B0h] [rbp-C8h]
  void *v332[2]; // [rsp+9C0h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+9D0h] [rbp-A8h]
  void *v334[2]; // [rsp+9E0h] [rbp-98h] BYREF
  __m128i v335; // [rsp+9F0h] [rbp-88h]
  void *v336[2]; // [rsp+A00h] [rbp-78h] BYREF
  __m128i v337; // [rsp+A10h] [rbp-68h]
  __int128 v338; // [rsp+A20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A78h] [rbp+0h]

  try
  {
    v145 = 1;
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(&v148, (char *)a3 + 112, 1LL);
    v6 = 0;
    v141 = 0;
    *(_OWORD *)((char *)this + 20) = *(_OWORD *)a3;
    std::wstring::operator=((char *)this + 40, (char *)a3 + 16);
    std::wstring::operator=((char *)this + 72, (char *)a3 + 80);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v332[0]) = 0;
    v219 = *(_OWORD *)&off_1802DB518;
    v204 = word_1802F2BE8;
    v205 = 0LL;
    v220 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v220,
                         &v219,
                         v332) != 1 )
      *((_DWORD *)this + 4) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v332);
    if ( *((_DWORD *)this + 4) != 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C51018LL);
      std::wstring::_Tidy_deallocate((char **)v332);
      return 2277838872LL;
    }
    std::wstring::_Tidy_deallocate((char **)v332);
    v221 = *(_OWORD *)&off_1802DB498;
    v161 = word_1802F2BE8;
    v162 = 0LL;
    v222 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v222,
                         &v221,
                         (void **)this + 13) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x222,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52402LL);
      return 2277843970LL;
    }
    std::wstring::operator=((char *)a3 + 48, (char *)this + 104);
    v331 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v330[0]) = 0;
    v223 = *(_OWORD *)&off_1802DB588;
    v163 = word_1802F2BE8;
    v164 = 0LL;
    v224 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v224,
                         &v223,
                         v330) != 1 )
      *((_DWORD *)this + 94) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v330);
    String[2] = 0LL;
    v310 = 7LL;
    LOWORD(String[0]) = 0;
    v225 = *(_OWORD *)&off_1802DB568;
    v165 = word_1802F2BE8;
    v166 = 0LL;
    v226 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v226,
                         &v225,
                         (void **)String) != 1 )
    {
      v7 = (const wchar_t *)String;
      if ( v310 >= 8 )
        v7 = String[0];
      v8 = _wcstoi64(v7, 0LL, 0);
      *((_DWORD *)this
      + 12
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v9,
                        0xFDu,
                        v10,
                        v11)
      + 78) = v8;
    }
    v329 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v328[0]) = 0;
    v227 = *(_OWORD *)&off_1802DB4D8;
    v167 = word_1802F2BE8;
    v168 = 0LL;
    v228 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v228,
                         &v227,
                         v328) != 1 )
    {
      v108 = Microsoft::Diagnostics::Utils::String::ToIntT<long>(v328);
      *((_DWORD *)this
      + 12
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v109,
                        0xFCu,
                        v110,
                        v111)
      + 78) = v108;
    }
    v327 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v326[0]) = 0;
    v229 = *(_OWORD *)&off_1802DB548;
    v169 = word_1802F2BE8;
    v170 = 0LL;
    v230 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v230,
                         &v229,
                         v326) != 1 )
      *((_DWORD *)this + 95) = Microsoft::Diagnostics::Utils::String::ToIntT<long>(v326);
    v325 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v324[0]) = 0;
    v231 = *(_OWORD *)&off_1802DB598;
    v171 = word_1802F2BE8;
    v172 = 0LL;
    v232 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v232,
                         &v231,
                         v324) != 1 )
      *((_DWORD *)this + 96) = Microsoft::Diagnostics::Utils::String::ToIntT<long>(v324);
    v307[2] = 0LL;
    v308 = 7LL;
    LOWORD(v307[0]) = 0;
    v233 = *(_OWORD *)&off_1802DB558;
    v173 = word_1802F2BE8;
    v174 = 0LL;
    v234 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v234,
                         &v233,
                         (void **)v307) != 1 )
    {
      v12 = (const wchar_t *)v307;
      if ( v308 >= 8 )
        v12 = v307[0];
      *((_DWORD *)this + 97) = _wcstoi64(v12, 0LL, 0);
    }
    v323 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v322[0]) = 0;
    v235 = *(_OWORD *)&off_1802DB528;
    v175 = word_1802F2BE8;
    v176 = 0LL;
    v236 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v236,
                         &v235,
                         v322) != 1 )
    {
      v112 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v322);
      *((_DWORD *)this + 98) = v112;
      if ( !v112 )
        *((_DWORD *)this + 98) = 1;
    }
    v321 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v320[0]) = 0;
    v237 = *(_OWORD *)&off_1802DB4F8;
    v177 = word_1802F2BE8;
    v178 = 0LL;
    v238 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v238,
                         &v237,
                         v320) != 1 )
    {
      v13 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v320);
      *((_DWORD *)this
      + 12
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v14,
                        0xFDu,
                        v15,
                        v16)
      + 79) = v13;
    }
    v319 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v318[0]) = 0;
    v239 = *(_OWORD *)&off_1802DB578;
    v179 = word_1802F2BE8;
    v180 = 0LL;
    v240 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v240,
                         &v239,
                         v318) != 1 )
    {
      v113 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v318);
      *((_DWORD *)this
      + 12
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v114,
                        0xFCu,
                        v115,
                        v116)
      + 79) = v113;
    }
    v317 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v316[0]) = 0;
    v241 = *(_OWORD *)&off_1802DB4B8;
    v181 = word_1802F2BE8;
    v182 = 0LL;
    v242 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v242,
                         &v241,
                         v316) != 1 )
      *((_BYTE *)this + 396) = (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v316) == 1;
    v306 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v305[0]) = 0;
    v243 = *(_OWORD *)&off_1802DB4A8;
    v183 = word_1802F2BE8;
    v184 = 0LL;
    v244 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v244,
                         &v243,
                         v305) != 1 )
    {
      v117 = v305;
      if ( v306.m128i_i64[1] >= 8uLL )
        v117 = (void **)v305[0];
      *(_QWORD *)&v185 = v117;
      *((_QWORD *)&v185 + 1) = v306.m128i_i64[0];
      v245 = v185;
      *((_BYTE *)this + 397) = Microsoft::Diagnostics::Utils::String::ToBool(&v245, v17, v18);
    }
    v301 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v300[0]) = 0;
    v246 = *(_OWORD *)&off_1802DB4E8;
    v186 = word_1802F2BE8;
    v187 = 0LL;
    v247 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v247,
                         &v246,
                         v300) != 1 )
    {
      *(_OWORD *)v140 = *(_OWORD *)off_1802DB708;
      v79 = v300;
      if ( v301.m128i_i64[1] >= 8uLL )
        v79 = (void **)v300[0];
      v80 = v301.m128i_i32[0];
      v280 = v301.m128i_i64[0];
      v81 = v301.m128i_i64[0];
      if ( v301.m128i_i64[0] > 6uLL )
        v81 = 6LL;
      v82 = _o__wcsnicmp(v79, L"newest", v81);
      if ( v82 )
        v83 = v82;
      else
        v83 = v80 - v140[2];
      if ( v83 )
      {
        v248 = *(_OWORD *)&off_1802E7050;
        v118 = v300;
        if ( v301.m128i_i64[1] >= 8uLL )
          v118 = (void **)v300[0];
        *(_QWORD *)&v188 = v118;
        *((_QWORD *)&v188 + 1) = v301.m128i_i64[0];
        v249 = v188;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v249, &v248) )
        {
          v250 = *(_OWORD *)&off_1802E7040;
          v119 = v300;
          if ( v301.m128i_i64[1] >= 8uLL )
            v119 = (void **)v300[0];
          *(_QWORD *)&v189 = v119;
          *((_QWORD *)&v189 + 1) = v301.m128i_i64[0];
          v251 = v189;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v251, &v250) && *((_BYTE *)a3 + 152) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x299,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)0x87C52407LL);
            std::wstring::_Tidy_deallocate((char **)v300);
            std::wstring::_Tidy_deallocate((char **)v305);
            std::wstring::_Tidy_deallocate((char **)v316);
            std::wstring::_Tidy_deallocate((char **)v318);
            std::wstring::_Tidy_deallocate((char **)v320);
            std::wstring::_Tidy_deallocate((char **)v322);
            std::wstring::_Tidy_deallocate((char **)v307);
            std::wstring::_Tidy_deallocate((char **)v324);
            std::wstring::_Tidy_deallocate((char **)v326);
            std::wstring::_Tidy_deallocate((char **)v328);
            std::wstring::_Tidy_deallocate((char **)String);
            std::wstring::_Tidy_deallocate((char **)v330);
            return 2277843975LL;
          }
          *((_BYTE *)this + 398) = 0;
        }
        else
        {
          *((_BYTE *)this + 398) = 1;
        }
      }
      else
      {
        *((_BYTE *)this + 398) = 2;
      }
    }
    v335 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v334[0]) = 0;
    v252 = *(_OWORD *)&off_1802DB538;
    v190 = word_1802F2BE8;
    v191 = 0LL;
    v253 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v253,
                         &v252,
                         v334) != 1 )
    {
      v19 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v334);
      *((_BYTE *)this + 399) = v19;
      if ( !v19 )
        *((_BYTE *)this + 399) = 1;
    }
    v192 = word_1802F2BE8;
    v193 = 0LL;
    v254 = *(_OWORD *)&off_1802DB508;
    v255 = (__m128i)(unsigned __int64)word_1802F2BE8;
    Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v255, &v254, (void **)this + 17);
    v194 = word_1802F2BE8;
    v195 = 0LL;
    v256 = *(_OWORD *)&off_1802DB4C8;
    v257 = (__m128i)(unsigned __int64)word_1802F2BE8;
    Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v257, &v256, (void **)this + 21);
    v303 = 0LL;
    v304 = 7LL;
    LOWORD(v302[0]) = 0;
    v258 = *(_OWORD *)&off_1802DB5A8;
    v196 = word_1802F2BE8;
    v197 = 0LL;
    v259 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v259,
                         &v258,
                         v302) != 1 )
    {
      v93 = v302;
      if ( v304 >= 8 )
        v93 = (void **)v302[0];
      if ( *((_WORD *)v93 + v303) )
      {
        pExceptionObject = -2147483625;
        throw (long *)&pExceptionObject;
      }
      v94 = (unsigned __int16)_o__wcstoui64(v93, 0LL, 0LL);
      Microsoft::Diagnostics::CategoryIdType::_from_integral_nothrow(v142, v94);
      if ( !v142[0] && *((_BYTE *)a3 + 152) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52404LL);
        std::wstring::_Tidy_deallocate((char **)v302);
        std::wstring::_Tidy_deallocate((char **)v334);
        std::wstring::_Tidy_deallocate((char **)v300);
        std::wstring::_Tidy_deallocate((char **)v305);
        std::wstring::_Tidy_deallocate((char **)v316);
        std::wstring::_Tidy_deallocate((char **)v318);
        std::wstring::_Tidy_deallocate((char **)v320);
        std::wstring::_Tidy_deallocate((char **)v322);
        std::wstring::_Tidy_deallocate((char **)v307);
        std::wstring::_Tidy_deallocate((char **)v324);
        std::wstring::_Tidy_deallocate((char **)v326);
        std::wstring::_Tidy_deallocate((char **)v328);
        std::wstring::_Tidy_deallocate((char **)String);
        std::wstring::_Tidy_deallocate((char **)v330);
        return 2277843972LL;
      }
      *((_WORD *)this + 136) = v143;
    }
    v20 = *((_WORD *)this + 136);
    LOBYTE(v144) = 1;
    WORD1(v144) = v20;
    *((_DWORD *)a3 + 100) = (_DWORD)v144;
    v337 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v336[0]) = 0;
    v260 = *(_OWORD *)&off_1802DB5D8;
    v198 = word_1802F2BE8;
    v199 = 0LL;
    v261 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v261,
                         &v260,
                         v336) != 1 )
      *((_QWORD *)this + 25) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v336);
    v315 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v314[0]) = 0;
    v262 = *(_OWORD *)&off_1802DB5C8;
    v200 = word_1802F2BE8;
    v201 = 0LL;
    v263 = (__m128i)(unsigned __int64)word_1802F2BE8;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         &v263,
                         &v262,
                         v314) != 1 )
    {
      v202.m128i_i64[0] = (__int64)L",";
      v202.m128i_i64[1] = 1LL;
      v264 = v202;
      v120 = v314;
      if ( v315.m128i_i64[1] >= 8uLL )
        v120 = (void **)v314[0];
      v203.m128i_i64[0] = (__int64)v120;
      v203.m128i_i64[1] = v315.m128i_i64[0];
      v265 = v203;
      Microsoft::Diagnostics::Utils::String::SplitToSet((__int64 *)v206, &v265, &v264);
      v121 = *(_QWORD **)v206;
      v122 = **(_QWORD ***)v206;
      v144 = **(_QWORD ***)v206;
      while ( v122 != v121 )
      {
        v123 = v122 + 4;
        v124 = v123[2];
        if ( v123[3] >= 8uLL )
          v123 = (_QWORD *)*v123;
        *(_QWORD *)&v212 = v123;
        *((_QWORD *)&v212 + 1) = v124;
        v266 = v212;
        v338 = *(_OWORD *)Microsoft::Diagnostics::Utils::String::GUIDFromString(v281, &v266);
        std::list<_GUID>::_Insert<_GUID>((char *)this + 216, **((_QWORD **)this + 27), &v338);
        std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::_Insert_unverified<_GUID,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<_GUID>>,std::_Iterator_base0>>(
          (char *)this + 208,
          v282,
          **((_QWORD **)this + 27) + 16LL);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v144);
        v122 = v144;
      }
      std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>((void **)v206);
      v6 = v141;
    }
    std::wstring::_Tidy_deallocate((char **)v314);
    std::wstring::_Tidy_deallocate((char **)v336);
    std::wstring::_Tidy_deallocate((char **)v302);
    std::wstring::_Tidy_deallocate((char **)v334);
    std::wstring::_Tidy_deallocate((char **)v300);
    std::wstring::_Tidy_deallocate((char **)v305);
    std::wstring::_Tidy_deallocate((char **)v316);
    std::wstring::_Tidy_deallocate((char **)v318);
    std::wstring::_Tidy_deallocate((char **)v320);
    std::wstring::_Tidy_deallocate((char **)v322);
    std::wstring::_Tidy_deallocate((char **)v307);
    std::wstring::_Tidy_deallocate((char **)v324);
    std::wstring::_Tidy_deallocate((char **)v326);
    std::wstring::_Tidy_deallocate((char **)v328);
    std::wstring::_Tidy_deallocate((char **)String);
    std::wstring::_Tidy_deallocate((char **)v330);
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
      goto LABEL_103;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v298 = 0LL;
      v299 = 7LL;
      LOWORD(v297[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)a2, (__int64)v297);
      v22 = v297;
      if ( v299 >= 8 )
        v22 = (char **)v297[0];
      v23 = v298;
      v283 = v298;
      *(_OWORD *)v140 = *(_OWORD *)off_1802DB5B8;
      v24 = 8LL;
      if ( v298 < 8 )
        v24 = v298;
      if ( (unsigned int)_o__wcsnicmp(L"triggers", v22, v24) || v140[2] != v23 )
      {
        v26 = v297;
        if ( v299 >= 8 )
          v26 = (char **)v297[0];
        v27 = v298;
        v284 = v298;
        *(_OWORD *)v140 = *(_OWORD *)off_1802DB608;
        v28 = 5LL;
        if ( v298 < 5 )
          v28 = v298;
        if ( (unsigned int)_o__wcsnicmp(L"setup", v26, v28) || v140[2] != v27 )
        {
          v31 = v297;
          if ( v299 >= 8 )
            v31 = (char **)v297[0];
          v32 = v298;
          v285 = v298;
          *(_OWORD *)v140 = *(_OWORD *)off_1802DB5F8;
          v33 = 10LL;
          if ( v298 < 0xA )
            v33 = v298;
          if ( (unsigned int)_o__wcsnicmp(L"escalation", v31, v33) || v140[2] != v32 )
          {
            v34 = v297;
            if ( v299 >= 8 )
              v34 = (char **)v297[0];
            v35 = v298;
            v286 = v298;
            *(_OWORD *)v140 = *(_OWORD *)off_1802DB5E8;
            v36 = 7LL;
            if ( v298 < 7 )
              v36 = v298;
            if ( (unsigned int)_o__wcsnicmp(L"filters", v34, v36) || v140[2] != v35 )
            {
              v37 = v297;
              if ( v299 >= 8 )
                v37 = (char **)v297[0];
              v38 = v298;
              v287 = v298;
              *(_OWORD *)v140 = *(_OWORD *)off_1802DB678;
              v39 = 13LL;
              if ( v298 < 0xD )
                v39 = v298;
              if ( (unsigned int)_o__wcsnicmp(L"alwaysontrace", v37, v39) || v140[2] != v38 )
              {
                v40 = v297;
                if ( v299 >= 8 )
                  v40 = (char **)v297[0];
                v41 = v298;
                v288 = v298;
                *(_OWORD *)v140 = *(_OWORD *)off_1802DB668;
                v42 = 5LL;
                if ( v298 < 5 )
                  v42 = v298;
                if ( (unsigned int)_o__wcsnicmp(L"scxml", v40, v42) || v140[2] != v41 )
                {
                  v127 = v297;
                  if ( v299 >= 8 )
                    v127 = (char **)v297[0];
                  *(_QWORD *)&v210 = v127;
                  *((_QWORD *)&v210 + 1) = v298;
                  v271 = v210;
                  v272 = *(_OWORD *)&off_1802E7010;
                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v272, &v271) )
                  {
                    if ( *((_BYTE *)a3 + 152) )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x30F,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                        (const char *)0x87C52407LL);
                      std::wstring::_Tidy_deallocate(v297);
                      return 2277843975LL;
                    }
                    v130 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
                    v131 = v130;
                    if ( v130 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x313,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                        (const char *)(unsigned int)v130);
                      std::wstring::_Tidy_deallocate(v297);
                      return v131;
                    }
                  }
                  else
                  {
                    v128 = Microsoft::Diagnostics::ScenarioDef::ParseSelfDiagnosis(this, a2, a3);
                    v129 = v128;
                    if ( v128 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x309,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                        (const char *)(unsigned int)v128);
                      std::wstring::_Tidy_deallocate(v297);
                      return v129;
                    }
                  }
                }
                else
                {
                  v43 = Microsoft::Diagnostics::ScenarioDef::ParseStateModel(this, a2, a3);
                  v44 = v43;
                  if ( v43 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x304,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                      (const char *)(unsigned int)v43);
                    std::wstring::_Tidy_deallocate(v297);
                    return v44;
                  }
                  ++v6;
                }
              }
              else
              {
                v125 = Microsoft::Diagnostics::ScenarioDef::ParseAlwaysOnTrace(this, a2, a3);
                v126 = v125;
                if ( v125 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x300,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                    (const char *)(unsigned int)v125);
                  std::wstring::_Tidy_deallocate(v297);
                  return v126;
                }
              }
            }
            else
            {
              v84 = Microsoft::Diagnostics::ScenarioDef::ParseFilters(this, a2, a3);
              v85 = v84;
              if ( v84 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2FC,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                  (const char *)(unsigned int)v84);
                std::wstring::_Tidy_deallocate(v297);
                return v85;
              }
            }
          }
          else
          {
            v312 = 0LL;
            v313 = 7LL;
            LOWORD(v311[0]) = 0;
            v104 = 0;
            v267 = *(_OWORD *)&off_1802E7020;
            v207 = word_1802F2BE8;
            v208 = 0LL;
            v268 = (__m128i)(unsigned __int64)word_1802F2BE8;
            if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                                 (__int64)a2,
                                 &v268,
                                 &v267,
                                 v311) != 1 )
            {
              v269 = *(_OWORD *)&off_1802E7030;
              v105 = v311;
              if ( v313 >= 8 )
                v105 = (void **)v311[0];
              *(_QWORD *)&v209 = v105;
              *((_QWORD *)&v209 + 1) = v312;
              v270 = v209;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v270, &v269) )
                v104 = 1;
            }
            v106 = Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions((__int64)this, a2, (__int64)a3, v104);
            v107 = v106;
            if ( v106 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2F8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                (const char *)(unsigned int)v106);
              std::wstring::_Tidy_deallocate((char **)v311);
              std::wstring::_Tidy_deallocate(v297);
              return v107;
            }
            std::wstring::_Tidy_deallocate((char **)v311);
          }
        }
        else
        {
          v102 = Microsoft::Diagnostics::ScenarioDef::ParseSetupActions(v29, a2, v30);
          v103 = v102;
          if ( v102 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2EA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)(unsigned int)v102);
            std::wstring::_Tidy_deallocate(v297);
            return v103;
          }
        }
      }
      else
      {
        v100 = Microsoft::Diagnostics::ScenarioDef::ParseTriggers(v25, a2, a3);
        v101 = v100;
        if ( v100 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2E6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v100);
          std::wstring::_Tidy_deallocate(v297);
          return v101;
        }
      }
      std::wstring::_Tidy_deallocate(v297);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v6 )
    {
      v47 = (__int64 *)*((_QWORD *)a3 + 34);
      v48 = (__int64 *)*((_QWORD *)a3 + 35);
      while ( v47 != v48 )
      {
        v86 = *v47;
        v87 = (volatile signed __int32 *)v47[1];
        v88 = *v47;
        if ( v87 )
        {
          _InterlockedAdd(v87 + 2, 1u);
          v87 = (volatile signed __int32 *)v47[1];
          v88 = *v47;
        }
        v149 = v86;
        v150 = (std::_Ref_count_base *)v87;
        v89 = *(unsigned __int8 *)(v88 + 48);
        v90 = (**(__int64 (__fastcall ***)(__int64))v88)(v88);
        if ( (_BYTE)v89 )
        {
          if ( v89 == 1 )
          {
            v92 = 3;
          }
          else
          {
            if ( v89 != 2 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x349,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
                v91);
              __debugbreak();
            }
            v92 = 4;
          }
        }
        else
        {
          v92 = 2;
        }
        LOWORD(v147) = v92;
        *((_QWORD *)&v147 + 1) = v90;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v289,
          &v147,
          &v149);
        if ( v150 )
          std::_Ref_count_base::_Decref(v150);
        v47 += 2;
      }
      v49 = (__int64 *)*((_QWORD *)a3 + 40);
      v50 = (__int64 *)*((_QWORD *)a3 + 41);
      while ( v49 != v50 )
      {
        v51 = *v49;
        v52 = (volatile signed __int32 *)v49[1];
        v53 = *v49;
        if ( v52 )
        {
          _InterlockedAdd(v52 + 2, 1u);
          v52 = (volatile signed __int32 *)v49[1];
          v53 = *v49;
        }
        v151 = v51;
        v152 = (std::_Ref_count_base *)v52;
        v54 = *(_WORD *)(v53 + 16);
        v55 = (**(__int64 (__fastcall ***)(__int64))v53)(v53);
        Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertFilterTypeToScenarioDbObjectType(&v211, v54);
        *((_QWORD *)&v211 + 1) = v55;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v290,
          &v211,
          &v151);
        if ( v152 )
          std::_Ref_count_base::_Decref(v152);
        v49 += 2;
      }
      v56 = (__int64 *)*((_QWORD *)a3 + 25);
      v57 = (__int64 *)*((_QWORD *)a3 + 26);
      while ( v56 != v57 )
      {
        v95 = *v56;
        v96 = (volatile signed __int32 *)v56[1];
        v97 = *v56;
        if ( v96 )
        {
          _InterlockedAdd(v96 + 2, 1u);
          v96 = (volatile signed __int32 *)v56[1];
          v97 = *v56;
        }
        v153 = v95;
        v154 = (std::_Ref_count_base *)v96;
        v98 = *(_WORD *)(v97 + 16);
        v99 = (**(__int64 (__fastcall ***)(__int64))v97)(v97);
        Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertFilterTypeToScenarioDbObjectType(&v218, v98);
        *((_QWORD *)&v218 + 1) = v99;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v291,
          &v218,
          &v153);
        if ( v154 )
          std::_Ref_count_base::_Decref(v154);
        v56 += 2;
      }
      v58 = (__int64 *)*((_QWORD *)a3 + 37);
      v59 = (__int64 *)*((_QWORD *)a3 + 38);
      while ( v58 != v59 )
      {
        v72 = *v58;
        v73 = (volatile signed __int32 *)v58[1];
        v74 = *v58;
        if ( v73 )
        {
          _InterlockedAdd(v73 + 2, 1u);
          v73 = (volatile signed __int32 *)v58[1];
          v74 = *v58;
        }
        v155 = v72;
        v156 = (std::_Ref_count_base *)v73;
        v75 = *(_WORD *)(v74 + 96);
        v76 = (**(__int64 (__fastcall ***)(__int64))v74)(v74);
        Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
          (__int16 *)&v213,
          v75,
          v77,
          v78);
        *((_QWORD *)&v213 + 1) = v76;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v292,
          &v213,
          &v155);
        if ( v156 )
          std::_Ref_count_base::_Decref(v156);
        v58 += 2;
      }
      v60 = (_QWORD *)*((_QWORD *)a3 + 22);
      v61 = (_QWORD *)*((_QWORD *)a3 + 23);
      while ( v60 != v61 )
      {
        v62 = (__int64 (__fastcall ***)(_QWORD))*v60;
        v63 = (volatile signed __int32 *)v60[1];
        v64 = (__int64 (__fastcall ***)(_QWORD))*v60;
        if ( v63 )
        {
          _InterlockedAdd(v63 + 2, 1u);
          v63 = (volatile signed __int32 *)v60[1];
          v64 = (__int64 (__fastcall ***)(_QWORD))*v60;
        }
        v157 = v62;
        v158 = (std::_Ref_count_base *)v63;
        v65 = (**v64)(v64);
        LOWORD(v214) = 42;
        *((_QWORD *)&v214 + 1) = v65;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v293,
          &v214,
          &v157);
        if ( v158 )
          std::_Ref_count_base::_Decref(v158);
        v60 += 2;
      }
      v66 = (_QWORD *)*((_QWORD *)a3 + 43);
      v67 = (_QWORD *)*((_QWORD *)a3 + 44);
      while ( v66 != v67 )
      {
        v132 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                           v273,
                           v66);
        v133 = (**(__int64 (__fastcall ***)(_QWORD))*v66)(*v66);
        LOWORD(v215) = 43;
        *((_QWORD *)&v215 + 1) = v133;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v294,
          &v215,
          v132);
        if ( v274 )
          std::_Ref_count_base::_Decref(v274);
        v66 += 2;
      }
      if ( *((_QWORD *)a3 + 46) )
      {
        v134 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                           v275,
                           (char *)a3 + 368);
        v136 = (**(__int64 (__fastcall ***)(_QWORD))*v135)(*v135);
        LOWORD(v216) = 43;
        *((_QWORD *)&v216 + 1) = v136;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v295,
          &v216,
          v134);
        if ( v276 )
          std::_Ref_count_base::_Decref(v276);
      }
      if ( *((_QWORD *)a3 + 48) )
      {
        v137 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::GeneralTraceProfileDef,Microsoft::Diagnostics::ITraceProfileDef>(
                           v277,
                           (char *)a3 + 384);
        v139 = (**(__int64 (__fastcall ***)(_QWORD))*v138)(*v138);
        LOWORD(v217) = 44;
        *((_QWORD *)&v217 + 1) = v139;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
          (__int64 *)a3 + 51,
          (__int64)v296,
          &v217,
          v137);
        if ( v278 )
          std::_Ref_count_base::_Decref(v278);
      }
      v68 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)a3 + 20);
      v69 = (volatile signed __int32 *)*((_QWORD *)a3 + 21);
      v70 = v68;
      if ( v69 )
      {
        _InterlockedAdd(v69 + 2, 1u);
        v69 = (volatile signed __int32 *)*((_QWORD *)a3 + 21);
        v70 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)a3 + 20);
      }
      v159 = v68;
      v160 = (std::_Ref_count_base *)v69;
      v71 = (**v70)(v70);
      LOWORD(v140[0]) = 41;
      *(_QWORD *)&v140[2] = v71;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
        (__int64 *)a3 + 51,
        (__int64)v279,
        v140,
        &v159);
      if ( v160 )
        std::_Ref_count_base::_Decref(v160);
LABEL_103:
      (*(void (__fastcall **)(Microsoft::Diagnostics::ScenarioDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
      std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v148);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      (const char *)0x87C52402LL);
    result = 2277843970LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x359,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v45);
  }
  return result;
}
