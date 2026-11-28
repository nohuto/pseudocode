/*
 * XREFs of ??0CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x18023B194
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180229DE8 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18023031C (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$list@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x18003F280 (-_Alloc_sentinel_and_proxy@-$list@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 */

Microsoft::Diagnostics::CoreBlockedBySamplingCache *__fastcall Microsoft::Diagnostics::CoreBlockedBySamplingCache::CoreBlockedBySamplingCache(
        Microsoft::Diagnostics::CoreBlockedBySamplingCache *this)
{
  Microsoft::Diagnostics::CoreBlockedBySamplingCache *result; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  std::list<unsigned __int64>::_Alloc_sentinel_and_proxy(this);
  result = this;
  *((_QWORD *)this + 2) = 100LL;
  return result;
}
