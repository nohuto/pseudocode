/*
 * XREFs of ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18013CCA8
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EF51C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061650 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A8A8 (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ @ 0x18019AD4C (-clear@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180217E44 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180218A00 (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ @ 0x18021BDA4 (-TryCleanupTemporaryDirectory@TraceSlot@Diagnostics@Microsoft@@QEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(
        Microsoft::Diagnostics::TraceManager *this,
        char a2)
{
  __int64 v4; // rdx
  unsigned __int8 *v5; // rsi
  wchar_t *v6; // rdi
  __int64 v7; // r15
  wchar_t *i; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdi
  const char *v11; // r9
  std::_Mutex_base *v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v5 = (unsigned __int8 *)&unk_1802F8244;
  v6 = (wchar_t *)&unk_1802F8244;
  try
  {
    while ( v6 != L"TimerConfig: " )
    {
      v7 = *(unsigned __int8 *)v6;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + v7 + 2) + 120LL))(*((_QWORD *)this + v7 + 2));
      if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 48) )
        std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::clear(*((_QWORD *)this + v7 + 2) + 320LL);
      v6 = (wchar_t *)((char *)v6 + 1);
    }
    *((_BYTE *)this + 8) = 0;
    for ( i = (wchar_t *)&unk_1802F8244; i != L"TimerConfig: "; i = (wchar_t *)((char *)i + 1) )
    {
      v9 = *((_QWORD *)this + *(unsigned __int8 *)i + 2);
      LOBYTE(v4) = a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 128LL))(v9, v4);
    }
    if ( !a2 )
    {
      Microsoft::Diagnostics::TraceManager::EnforceBudgetCap(this);
      Microsoft::Diagnostics::TraceManager::StartAutoTraces(this);
    }
    if ( *((_BYTE *)this + 9) )
    {
      *((_BYTE *)this + 9) = 0;
      Microsoft::Diagnostics::TraceManager::OnTraceExpiry(this);
    }
    v10 = 4LL;
    do
    {
      Microsoft::Diagnostics::TraceSlot::TryCleanupTemporaryDirectory(*((Microsoft::Diagnostics::TraceSlot **)this
                                                                      + *v5++
                                                                      + 2));
      --v10;
    }
    while ( v10 );
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x80,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v11);
  }
  std::_Mutex_base::unlock(v12);
}
