/*
 * XREFs of ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802309EC
 * Callers:
 *     ?StartThread@TriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x1802309E0 (-StartThread@TriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18002F340 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061650 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800A3DD0 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010D4C0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18012AE90 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x1801700F0 (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801865B0 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180186898 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180218218 (-OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x18023066C (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 *     ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180279858 (-UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TriggerListener::TriggerListenerThread(HANDLE *this)
{
  HANDLE CurrentThread; // rax
  _DWORD *ProducerThrottleTimerConfig; // rax
  DWORD v4; // eax
  void *v5; // rdx
  wil *v6; // rcx
  __int64 result; // rax
  unsigned __int32 v8; // eax
  void *v9; // rdx
  wil::details *v10[2]; // [rsp+20h] [rbp-C8h] BYREF
  __m128i v11; // [rsp+30h] [rbp-B8h] BYREF
  __m128i v12; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v13; // [rsp+50h] [rbp-98h] BYREF
  __int64 v14; // [rsp+60h] [rbp-88h]
  _QWORD v15[8]; // [rsp+68h] [rbp-80h] BYREF
  _DWORD v16[6]; // [rsp+A8h] [rbp-40h] BYREF
  HANDLE Handles[3]; // [rsp+C0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v11.m128i_i32[0] = 0;
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>(v10);
  Handles[0] = this[53];
  Handles[1] = *((HANDLE *)xmmword_180394D20 + 7);
  Handles[2] = v10[0];
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, 2);
  try
  {
    v15[0] = &std::_Func_impl_no_alloc<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,void,>::`vftable';
    v15[1] = v10[0];
    v15[7] = v15;
    v11 = *(__m128i *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
      *((__int64 *)&xmmword_180394DB0 + 1),
      &v11,
      (__int64)v15);
    v11.m128i_i8[1] = 1;
    ProducerThrottleTimerConfig = Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig(v16);
    v13 = *(_OWORD *)ProducerThrottleTimerConfig;
    v14 = *((_QWORD *)ProducerThrottleTimerConfig + 2);
    v12 = *(__m128i *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0 + 1),
      (__int128 *)v12.m128i_i8,
      (__int64)&v13);
    v12 = *(__m128i *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0 + 1),
      &v12,
      1);
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
        if ( !v4 )
        {
          v12 = *(__m128i *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
          Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
            *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180394DB0 + 1),
            &v12);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
            v10,
            v5);
          return 0LL;
        }
        if ( v4 != 1 )
          break;
        Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::ThrottleMonitor *)this);
        if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 88)) )
        {
          this[31] = (HANDLE)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 88));
          Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(this + 13));
        }
LABEL_8:
        Microsoft::Diagnostics::TraceManager::OnUpdateTraceState(*(&xmmword_180394D60 + 1));
      }
      if ( v4 == 2 )
      {
        Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::ThrottleMonitor *)this);
        goto LABEL_8;
      }
    }
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v6);
    v11.m128i_i32[0] = v8;
    LOBYTE(v9) = v8 != -2147023781;
    if ( v8 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        249LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        (const char *)v8);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
      v10,
      v9);
    return v11.m128i_u32[0];
  }
  return result;
}
