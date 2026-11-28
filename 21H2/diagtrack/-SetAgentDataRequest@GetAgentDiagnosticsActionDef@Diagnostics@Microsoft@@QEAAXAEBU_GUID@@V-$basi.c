/*
 * XREFs of ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180283B84
 * Callers:
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180201280 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023350 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028C20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058B64 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18005F768 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CBF0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18010D308 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x180117B44 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801398B0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?RegisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x1801BBE6C (-RegisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V-$basic_str.c)
 *     ??$make_shared@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1802835B0 (--$make_shared@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_t.c)
 */

char __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::SetAgentDataRequest(
        __int64 a1,
        _OWORD *a2,
        __m128i *a3,
        __m128i *a4)
{
  _QWORD *v4; // rdi
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // r10
  _QWORD *v13; // r8
  __int64 v14; // rcx
  char result; // al
  bool v16; // cf
  __int64 v17; // rax
  int v18; // eax
  _QWORD *v19; // rbx
  int v20; // eax
  int v21; // eax
  _QWORD *v22; // rdi
  int Activity; // eax
  int started; // eax
  const char *v25; // r9
  __int128 v26; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v27[4]; // [rsp+40h] [rbp-30h] BYREF
  DWORD LastError; // [rsp+44h] [rbp-2Ch]
  void (__fastcall *v29)(wilp *, void *); // [rsp+48h] [rbp-28h] BYREF
  std::_Ref_count_base *v30[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v4 = (_QWORD *)(a1 + 136);
  *(_OWORD *)(a1 + 120) = *a2;
  std::wstring::assign<std::wstring_view,void>((void **)(a1 + 136), a3);
  v7 = std::make_shared<Microsoft::Diagnostics::EscalationDataRequest,std::wstring_view &>(v30, a4);
  v8 = *v7;
  *v7 = 0LL;
  v9 = v7[1];
  v7[1] = 0LL;
  *(_QWORD *)(a1 + 104) = v8;
  v10 = *(std::_Ref_count_base **)(a1 + 112);
  *(_QWORD *)(a1 + 112) = v9;
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  if ( v30[1] )
    std::_Ref_count_base::_Decref(v30[1]);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v30,
    (_QWORD *)(a1 + 104));
  v13 = v4;
  v14 = v4[2];
  if ( v4[3] >= 8uLL )
    v13 = (_QWORD *)*v4;
  *(_QWORD *)&v26 = v13;
  *((_QWORD *)&v26 + 1) = v14;
  if ( !Microsoft::Diagnostics::AgentManager::RegisterEscalationDataRequest(v12, a1 + 120, &v26, v11) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
      (const char *)0x800700B7LL);
    __debugbreak();
  }
  *(_OWORD *)v30 = *(_OWORD *)&off_1802EDE40;
  result = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v30);
  if ( !result )
  {
    v16 = v4[3] < 8uLL;
    v17 = v4[2];
    *(GUID *)v30 = GUID_NULL;
    if ( !v16 )
      v4 = (_QWORD *)*v4;
    *(_QWORD *)&v26 = v4;
    *((_QWORD *)&v26 + 1) = v17;
    v18 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v26, (CLSID *)v30, 0);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x67,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v18);
      __debugbreak();
    }
    v19 = (_QWORD *)(a1 + 176);
    if ( *(_QWORD *)(a1 + 176) )
    {
      v29 = *(void (__fastcall **)(wilp *, void *))(a1 + 176);
      v27[0] = 0;
      LastError = GetLastError();
      *(_QWORD *)&v26 = wilp::CloseCmsContainer;
      wistd::invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v26, &v29);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v27);
    }
    *v19 = 0LL;
    v20 = CmsOpenContainer(v30, 8LL, a1 + 176);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x69,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v20);
      __debugbreak();
    }
    v21 = CmsRegisterForContainerNotifications(
            *v19,
            Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerNotificationCallback,
            a1);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v21);
      __debugbreak();
    }
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create(a1 + 168);
    v22 = (_QWORD *)(a1 + 184);
    if ( *(_QWORD *)(a1 + 184) )
    {
      *(_QWORD *)&v26 = *(_QWORD *)(a1 + 184);
      v27[0] = 0;
      LastError = GetLastError();
      v29 = wilp::CloseCmsActivity;
      wistd::invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v29, &v26);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v27);
    }
    *v22 = 0LL;
    Activity = CmsCreateActivity(*v19, 8000LL, a1 + 184);
    if ( Activity < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x72,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)Activity);
      __debugbreak();
    }
    started = CmsStartActivityAsync(
                *v22,
                Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerActivityNotificationCallback,
                a1);
    if ( started < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x76,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)started);
      __debugbreak();
    }
    result = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 168), 0x2710u);
    if ( !result )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x79,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)0x800705B4LL);
      __debugbreak();
    }
    v25 = (const char *)*(unsigned int *)(a1 + 192);
    if ( (int)v25 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        v25);
      __debugbreak();
    }
  }
  return result;
}
