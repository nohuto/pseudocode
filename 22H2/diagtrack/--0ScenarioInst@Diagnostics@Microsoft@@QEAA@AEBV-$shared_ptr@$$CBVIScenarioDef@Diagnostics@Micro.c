/*
 * XREFs of ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@_N@Z @ 0x18004D82C
 * Callers:
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1801BF658 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801F2374 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenario_ea_1801F2374.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@_N@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@$$QEA_N@Z @ 0x1801F8D7C (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@VAgentEscalationScenarioDef.c)
 * Callees:
 *     ??R?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateModelInst@Diagnostics@Microsoft@@@Z @ 0x18004BC14 (--R-$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateM.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BF74 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@$$QEAV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18004C0E4 (--0ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@$$QEAV-$shared_ptr@$$CBVScenarioStateModel.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x18004DA68 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ScenarioInst(__int64 a1, _QWORD *a2, _QWORD *a3, char a4)
{
  Microsoft::Diagnostics::ScenarioStateModelInst **v7; // r14
  __int64 v8; // rax
  const char *v9; // r9
  __int64 v10; // rax
  _OWORD *v11; // rsi
  __int64 v12; // rcx
  const char *v13; // r9
  Microsoft::Diagnostics::ScenarioStateModelInst *v14; // rax
  Microsoft::Diagnostics::ScenarioStateModelInst *v15; // rbx
  Microsoft::Diagnostics::ScenarioStateModelInst *v16; // rdx
  Microsoft::Diagnostics::ScenarioStateModelInst *v18; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v20; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+10h] BYREF

  *(_QWORD *)a1 = &Microsoft::Diagnostics::ScenarioInst::`vftable';
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 28) = 0LL;
  *(_QWORD *)(a1 + 36) = 0LL;
  v7 = (Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v8 = a2[1];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  *(_QWORD *)(a1 + 56) = *a2;
  *(_QWORD *)(a1 + 64) = a2[1];
  *(_BYTE *)(a1 + 72) = 0;
  v18 = (Microsoft::Diagnostics::ScenarioStateModelInst *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 80) = std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(a1);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 7LL;
  *(_WORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)(a1 + 28) = SystemTimeAsFileTime;
  v10 = *a3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a3 == *(_QWORD *)&GUID_NULL.Data1 )
    v10 = a3[1] - *(_QWORD *)GUID_NULL.Data4;
  v11 = (_OWORD *)(a1 + 12);
  if ( v10 )
    *v11 = *(_OWORD *)a3;
  else
    CoCreateGuid((GUID *)(a1 + 12));
  if ( a4 )
  {
    v12 = *(_QWORD *)(a1 + 56);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 200LL))(v12, &v19);
      if ( v19 )
      {
        v18 = (Microsoft::Diagnostics::ScenarioStateModelInst *)operator new(0xC0uLL);
        v14 = Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst(v18, &v19);
        v15 = v14;
        if ( v7 != &v18 )
        {
          v15 = 0LL;
          v16 = *v7;
          *v7 = v14;
          if ( !v16 )
          {
LABEL_12:
            *((_OWORD *)*v7 + 1) = *v11;
            if ( v20 )
              std::_Ref_count_base::_Decref(v20);
            return a1;
          }
          std::default_delete<Microsoft::Diagnostics::ScenarioStateModelInst>::operator()((__int64)&v18, v16);
          v14 = 0LL;
        }
        if ( v14 )
        {
          Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(v15);
          operator delete(v15, (const struct std::nothrow_t *)0xC0);
        }
        goto LABEL_12;
      }
    }
    else
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        v9);
    }
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      v13);
    __debugbreak();
  }
  return a1;
}
