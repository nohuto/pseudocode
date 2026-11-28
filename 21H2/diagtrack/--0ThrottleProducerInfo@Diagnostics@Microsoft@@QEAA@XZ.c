/*
 * XREFs of ??0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180060958
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18005FFC4 (--$_Try_emplace@AEBU_GUID@@$$V@-$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microso.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800601D0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?resize@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAX_K@Z @ 0x180061E40 (-resize@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ThrottleProducerInfo *__fastcall Microsoft::Diagnostics::ThrottleProducerInfo::ThrottleProducerInfo(
        Microsoft::Diagnostics::ThrottleProducerInfo *this)
{
  _QWORD *v2; // rcx

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  *((_WORD *)this + 16) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 24;
  *((_DWORD *)this + 12) = 1;
  v2 = (_QWORD *)((char *)this + 56);
  *v2 = 0LL;
  v2[1] = 0LL;
  v2[2] = 0LL;
  std::vector<std::pair<std::wstring,unsigned long>>::resize(v2, 8LL);
  *((_QWORD *)this + 10) = 0LL;
  return this;
}
