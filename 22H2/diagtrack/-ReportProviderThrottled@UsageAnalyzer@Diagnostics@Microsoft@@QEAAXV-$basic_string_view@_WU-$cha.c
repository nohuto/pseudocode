/*
 * XREFs of ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802777E0
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A82FC (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AA5FC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180118098 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@?$map@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@Z @ 0x18013DDC0 (--$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@-$map@UThrottleOccurrenceKey@D.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportProviderThrottled(__int64 a1, __int128 *a2)
{
  std::_Mutex_base *v4; // rbx
  int v5; // r9d
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  char *v8[4]; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 336) )
  {
    v4 = (std::_Mutex_base *)(a1 + 728);
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 728));
    v6 = *a2;
    Microsoft::Diagnostics::Utils::String::WStringToString((__int64)v8, (__int64)&v6);
    std::map<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ThrottleOccurrenceKey,>(
      (__int64 **)(a1 + 808),
      (__int64)&v7,
      v8,
      v5);
    ++*(_DWORD *)(v7 + 64);
    std::string::_Tidy_deallocate(v8);
    std::_Mutex_base::unlock(v4);
  }
}
