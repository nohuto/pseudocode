/*
 * XREFs of ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1801C4190
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHKPEAPEB_W3@Z @ 0x1801C40F4 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     UtcApi_EscalateScenario2 @ 0x180240EE0 (UtcApi_EscalateScenario2.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028C20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800530C0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0W4EventOptions@wil@@@?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x180123E68 (--$-0W4EventOptions@wil@@@-$shared_any_t@V-$event_t@V-$shared_storage@V-$unique_any_t@V-$event_t.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$make_shared@KH@std@@YA?AV?$shared_ptr@K@0@$$QEAH@Z @ 0x1801BF0D8 (--$make_shared@KH@std@@YA-AV-$shared_ptr@K@0@$$QEAH@Z.c)
 *     _lambda_93791177310ae1ffeb5f377535d0ff52_::__lambda_93791177310ae1ffeb5f377535d0ff52_ @ 0x1801BF800 (_lambda_93791177310ae1ffeb5f377535d0ff52_--__lambda_93791177310ae1ffeb5f377535d0ff52_.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C51B4 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1801D4194 (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario(
        __int64 a1,
        __int128 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  int v14; // eax
  unsigned int v15; // ebx
  __int64 (__fastcall ***v16)(); // rdx
  __int64 v17; // rdx
  int v18; // eax
  __int64 (__fastcall ***v19)(); // rdx
  __int128 v21; // [rsp+70h] [rbp-118h] BYREF
  __int128 v22; // [rsp+80h] [rbp-108h] BYREF
  unsigned int v23; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v24; // [rsp+98h] [rbp-F0h] BYREF
  std::_Ref_count_base *v25; // [rsp+A0h] [rbp-E8h]
  _QWORD v26[2]; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 (__fastcall **v27)(); // [rsp+B8h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+C0h] [rbp-C8h]
  __int64 (__fastcall ***v29)(); // [rsp+F0h] [rbp-98h]
  __int64 (__fastcall **v30)(); // [rsp+100h] [rbp-88h] BYREF
  __int128 v31; // [rsp+108h] [rbp-80h]
  __int128 v32; // [rsp+118h] [rbp-70h]
  __int64 (__fastcall ***v33)(); // [rsp+138h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  LODWORD(v21) = 1;
  wil::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>::shared_any_t<wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>>(
    v26,
    (int *)&v21);
  LODWORD(v21) = -2017128408;
  std::make_shared<unsigned long,int>(&v24, &v21);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v21,
    v26);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v22,
    &v24);
  v30 = off_1802E1268;
  v31 = v21;
  v21 = 0LL;
  v32 = v22;
  v22 = 0LL;
  v33 = &v30;
  lambda_93791177310ae1ffeb5f377535d0ff52_::__lambda_93791177310ae1ffeb5f377535d0ff52_(&v21);
  v23 = 0;
  v21 = *a2;
  v14 = Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl(
          a1,
          (unsigned int)&v21,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          (__int64)&v30,
          (__int64)&v23,
          0LL);
  v15 = v14;
  if ( v14 >= 0 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v21,
      &v24);
    v27 = off_1802E11A8;
    v28 = v21;
    v29 = &v27;
    v17 = v26[0];
    if ( v26[0] )
      v17 = *(_QWORD *)v26[0];
    v18 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(a1, v17, v23, &v27);
    v15 = v18;
    if ( v18 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v18);
    if ( v33 )
    {
      v19 = &v30;
      LOBYTE(v19) = v33 != &v30;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v33)[4])(v33, v19);
      v33 = 0LL;
    }
    if ( v25 )
      std::_Ref_count_base::_Decref(v25);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v14);
    if ( v33 )
    {
      v16 = &v30;
      LOBYTE(v16) = v33 != &v30;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v33)[4])(v33, v16);
      v33 = 0LL;
    }
    if ( v25 )
      std::_Ref_count_base::_Decref(v25);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v26);
  return v15;
}
