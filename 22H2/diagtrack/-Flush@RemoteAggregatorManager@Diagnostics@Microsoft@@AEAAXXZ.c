/*
 * XREFs of ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5294
 * Callers:
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1801B4768 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_980e02203c1ea443e0b43aecc1ba78a0_@@X$$V@std@@EEAAXXZ @ 0x1801B7F60 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_980e02203c1ea443e0b43aecc1ba78a0_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028BF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180031C70 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180041400 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180053630 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180098098 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA-AVJsonIterator@@AEAVJsonBuilder@@VJ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AF0B4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D0098 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800F2300 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100D58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x180114BC8 (--1JsonBuilder@@QEAA@XZ.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011FDB8 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA-AVJsonIterator@@AEAVJs_ea_18011FDB8.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x18013C0C8 (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180145238 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UBufferControlGroupCounte.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180145C0C (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18016A104 (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180170660 (--1-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey@Dia.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@0AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801B1970 (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@0AEAV-$allocator@VJ.c)
 *     ??$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@QEAAPEAUtagUTC_AGGREGATOR_EVENT@@QEAU2@$$QEAU2@@Z @ 0x1801B1C34 (--$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@-$vector@UtagUTC_AGGREGATOR_EVENT@@V-$allocato.c)
 *     ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x1801B1D78 (--$_Emplace_reallocate@VJsonBuilder@@@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@s.c)
 *     ??A?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAUBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801B3F24 (--A-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UBufferControlGroupCounte.c)
 *     ?ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@23@W4AggregatorPerEventAction@23@@Z @ 0x1801B44DC (-ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@2.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x1801B7150 (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@1.c)
 *     ?_Tidy@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801B8350 (-_Tidy@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1801B8470 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey.c)
 *     ?clear@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801B84F0 (-clear@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ?SendAggregatorEvents@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EVENT@@KPEAPEAKPEAK@Z @ 0x180248A98 (-SendAggregatorEvents@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGRE.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::Flush(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  _QWORD *v2; // rsi
  char **v3; // rbx
  char *v4; // r14
  char *v5; // rbx
  __int64 *v6; // rax
  char *v7; // r12
  JsonBuilder *v8; // r13
  __int64 *v9; // rdi
  __int64 v10; // r8
  char *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  char *v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // r12
  int v22; // eax
  const char *v23; // r9
  __int64 v24; // rdx
  int v25; // r13d
  __int64 v26; // r8
  int v27; // r9d
  __int64 v28; // rbx
  __int64 v29; // r14
  __int64 v30; // rcx
  char *v31; // rbx
  char *v32; // rax
  _QWORD *v33; // r14
  __int64 v34; // rsi
  _QWORD *v35; // rax
  __int64 v36; // rsi
  __int64 v37; // r8
  int v38; // r9d
  __int64 v39; // rax
  char *v40; // rdi
  unsigned __int64 i; // rdi
  unsigned int v42; // ecx
  unsigned int v43; // esi
  _QWORD *v44; // rdx
  std::_Ref_count_base *v45; // rbx
  __int64 v46; // rcx
  const char *v47; // r9
  double v48; // xmm0_8
  char v49; // al
  int v50; // eax
  const struct std::nothrow_t *v51; // rdx
  char *v52; // rbx
  char *v53; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v54; // [rsp+50h] [rbp-B8h] BYREF
  void *lpMem; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+68h] [rbp-A0h]
  char v57; // [rsp+70h] [rbp-98h]
  __int128 v58; // [rsp+78h] [rbp-90h] BYREF
  __int64 v59; // [rsp+88h] [rbp-80h]
  unsigned int v60; // [rsp+90h] [rbp-78h] BYREF
  unsigned int *v61; // [rsp+98h] [rbp-70h] BYREF
  char *v62; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-60h]
  struct tagUTC_AGGREGATOR_EVENT *v64[2]; // [rsp+B0h] [rbp-58h] BYREF
  char *v65; // [rsp+C0h] [rbp-48h]
  int v66; // [rsp+C8h] [rbp-40h]
  __int128 v67; // [rsp+D8h] [rbp-30h] BYREF
  JsonBuilder *v68[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v69; // [rsp+F8h] [rbp-10h]
  __int64 *v70; // [rsp+100h] [rbp-8h] BYREF
  std::_Ref_count_base *v71[2]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v72; // [rsp+118h] [rbp+10h]
  __int128 v73; // [rsp+128h] [rbp+20h]
  __int128 v74; // [rsp+138h] [rbp+30h] BYREF
  __int128 v75; // [rsp+148h] [rbp+40h]
  __int128 v76; // [rsp+158h] [rbp+50h]
  __int128 v77; // [rsp+168h] [rbp+60h]
  __int128 v78; // [rsp+178h] [rbp+70h] BYREF
  __int128 v79; // [rsp+188h] [rbp+80h]
  __int64 v80[2]; // [rsp+198h] [rbp+90h] BYREF
  int v81[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v82[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v83[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v84[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v85[4]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v86[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  int v87[4]; // [rsp+208h] [rbp+100h] BYREF
  char *v88; // [rsp+218h] [rbp+110h]
  __int64 v89; // [rsp+220h] [rbp+118h]
  _BYTE v90[16]; // [rsp+228h] [rbp+120h] BYREF
  __int64 v91[2]; // [rsp+238h] [rbp+130h] BYREF
  void *v92[3]; // [rsp+248h] [rbp+140h] BYREF
  __int128 v93; // [rsp+260h] [rbp+158h] BYREF
  __int128 v94; // [rsp+270h] [rbp+168h] BYREF
  __int128 v95; // [rsp+280h] [rbp+178h] BYREF
  __int128 v96; // [rsp+290h] [rbp+188h] BYREF
  double v97[5]; // [rsp+2A0h] [rbp+198h] BYREF
  _QWORD v98[8]; // [rsp+2C8h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v90,
    (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1360));
  SetThreadpoolTimer(*((PTP_TIMER *)this + 181), 0LL, 0, 0);
  *((_BYTE *)this + 1440) = 0;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v90);
  v58 = 0LL;
  v59 = 0LL;
  std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>(&v62);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  v2 = (_QWORD *)((char *)this + 1648);
  if ( &v58 == (__int128 *)((char *)this + 1648) )
  {
    v54 = v58;
  }
  else
  {
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Tidy(&v58);
    *(_QWORD *)&v54 = *v2;
    *(_QWORD *)&v58 = v54;
    *((_QWORD *)&v54 + 1) = *((_QWORD *)this + 207);
    *((_QWORD *)&v58 + 1) = *((_QWORD *)&v54 + 1);
    v59 = *((_QWORD *)this + 208);
    *v2 = 0LL;
    *((_QWORD *)this + 207) = 0LL;
    *((_QWORD *)this + 208) = 0LL;
  }
  v3 = (char **)((char *)this + 1672);
  if ( &v62 != (char **)((char *)this + 1672) )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::clear(&v62);
    v88 = v62;
    v62 = *v3;
    *v3 = v88;
    v89 = v63;
    v63 = *((_QWORD *)this + 210);
    *((_QWORD *)this + 210) = v89;
  }
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::clear((char *)this + 1648);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::clear((char *)this + 1672);
  *((_BYTE *)this + 1688) = 0;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  *(_OWORD *)v64 = 0LL;
  v4 = 0LL;
  v65 = 0LL;
  *(_OWORD *)v68 = 0LL;
  v53 = 0LL;
  v69 = 0LL;
  v5 = v62;
  v6 = *(__int64 **)v62;
  v70 = *(__int64 **)v62;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  while ( v6 != (__int64 *)v5 )
  {
    v53 = (char *)(v6 + 4);
    lpMem = 0LL;
    v56 = 0LL;
    v57 = 0;
    *(_QWORD *)&v76 = L"name";
    *((_QWORD *)&v76 + 1) = 4LL;
    *(_QWORD *)&v67 = &lpMem;
    DWORD2(v67) = 0;
    *(_OWORD *)v91 = *(_OWORD *)&off_18038A530;
    *(_OWORD *)v80 = v76;
    *(_OWORD *)v81 = v67;
    Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
      &v93,
      (char **)&lpMem,
      (__int64)v81,
      (char **)v80,
      (__int64)v91);
    v10 = *((_QWORD *)v53 + 2);
    v11 = v53;
    if ( *((_QWORD *)v53 + 3) >= 0x10uLL )
      v11 = *(char **)v53;
    *(_QWORD *)&v77 = off_18038A540;
    v12 = -1LL;
    do
      ++v12;
    while ( off_18038A540[v12] );
    *((_QWORD *)&v77 + 1) = v12;
    *(_QWORD *)&v73 = &lpMem;
    DWORD2(v73) = 0;
    *(_QWORD *)&v78 = v11;
    *((_QWORD *)&v78 + 1) = v10;
    *(_OWORD *)v82 = v77;
    *(_OWORD *)v83 = v73;
    Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(&v94, (size_t)&lpMem, (__int64)v83, (char **)v82, &v78);
    *(_QWORD *)&v79 = qword_180392570;
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)(qword_180392570 + 2 * v13) );
    *((_QWORD *)&v79 + 1) = v13;
    *(_QWORD *)&v72 = &lpMem;
    DWORD2(v72) = 0;
    *(_OWORD *)v84 = v79;
    *(_OWORD *)v85 = v72;
    JsonBuilder::AddValue((char **)&lpMem, &v95, 0, (__int64)v85, (char **)v84, 0xF6u, 8u, v53 + 32);
    *(_QWORD *)&v75 = off_18038A550;
    v14 = -1LL;
    do
      ++v14;
    while ( off_18038A550[v14] );
    *((_QWORD *)&v75 + 1) = v14;
    v71[0] = (std::_Ref_count_base *)&lpMem;
    LODWORD(v71[1]) = 0;
    *(_OWORD *)v86 = v75;
    *(_OWORD *)v87 = *(_OWORD *)v71;
    JsonBuilder::AddValue((char **)&lpMem, &v96, 0, (__int64)v87, (char **)v86, 0xF6u, 8u, v53 + 40);
    if ( v9 == (__int64 *)v8 )
    {
      std::vector<JsonBuilder>::_Emplace_reallocate<JsonBuilder>((__int64 *)v68, (__int64)v8, (__int64)&lpMem);
      v9 = v69;
      v8 = v68[1];
    }
    else
    {
      *(_QWORD *)v8 = lpMem;
      *((_QWORD *)v8 + 1) = v56;
      *((_BYTE *)v8 + 16) = v57;
      lpMem = 0LL;
      v56 = 0LL;
      v57 = 0;
      v8 = (JsonBuilder *)((char *)v8 + 24);
      v68[1] = v8;
    }
    *(_QWORD *)&v74 = *((_QWORD *)v8 - 3);
    DWORD2(v74) = 4 * *((_DWORD *)v8 - 4);
    if ( v4 == v7 )
    {
      std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>((__int64)v64, v7, &v74);
      v4 = v65;
      v7 = (char *)v64[1];
    }
    else
    {
      *(_OWORD *)v7 = v74;
      v7 += 16;
      v64[1] = (struct tagUTC_AGGREGATOR_EVENT *)v7;
    }
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v70);
    v6 = v70;
  }
  v53 = (char *)v9;
  v15 = v54;
  v16 = (char *)this + 1648;
  if ( (_QWORD)v54 != *((_QWORD *)&v54 + 1) )
  {
    v17 = v54 + 16;
    v18 = *((_QWORD *)&v54 + 1);
    do
    {
      v19 = *(_QWORD *)(v17 - 16);
      if ( v19 )
      {
        v20 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(v19, (__int64)v92);
        JsonBuilder::operator=(v17, v20);
        JsonBuilder::~JsonBuilder(v92);
      }
      *(_QWORD *)&v67 = *(_QWORD *)v17;
      DWORD2(v67) = 4 * *(_DWORD *)(v17 + 8);
      if ( v4 == v7 )
      {
        std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>((__int64)v64, v7, &v67);
        v4 = v65;
        v7 = (char *)v64[1];
      }
      else
      {
        *(_OWORD *)v7 = v67;
        v7 += 16;
        v64[1] = (struct tagUTC_AGGREGATOR_EVENT *)v7;
      }
      v17 += 40LL;
    }
    while ( v17 - 16 != v18 );
    v16 = (char *)this + 1648;
    v15 = v54;
  }
  v61 = 0LL;
  v21 = (v7 - (char *)v64[0]) >> 4;
  v22 = Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::SendAggregatorEvents(
          (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256),
          v64[0],
          v21,
          &v61,
          &v60);
  v66 = v22;
  *(_QWORD *)&v72 = &v61;
  BYTE8(v72) = 1;
  if ( v22 >= 0 )
  {
    for ( i = 0LL; i < v60; ++i )
    {
      v42 = v61[i] >> 8;
      v43 = LOBYTE(v61[i]);
      if ( v43 >= 4 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x2C8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          v23);
        __debugbreak();
      }
      if ( v42 >= (unsigned __int64)((*((_QWORD *)&v54 + 1) - v15) / 40) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x2C9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          (const char *)retaddr);
        JUMPOUT(0x1801B5C0BLL);
      }
      v44 = (_QWORD *)(v15 + 40LL * v42);
      if ( *v44 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v71,
          v44);
        v45 = v71[0];
        Microsoft::Diagnostics::RemoteAggregatorManager::ApplyAutoActionToEvent(v46, (__int64)v71[0], v43, v47);
        if ( v43 )
        {
          Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
            (RTL_SRWLOCK *)xmmword_180392D00,
            (__int64)v97,
            (__int64)v45,
            2u,
            0);
          v48 = v97[0];
          *((double *)v45 + 36) = v97[0];
          if ( v48 + *((double *)xmmword_180392D00 + 77) > 100.0 )
          {
            v49 = *((_BYTE *)v45 + 592);
            *((_BYTE *)v45 + 593) |= 0x10u;
            *((_BYTE *)v45 + 592) &= ~0x40u;
            *((_BYTE *)v45 + 592) |= v49 & 0x40;
            Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(xmmword_180392D70, v45, 0LL);
          }
        }
        if ( v71[1] )
          std::_Ref_count_base::_Decref(v71[1]);
        v15 = v54;
      }
      else
      {
        wil::details::in1diag3::Log_Win32(
          retaddr,
          716LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          (const char *)0x253);
      }
    }
    v40 = v53;
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      674LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v22);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 423, 1u) == 3 )
    {
      _InterlockedExchange((volatile __int32 *)this + 423, 0);
      v98[0] = off_1802DEE70;
      v98[1] = this;
      v98[7] = v98;
      Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)this + 129, (__int64)v98);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v98, v24);
    }
    v25 = 0;
    DWORD2(v54) = 0;
    LODWORD(v54) = 0;
    *(_QWORD *)&v73 = (char *)this + 1560;
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
    if ( v16 == (char *)&v58 )
    {
      v29 = *((_QWORD *)&v58 + 1);
      v28 = v58;
    }
    else
    {
      v28 = *(_QWORD *)v16;
      *(_QWORD *)v16 = v58;
      *(_QWORD *)&v58 = v28;
      v29 = *((_QWORD *)v16 + 1);
      *((_QWORD *)v16 + 1) = *((_QWORD *)&v58 + 1);
      *((_QWORD *)&v58 + 1) = v29;
      v30 = *((_QWORD *)v16 + 2);
      *((_QWORD *)v16 + 2) = v59;
      v59 = v30;
    }
    if ( v28 != v29 )
    {
      do
      {
        Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(this, v28, (char *)&v54 + 8, &v54);
        v28 += 40LL;
      }
      while ( v28 != v29 );
      v25 = DWORD2(v54);
    }
    v31 = v62;
    v32 = *(char **)v62;
    v53 = *(char **)v62;
    while ( v32 != v31 )
    {
      v33 = v32 + 32;
      v34 = *((_QWORD *)v32 + 8);
      v35 = (_QWORD *)std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::operator[](
                        (__int64)this + 1672,
                        (_QWORD *)v32 + 4,
                        v26,
                        v27);
      *v35 += v34;
      v36 = v33[5];
      v39 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::operator[](
              (__int64)this + 1672,
              v33,
              v37,
              v38);
      *(_QWORD *)(v39 + 8) += v36;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++((__int64 **)&v53);
      v32 = v53;
    }
    std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
    *((_DWORD *)this + 445) += v25;
    *((_DWORD *)this + 446) += v54;
    std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
    v4 = v65;
    v40 = (char *)v69;
    v8 = v68[1];
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  v50 = v66;
  if ( v66 < 0 )
  {
    ++*((_DWORD *)this + 449);
    *((_DWORD *)this + 448) = v50;
  }
  else
  {
    *((_DWORD *)this + 444) += v21;
    ++*((_DWORD *)this + 447);
  }
  std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  if ( v61 )
    operator delete(v61, v51);
  v52 = (char *)v68[0];
  if ( v68[0] )
  {
    std::_Destroy_range<std::allocator<JsonBuilder>>(v68[0], v8);
    std::_Deallocate<16,0>(v52, (const struct std::nothrow_t *)(24 * ((v40 - v52) / 24)));
  }
  if ( v64[0] )
    std::_Deallocate<16,0>(
      (char *)v64[0],
      (const struct std::nothrow_t *)((v4 - (char *)v64[0]) & 0xFFFFFFFFFFFFFFF0uLL));
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::~_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>(&v62);
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Tidy(&v58);
}
