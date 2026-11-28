/*
 * XREFs of ?_Swap@?$_Func_class@XJ@std@@IEAAXAEAV12@@Z @ 0x1800AEF4C
 * Callers:
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F2650 (--4-$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x180134544 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     std::function_bool___cdecl(std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const_&)_::operator___lambda_bfad3b33521c3b827c8f9eabb319ebe1__void_ @ 0x18014097C (std--function_bool___cdecl(std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wc.c)
 *     ?RegisterScenarioObjectRequest@Agent@Diagnostics@Microsoft@@QEAAX$$QEBV?$function@$$A6AXAEAVJsonBuilder@@@Z@std@@@Z @ 0x1801AAAB8 (-RegisterScenarioObjectRequest@Agent@Diagnostics@Microsoft@@QEAAX$$QEBV-$function@$$A6AXAEAVJson.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180229DE8 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     _lambda_98b5af591c9f4643e17da3160188bf75_::operator() @ 0x18022AA88 (_lambda_98b5af591c9f4643e17da3160188bf75_--operator().c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18023031C (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x1800AF0EC (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<void,long>::_Swap(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  _BYTE *v6; // rdx
  _BYTE v7[56]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE *v8; // [rsp+58h] [rbp-20h]

  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 == a1 || (result = *(_QWORD *)(a2 + 56), result == a2) )
  {
    v8 = 0LL;
    std::_Func_class<void,>::_Reset_move(v7, a1);
    std::_Func_class<void,>::_Reset_move(a1, a2);
    result = std::_Func_class<void,>::_Reset_move(a2, v7);
    if ( v8 )
    {
      v6 = v7;
      LOBYTE(v6) = v8 != v7;
      return (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v8 + 32LL))(v8, v6);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 56) = result;
    *(_QWORD *)(a2 + 56) = v4;
  }
  return result;
}
