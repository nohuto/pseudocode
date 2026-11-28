/*
 * XREFs of ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027D240
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDA10 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18011E75C (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18027D650 (-IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802AA7F8 (-IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1802AA874 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::Execute(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 *v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  char IsBinaryPresent; // bl
  bool IsParsedActionPermitted; // al
  int v13; // ebx
  __int64 v14; // rdx
  _QWORD *ScenarioDef; // rax
  __int16 v17; // bx
  __int64 v18; // rax
  void *v19; // rax
  int v20; // [rsp+28h] [rbp-58h]
  unsigned __int64 CycleTime[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22[4]; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v23[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  char v25; // [rsp+B0h] [rbp+30h] BYREF

  v8 = (unsigned __int64 *)((char *)this + 104);
  v9 = *((_QWORD *)this + 15);
  v10 = (unsigned __int64)v8;
  if ( v8[3] >= 8 )
    v10 = *v8;
  CycleTime[0] = v10;
  CycleTime[1] = v9;
  *(_OWORD *)v23 = *(_OWORD *)CycleTime;
  IsBinaryPresent = Microsoft::Diagnostics::RunExeHelperDef::IsBinaryPresent(v23);
  IsParsedActionPermitted = Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(this);
  if ( !IsBinaryPresent )
  {
    v13 = -2017128396;
    v14 = 154LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  if ( !IsParsedActionPermitted )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)0x87C5101ELL);
    return 2277838878LL;
  }
  ScenarioDef = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a4, v23);
  v17 = *(_WORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*ScenarioDef + 80LL))(*ScenarioDef, &v25);
  if ( v23[1] )
    std::_Ref_count_base::_Decref(v23[1]);
  if ( v17 != 1 )
  {
    v23[0] = (std::_Ref_count_base *)L"%windir%\\system32\\dsregcmd.exe";
    v23[1] = (std::_Ref_count_base *)30;
    v18 = v8[2];
    if ( v8[3] >= 8 )
      v8 = (unsigned __int64 *)*v8;
    v22[0] = (__int64)v8;
    v22[1] = v18;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v22, (__int64 *)v23) )
      return 2277838878LL;
  }
  CycleTime[0] = 0LL;
  v19 = (void *)std::wstring::wstring((__int64)v22, (__int64)this + 144);
  *(_OWORD *)v23 = *a2;
  LOBYTE(v20) = 1;
  v13 = Microsoft::Diagnostics::RunExeHelperDef::RunExecutable((int)this, (int)v23, a4, a3, v19, v20, CycleTime);
  if ( v13 < 0 )
  {
    v14 = 172LL;
    goto LABEL_5;
  }
  *(_QWORD *)(a3 + 24) = CycleTime[0];
  return 0LL;
}
