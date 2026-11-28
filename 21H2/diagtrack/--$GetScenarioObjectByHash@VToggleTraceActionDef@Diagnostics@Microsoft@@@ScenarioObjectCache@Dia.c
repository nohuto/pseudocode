/*
 * XREFs of ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180086B24
 * Callers:
 *     _lambda_36ca87fc392c755c785ae8c1d0060693_::operator() @ 0x1800882C4 (_lambda_36ca87fc392c755c785ae8c1d0060693_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x180001BF0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E270 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180052EF0 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180085C30 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180085F70 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??A?$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@@std@@QEAAAEAUScenarioObjectMapValue@ScenarioObjectCache@Diagnostics@Microsoft@@AEBUScenarioDbLookupPair@45@@Z @ 0x18008C1E0 (--A-$unordered_map@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@Scenario.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180107FDC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>(
        std::_Mutex_base *this,
        _QWORD *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // r9
  __int64 v7; // r15
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // r8
  __int64 v10; // rax
  std::_Ref_count_base *v11; // rdi
  volatile signed __int32 *v12; // rbx
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v14; // rcx
  std::_Ref_count_base *v15; // rcx
  ULONGLONG v16; // rdx
  std::_Ref_count_base *v17; // rcx
  _QWORD *result; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  wil *v49; // rcx
  unsigned int v50; // eax
  __int128 v51; // [rsp+30h] [rbp-4A8h]
  _WORD v52[8]; // [rsp+40h] [rbp-498h] BYREF
  std::_Ref_count_base *v53[2]; // [rsp+50h] [rbp-488h]
  __int128 v54; // [rsp+60h] [rbp-478h] BYREF
  __int64 v55; // [rsp+70h] [rbp-468h] BYREF
  _QWORD v56[2]; // [rsp+78h] [rbp-460h] BYREF
  char v57; // [rsp+88h] [rbp-450h]
  __int64 v58; // [rsp+90h] [rbp-448h]
  __int128 v59; // [rsp+A0h] [rbp-438h] BYREF
  _BYTE v60[8]; // [rsp+B0h] [rbp-428h] BYREF
  std::_Ref_count_base *v61; // [rsp+B8h] [rbp-420h]
  __int128 v62; // [rsp+C0h] [rbp-418h] BYREF
  _BYTE v63[8]; // [rsp+D0h] [rbp-408h] BYREF
  std::_Ref_count_base *v64; // [rsp+D8h] [rbp-400h]
  __int128 v65; // [rsp+E0h] [rbp-3F8h] BYREF
  _BYTE v66[8]; // [rsp+F0h] [rbp-3E8h] BYREF
  std::_Ref_count_base *v67; // [rsp+F8h] [rbp-3E0h]
  __int128 v68; // [rsp+100h] [rbp-3D8h] BYREF
  _BYTE v69[8]; // [rsp+110h] [rbp-3C8h] BYREF
  std::_Ref_count_base *v70; // [rsp+118h] [rbp-3C0h]
  __int128 v71; // [rsp+120h] [rbp-3B8h] BYREF
  _BYTE v72[8]; // [rsp+130h] [rbp-3A8h] BYREF
  std::_Ref_count_base *v73; // [rsp+138h] [rbp-3A0h]
  __int128 v74; // [rsp+140h] [rbp-398h] BYREF
  _BYTE v75[8]; // [rsp+150h] [rbp-388h] BYREF
  std::_Ref_count_base *v76; // [rsp+158h] [rbp-380h]
  __int128 v77; // [rsp+160h] [rbp-378h] BYREF
  _BYTE v78[8]; // [rsp+170h] [rbp-368h] BYREF
  std::_Ref_count_base *v79; // [rsp+178h] [rbp-360h]
  __int128 v80; // [rsp+180h] [rbp-358h] BYREF
  _BYTE v81[8]; // [rsp+190h] [rbp-348h] BYREF
  std::_Ref_count_base *v82; // [rsp+198h] [rbp-340h]
  __int128 v83; // [rsp+1A0h] [rbp-338h] BYREF
  _BYTE v84[8]; // [rsp+1B0h] [rbp-328h] BYREF
  std::_Ref_count_base *v85; // [rsp+1B8h] [rbp-320h]
  __int128 v86; // [rsp+1C0h] [rbp-318h] BYREF
  _BYTE v87[8]; // [rsp+1D0h] [rbp-308h] BYREF
  std::_Ref_count_base *v88; // [rsp+1D8h] [rbp-300h]
  __int128 v89; // [rsp+1E0h] [rbp-2F8h] BYREF
  _BYTE v90[8]; // [rsp+1F0h] [rbp-2E8h] BYREF
  std::_Ref_count_base *v91; // [rsp+1F8h] [rbp-2E0h]
  __int128 v92; // [rsp+200h] [rbp-2D8h] BYREF
  _BYTE v93[8]; // [rsp+210h] [rbp-2C8h] BYREF
  std::_Ref_count_base *v94; // [rsp+218h] [rbp-2C0h]
  __int128 v95; // [rsp+220h] [rbp-2B8h] BYREF
  _BYTE v96[8]; // [rsp+230h] [rbp-2A8h] BYREF
  std::_Ref_count_base *v97; // [rsp+238h] [rbp-2A0h]
  __int128 v98; // [rsp+240h] [rbp-298h] BYREF
  _BYTE v99[8]; // [rsp+250h] [rbp-288h] BYREF
  std::_Ref_count_base *v100; // [rsp+258h] [rbp-280h]
  __int128 v101; // [rsp+260h] [rbp-278h] BYREF
  _BYTE v102[8]; // [rsp+270h] [rbp-268h] BYREF
  std::_Ref_count_base *v103; // [rsp+278h] [rbp-260h]
  __int128 v104; // [rsp+280h] [rbp-258h] BYREF
  _BYTE v105[8]; // [rsp+290h] [rbp-248h] BYREF
  std::_Ref_count_base *v106; // [rsp+298h] [rbp-240h]
  __int128 v107; // [rsp+2A0h] [rbp-238h] BYREF
  _BYTE v108[8]; // [rsp+2B0h] [rbp-228h] BYREF
  std::_Ref_count_base *v109; // [rsp+2B8h] [rbp-220h]
  __int128 v110; // [rsp+2C0h] [rbp-218h] BYREF
  _BYTE v111[8]; // [rsp+2D0h] [rbp-208h] BYREF
  std::_Ref_count_base *v112; // [rsp+2D8h] [rbp-200h]
  __int128 v113; // [rsp+2E0h] [rbp-1F8h] BYREF
  _BYTE v114[8]; // [rsp+2F0h] [rbp-1E8h] BYREF
  std::_Ref_count_base *v115; // [rsp+2F8h] [rbp-1E0h]
  __int128 v116; // [rsp+300h] [rbp-1D8h] BYREF
  _BYTE v117[8]; // [rsp+310h] [rbp-1C8h] BYREF
  std::_Ref_count_base *v118; // [rsp+318h] [rbp-1C0h]
  __int128 v119; // [rsp+320h] [rbp-1B8h] BYREF
  _BYTE v120[8]; // [rsp+330h] [rbp-1A8h] BYREF
  std::_Ref_count_base *v121; // [rsp+338h] [rbp-1A0h]
  __int128 v122; // [rsp+340h] [rbp-198h] BYREF
  _BYTE v123[8]; // [rsp+350h] [rbp-188h] BYREF
  std::_Ref_count_base *v124; // [rsp+358h] [rbp-180h]
  __int128 v125; // [rsp+360h] [rbp-178h] BYREF
  _BYTE v126[8]; // [rsp+370h] [rbp-168h] BYREF
  std::_Ref_count_base *v127; // [rsp+378h] [rbp-160h]
  __int128 v128; // [rsp+380h] [rbp-158h] BYREF
  _BYTE v129[8]; // [rsp+390h] [rbp-148h] BYREF
  std::_Ref_count_base *v130; // [rsp+398h] [rbp-140h]
  __int128 v131; // [rsp+3A0h] [rbp-138h] BYREF
  _BYTE v132[8]; // [rsp+3B0h] [rbp-128h] BYREF
  std::_Ref_count_base *v133; // [rsp+3B8h] [rbp-120h]
  __int128 v134; // [rsp+3C0h] [rbp-118h] BYREF
  _BYTE v135[8]; // [rsp+3D0h] [rbp-108h] BYREF
  std::_Ref_count_base *v136; // [rsp+3D8h] [rbp-100h]
  __int128 v137; // [rsp+3E0h] [rbp-F8h] BYREF
  _BYTE v138[8]; // [rsp+3F0h] [rbp-E8h] BYREF
  std::_Ref_count_base *v139; // [rsp+3F8h] [rbp-E0h]
  __int128 v140; // [rsp+400h] [rbp-D8h] BYREF
  _BYTE v141[8]; // [rsp+410h] [rbp-C8h] BYREF
  std::_Ref_count_base *v142; // [rsp+418h] [rbp-C0h]
  __int128 v143; // [rsp+420h] [rbp-B8h] BYREF
  _BYTE v144[8]; // [rsp+430h] [rbp-A8h] BYREF
  std::_Ref_count_base *v145; // [rsp+438h] [rbp-A0h]
  __int128 v146; // [rsp+440h] [rbp-98h] BYREF
  _BYTE v147[8]; // [rsp+450h] [rbp-88h] BYREF
  std::_Ref_count_base *v148; // [rsp+458h] [rbp-80h]
  __int128 v149; // [rsp+460h] [rbp-78h] BYREF
  _BYTE v150[8]; // [rsp+470h] [rbp-68h] BYREF
  std::_Ref_count_base *v151; // [rsp+478h] [rbp-60h]
  __int128 v152[5]; // [rsp+480h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]
  unsigned __int16 v157; // [rsp+4F8h] [rbp+20h] BYREF

  v56[1] = this;
  v57 = 0;
  try
  {
    std::_Mutex_base::lock(this);
    v57 = 1;
    v7 = std::unordered_map<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>>::operator[](
           (char *)this + 96,
           a3);
    *(_OWORD *)v53 = 0LL;
    v8 = *(std::_Ref_count_base **)(v7 + 8);
    v9 = 0LL;
    if ( v8 && std::_Ref_count_base::_Incref_nz(v8) )
    {
      v9 = *(std::_Ref_count_base **)v7;
      v53[0] = *(std::_Ref_count_base **)v7;
      v53[1] = *(std::_Ref_count_base **)(v7 + 8);
    }
    if ( v9 )
    {
LABEL_39:
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_18038C240 & 8) != 0 && (qword_18038C248 & 8) == qword_18038C248 )
      {
        v52[0] = *a3;
        v56[0] = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          (__int64)v8,
          (int)&unk_18033AE95,
          (__int64)v9,
          v6,
          (__int64)v56,
          (__int64)v52);
      }
      goto LABEL_61;
    }
    if ( *(_DWORD *)&CallbackContext > 4u )
      goto LABEL_71;
    while ( 1 )
    {
      switch ( *a3 )
      {
        case 0xCu:
          v59 = *(_OWORD *)&off_1802DC6A8;
          v10 = Microsoft::Diagnostics::IActionDef::Create(v60, &v59);
          v11 = *(std::_Ref_count_base **)v10;
          v12 = *(volatile signed __int32 **)(v10 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v10 + 8);
          }
          v13 = v61;
          goto LABEL_46;
        case 0xDu:
          v62 = *(_OWORD *)&off_1802DC4F8;
          v19 = Microsoft::Diagnostics::IActionDef::Create(v63, &v62);
          v11 = *(std::_Ref_count_base **)v19;
          v12 = *(volatile signed __int32 **)(v19 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v19 + 8);
          }
          v13 = v64;
          goto LABEL_46;
        case 0xFu:
          v65 = *(_OWORD *)&off_1802DC4E8;
          v20 = Microsoft::Diagnostics::IActionDef::Create(v66, &v65);
          v11 = *(std::_Ref_count_base **)v20;
          v12 = *(volatile signed __int32 **)(v20 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v20 + 8);
          }
          v13 = v67;
          goto LABEL_46;
        case 0xEu:
          v68 = *(_OWORD *)&off_1802DC508;
          v21 = Microsoft::Diagnostics::IActionDef::Create(v69, &v68);
          v11 = *(std::_Ref_count_base **)v21;
          v12 = *(volatile signed __int32 **)(v21 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v21 + 8);
          }
          v13 = v70;
          goto LABEL_46;
        case 0x10u:
          v71 = *(_OWORD *)&off_1802DC6B8;
          v22 = Microsoft::Diagnostics::IActionDef::Create(v72, &v71);
          v11 = *(std::_Ref_count_base **)v22;
          v12 = *(volatile signed __int32 **)(v22 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v22 + 8);
          }
          v13 = v73;
          goto LABEL_46;
        case 0x11u:
          v74 = *(_OWORD *)&off_1802DC658;
          v23 = Microsoft::Diagnostics::IActionDef::Create(v75, &v74);
          v11 = *(std::_Ref_count_base **)v23;
          v12 = *(volatile signed __int32 **)(v23 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v23 + 8);
          }
          v13 = v76;
          goto LABEL_46;
        case 0x12u:
          v77 = *(_OWORD *)&off_1802DC568;
          v24 = Microsoft::Diagnostics::IActionDef::Create(v78, &v77);
          v11 = *(std::_Ref_count_base **)v24;
          v12 = *(volatile signed __int32 **)(v24 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v24 + 8);
          }
          v13 = v79;
          goto LABEL_46;
        case 0x13u:
          v80 = *(_OWORD *)&off_1802DC5F8;
          v25 = Microsoft::Diagnostics::IActionDef::Create(v81, &v80);
          v11 = *(std::_Ref_count_base **)v25;
          v12 = *(volatile signed __int32 **)(v25 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v25 + 8);
          }
          v13 = v82;
          goto LABEL_46;
        case 0x14u:
          v83 = *(_OWORD *)&off_1802DC588;
          v26 = Microsoft::Diagnostics::IActionDef::Create(v84, &v83);
          v11 = *(std::_Ref_count_base **)v26;
          v12 = *(volatile signed __int32 **)(v26 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v26 + 8);
          }
          v13 = v85;
          goto LABEL_46;
        case 0x15u:
          v86 = *(_OWORD *)&off_1802DC678;
          v27 = Microsoft::Diagnostics::IActionDef::Create(v87, &v86);
          v11 = *(std::_Ref_count_base **)v27;
          v12 = *(volatile signed __int32 **)(v27 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v27 + 8);
          }
          v13 = v88;
          goto LABEL_46;
        case 0x16u:
          v89 = *(_OWORD *)&off_1802DC668;
          v28 = Microsoft::Diagnostics::IActionDef::Create(v90, &v89);
          v11 = *(std::_Ref_count_base **)v28;
          v12 = *(volatile signed __int32 **)(v28 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v28 + 8);
          }
          v13 = v91;
          goto LABEL_46;
        case 0x17u:
          v92 = *(_OWORD *)&off_1802DC538;
          v29 = Microsoft::Diagnostics::IActionDef::Create(v93, &v92);
          v11 = *(std::_Ref_count_base **)v29;
          v12 = *(volatile signed __int32 **)(v29 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v29 + 8);
          }
          v13 = v94;
          goto LABEL_46;
        case 0x18u:
          v95 = *(_OWORD *)&off_1802DC638;
          v30 = Microsoft::Diagnostics::IActionDef::Create(v96, &v95);
          v11 = *(std::_Ref_count_base **)v30;
          v12 = *(volatile signed __int32 **)(v30 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v30 + 8);
          }
          v13 = v97;
          goto LABEL_46;
        case 0x19u:
          v98 = *(_OWORD *)&off_1802DC5A8;
          v31 = Microsoft::Diagnostics::IActionDef::Create(v99, &v98);
          v11 = *(std::_Ref_count_base **)v31;
          v12 = *(volatile signed __int32 **)(v31 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v31 + 8);
          }
          v13 = v100;
          goto LABEL_46;
        case 0x1Au:
          v101 = *(_OWORD *)&off_1802DC558;
          v32 = Microsoft::Diagnostics::IActionDef::Create(v102, &v101);
          v11 = *(std::_Ref_count_base **)v32;
          v12 = *(volatile signed __int32 **)(v32 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v32 + 8);
          }
          v13 = v103;
          goto LABEL_46;
        case 0x1Bu:
          v104 = *(_OWORD *)&off_1802DC5E8;
          v33 = Microsoft::Diagnostics::IActionDef::Create(v105, &v104);
          v11 = *(std::_Ref_count_base **)v33;
          v12 = *(volatile signed __int32 **)(v33 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v33 + 8);
          }
          v13 = v106;
          goto LABEL_46;
        case 0x1Cu:
          v107 = *(_OWORD *)&off_1802DC628;
          v34 = Microsoft::Diagnostics::IActionDef::Create(v108, &v107);
          v11 = *(std::_Ref_count_base **)v34;
          v12 = *(volatile signed __int32 **)(v34 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v34 + 8);
          }
          v13 = v109;
          goto LABEL_46;
        case 0x1Du:
          v110 = *(_OWORD *)&off_1802DC618;
          v35 = Microsoft::Diagnostics::IActionDef::Create(v111, &v110);
          v11 = *(std::_Ref_count_base **)v35;
          v12 = *(volatile signed __int32 **)(v35 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v35 + 8);
          }
          v13 = v112;
          goto LABEL_46;
        case 0x1Eu:
          v113 = *(_OWORD *)&off_1802DC698;
          v36 = Microsoft::Diagnostics::IActionDef::Create(v114, &v113);
          v11 = *(std::_Ref_count_base **)v36;
          v12 = *(volatile signed __int32 **)(v36 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v36 + 8);
          }
          v13 = v115;
          goto LABEL_46;
        case 0x1Fu:
          v116 = *(_OWORD *)&off_1802DC528;
          v37 = Microsoft::Diagnostics::IActionDef::Create(v117, &v116);
          v11 = *(std::_Ref_count_base **)v37;
          v12 = *(volatile signed __int32 **)(v37 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v37 + 8);
          }
          v13 = v118;
          goto LABEL_46;
        case 0x20u:
          v119 = *(_OWORD *)&off_1802DC578;
          v38 = Microsoft::Diagnostics::IActionDef::Create(v120, &v119);
          v11 = *(std::_Ref_count_base **)v38;
          v12 = *(volatile signed __int32 **)(v38 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v38 + 8);
          }
          v13 = v121;
          goto LABEL_46;
        case 0x21u:
          v122 = *(_OWORD *)&off_1802DC548;
          v39 = Microsoft::Diagnostics::IActionDef::Create(v123, &v122);
          v11 = *(std::_Ref_count_base **)v39;
          v12 = *(volatile signed __int32 **)(v39 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v39 + 8);
          }
          v13 = v124;
          goto LABEL_46;
        case 0x22u:
          v125 = *(_OWORD *)&off_1802DC5D8;
          v40 = Microsoft::Diagnostics::IActionDef::Create(v126, &v125);
          v11 = *(std::_Ref_count_base **)v40;
          v12 = *(volatile signed __int32 **)(v40 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v40 + 8);
          }
          v13 = v127;
          goto LABEL_46;
        case 0x23u:
          v128 = *(_OWORD *)&off_1802DC648;
          v41 = Microsoft::Diagnostics::IActionDef::Create(v129, &v128);
          v11 = *(std::_Ref_count_base **)v41;
          v12 = *(volatile signed __int32 **)(v41 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v41 + 8);
          }
          v13 = v130;
          goto LABEL_46;
        case 0x24u:
          v131 = *(_OWORD *)&off_1802DC608;
          v42 = Microsoft::Diagnostics::IActionDef::Create(v132, &v131);
          v11 = *(std::_Ref_count_base **)v42;
          v12 = *(volatile signed __int32 **)(v42 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v42 + 8);
          }
          v13 = v133;
          goto LABEL_46;
        case 0x25u:
          v134 = *(_OWORD *)&off_1802DC598;
          v43 = Microsoft::Diagnostics::IActionDef::Create(v135, &v134);
          v11 = *(std::_Ref_count_base **)v43;
          v12 = *(volatile signed __int32 **)(v43 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v43 + 8);
          }
          v13 = v136;
          goto LABEL_46;
        case 0x26u:
          v137 = *(_OWORD *)&off_1802DC6C8;
          v44 = Microsoft::Diagnostics::IActionDef::Create(v138, &v137);
          v11 = *(std::_Ref_count_base **)v44;
          v12 = *(volatile signed __int32 **)(v44 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v44 + 8);
          }
          v13 = v139;
          goto LABEL_46;
        case 0x27u:
          v140 = *(_OWORD *)&off_1802DC5C8;
          v45 = Microsoft::Diagnostics::IActionDef::Create(v141, &v140);
          v11 = *(std::_Ref_count_base **)v45;
          v12 = *(volatile signed __int32 **)(v45 + 8);
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 2);
            v12 = *(volatile signed __int32 **)(v45 + 8);
          }
          v13 = v142;
          goto LABEL_46;
      }
      if ( *a3 == 40 )
        break;
      if ( *a3 == 46 )
      {
        v146 = *(_OWORD *)&off_1802DC5B8;
        v47 = Microsoft::Diagnostics::IActionDef::Create(v147, &v146);
        v11 = *(std::_Ref_count_base **)v47;
        v12 = *(volatile signed __int32 **)(v47 + 8);
        if ( v12 )
        {
          _InterlockedIncrement(v12 + 2);
          v12 = *(volatile signed __int32 **)(v47 + 8);
        }
        v13 = v148;
LABEL_46:
        *((_QWORD *)&v51 + 1) = v12;
        *(_QWORD *)&v51 = v11;
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        goto LABEL_48;
      }
      if ( *a3 != 47 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1A7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x80004005LL);
        goto LABEL_39;
      }
      v149 = *(_OWORD *)&off_1802DC518;
      v48 = Microsoft::Diagnostics::IActionDef::Create(v150, &v149);
      v11 = *(std::_Ref_count_base **)v48;
      v12 = *(volatile signed __int32 **)(v48 + 8);
      if ( v12 )
      {
        _InterlockedIncrement(v12 + 2);
        v12 = *(volatile signed __int32 **)(v48 + 8);
      }
      *(_QWORD *)&v51 = v11;
      *((_QWORD *)&v51 + 1) = v12;
      if ( v151 )
        std::_Ref_count_base::_Decref(v151);
LABEL_48:
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, std::_Ref_count_base *))(**((_QWORD **)&xmmword_180394E20 + 1)
                                                                             + 64LL))(
        *((_QWORD *)&xmmword_180394E20 + 1),
        *a3,
        *((_QWORD *)a3 + 1),
        v11);
      if ( v11 )
      {
        if ( v12 )
        {
          _InterlockedIncrement(v12 + 2);
          v12 = (volatile signed __int32 *)*((_QWORD *)&v51 + 1);
          v11 = (std::_Ref_count_base *)v51;
        }
        v152[1] = v51;
        (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v11 + 8LL))(v11, *((_QWORD *)a3 + 1));
        if ( v12 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12);
          _InterlockedIncrement(v12 + 2);
          v12 = (volatile signed __int32 *)*((_QWORD *)&v51 + 1);
          v11 = (std::_Ref_count_base *)v51;
        }
        v53[0] = v11;
        v14 = v53[1];
        v53[1] = (std::_Ref_count_base *)v12;
        if ( v14 )
          std::_Ref_count_base::_Decref(v14);
        if ( v12 )
        {
          _InterlockedIncrement(v12 + 3);
          v12 = (volatile signed __int32 *)*((_QWORD *)&v51 + 1);
          v11 = (std::_Ref_count_base *)v51;
        }
        *(_QWORD *)v7 = v11;
        v15 = *(std::_Ref_count_base **)(v7 + 8);
        *(_QWORD *)(v7 + 8) = v12;
        if ( v15 )
          std::_Ref_count_base::_Decwref(v15);
        v58 = *((_QWORD *)this + 10);
        *(_QWORD *)(v7 + 16) = v58;
        if ( v12 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12);
LABEL_61:
        if ( !*((_BYTE *)this + 160) )
        {
          v16 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
          v54 = 0LL;
          if ( v53[1] )
            _InterlockedIncrement((volatile signed __int32 *)v53[1] + 2);
          v54 = *(_OWORD *)v53;
          v152[0] = *(_OWORD *)a3;
          Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(
            (__int64)this,
            v152,
            v7,
            (__int64)&v54,
            v16);
        }
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v53[1] )
          _InterlockedIncrement((volatile signed __int32 *)v53[1] + 2);
        *a2 = v53[0];
        v17 = v53[1];
        a2[1] = v53[1];
        if ( v17 )
          std::_Ref_count_base::_Decref(v17);
        std::_Mutex_base::unlock(this);
        return a2;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x80070490LL);
LABEL_71:
      if ( (qword_18038C240 & 8) != 0 && (qword_18038C248 & 8) == qword_18038C248 )
      {
        v157 = *a3;
        v55 = *((_QWORD *)a3 + 1);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
          (__int64)v8,
          (int)&unk_18033AEF1,
          (__int64)v9,
          v6,
          (__int64)&v55,
          (__int64)&v157);
      }
    }
    v143 = *(_OWORD *)&off_1802DC688;
    v46 = Microsoft::Diagnostics::IActionDef::Create(v144, &v143);
    v11 = *(std::_Ref_count_base **)v46;
    v12 = *(volatile signed __int32 **)(v46 + 8);
    if ( v12 )
    {
      _InterlockedIncrement(v12 + 2);
      v12 = *(volatile signed __int32 **)(v46 + 8);
    }
    v13 = v145;
    goto LABEL_46;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
      (char *)this + 96,
      a3);
    v50 = wil::ResultFromCaughtException(v49);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&xmmword_180394E20 + 1) + 152LL))(
      *((_QWORD *)&xmmword_180394E20 + 1),
      v50);
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
