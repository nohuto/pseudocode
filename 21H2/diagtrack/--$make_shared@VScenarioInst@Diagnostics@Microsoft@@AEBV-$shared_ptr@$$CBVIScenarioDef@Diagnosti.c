/*
 * XREFs of ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x18004EA7C
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18005001C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ??R?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateModelInst@Diagnostics@Microsoft@@@Z @ 0x18004BCA4 (--R-$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateM.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C004 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@$$QEAV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18004C174 (--0ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@$$QEAV-$shared_ptr@$$CBVScenarioStateModel.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x18004DAF8 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800536B8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,_GUID &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  char *v6; // r12
  Microsoft::Diagnostics::ScenarioStateModelInst **v7; // r14
  __int64 v8; // rax
  const char *v9; // r9
  __int64 v10; // rax
  _OWORD *v11; // rbp
  __int64 v12; // rcx
  const char *v13; // r9
  Microsoft::Diagnostics::ScenarioStateModelInst *v14; // rax
  Microsoft::Diagnostics::ScenarioStateModelInst *v15; // rbx
  Microsoft::Diagnostics::ScenarioStateModelInst *v16; // rdx
  Microsoft::Diagnostics::ScenarioStateModelInst *v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v20; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp+20h] BYREF

  v6 = (char *)operator new(0xD0uLL);
  *((_DWORD *)v6 + 2) = 1;
  *((_DWORD *)v6 + 3) = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj<Microsoft::Diagnostics::ScenarioInst>::`vftable';
  *((_QWORD *)v6 + 2) = &Microsoft::Diagnostics::ScenarioInst::`vftable';
  v6[24] = 0;
  *(_QWORD *)(v6 + 44) = 0LL;
  *(_QWORD *)(v6 + 52) = 0LL;
  v7 = (Microsoft::Diagnostics::ScenarioStateModelInst **)(v6 + 64);
  *((_QWORD *)v6 + 8) = 0LL;
  *((_QWORD *)v6 + 9) = 0LL;
  *((_QWORD *)v6 + 10) = 0LL;
  v8 = a2[1];
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
  *((_QWORD *)v6 + 9) = *a2;
  *((_QWORD *)v6 + 10) = a2[1];
  v6[88] = 0;
  v18 = (Microsoft::Diagnostics::ScenarioStateModelInst *)(v6 + 96);
  *((_QWORD *)v6 + 12) = 0LL;
  *((_QWORD *)v6 + 13) = 0LL;
  *((_QWORD *)v6 + 12) = std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>();
  *((_QWORD *)v6 + 14) = 0LL;
  *((_QWORD *)v6 + 17) = 0LL;
  *((_QWORD *)v6 + 18) = 7LL;
  *((_WORD *)v6 + 60) = 0;
  *((_QWORD *)v6 + 19) = 0LL;
  *((_QWORD *)v6 + 20) = 0LL;
  *((_QWORD *)v6 + 21) = 0LL;
  *((_QWORD *)v6 + 22) = 0LL;
  *((_QWORD *)v6 + 23) = 0LL;
  *((_QWORD *)v6 + 24) = 0LL;
  *((_QWORD *)v6 + 25) = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)(v6 + 44) = SystemTimeAsFileTime;
  v10 = *a3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a3 == *(_QWORD *)&GUID_NULL.Data1 )
    v10 = a3[1] - *(_QWORD *)GUID_NULL.Data4;
  v11 = v6 + 28;
  if ( v10 )
    *v11 = *(_OWORD *)a3;
  else
    CoCreateGuid((GUID *)(v6 + 28));
  v12 = *((_QWORD *)v6 + 9);
  if ( !v12 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      v9);
LABEL_18:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      v13);
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 200LL))(v12, &v19);
  if ( !v19 )
    goto LABEL_18;
  v18 = (Microsoft::Diagnostics::ScenarioStateModelInst *)operator new(0xC0uLL);
  v14 = Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst(v18, &v19);
  v15 = v14;
  if ( v7 != &v18 )
  {
    v15 = 0LL;
    v16 = *v7;
    *v7 = v14;
    if ( !v16 )
      goto LABEL_11;
    std::default_delete<Microsoft::Diagnostics::ScenarioStateModelInst>::operator()((__int64)&v18, v16);
    v14 = 0LL;
  }
  if ( v14 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(v15);
    operator delete(v15, (const struct std::nothrow_t *)0xC0);
  }
LABEL_11:
  *((_OWORD *)*v7 + 1) = *v11;
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    a1,
    v6 + 16,
    v6);
  return a1;
}
