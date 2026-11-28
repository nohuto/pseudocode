/*
 * XREFs of ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023A280
 * Callers:
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18023031C (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A49A0 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4FAC (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0?$map@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801DC8CC (--0-$map@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@J@2@V-$alloca.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023C778 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::TriggerAggregator *__fastcall Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::TriggerAggregator::`vftable';
  *((_BYTE *)this + 8) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  std::map<long,std::wstring>::map<long,std::wstring>((_QWORD *)this + 12);
  *(_QWORD *)&v3 = L"Agg_BasePeriod";
  *((_QWORD *)&v3 + 1) = 14LL;
  v4 = 60;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 112, &v4, &v3, 1);
  std::wstring::wstring((_QWORD *)this + 42, (__m128i *)&Microsoft::Diagnostics::TriggerAggregator::k_defaultTimerName);
  Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 368));
  return this;
}
