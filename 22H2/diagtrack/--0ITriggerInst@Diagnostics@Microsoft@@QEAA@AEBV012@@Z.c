/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A1788
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005AC50 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18022834C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800F32FC (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180140760 (--0-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Micr.c)
 *     ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180140808 (--0-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPrivacyFi.c)
 *     ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801408DC (--0-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180144B44 (--0-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::ITriggerInst *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
        Microsoft::Diagnostics::ITriggerInst *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(this, a2);
  *((_QWORD *)this + 75) = &Microsoft::Diagnostics::IHashable::`vftable';
  *((_QWORD *)this + 76) = *((_QWORD *)a2 + 76);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 75) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  std::wstring::wstring((__int64)this + 616, (__int64)a2 + 616);
  std::wstring::wstring((__int64)this + 648, (__int64)a2 + 648);
  *((_QWORD *)this + 85) = *((_QWORD *)a2 + 85);
  *((_QWORD *)this + 86) = *((_QWORD *)a2 + 86);
  std::vector<_GUID>::vector<_GUID>((char *)this + 696, (char *)a2 + 696);
  std::vector<_GUID>::vector<_GUID>((char *)this + 720, (char *)a2 + 720);
  *((_QWORD *)this + 93) = *((_QWORD *)a2 + 93);
  *((_QWORD *)this + 94) = *((_QWORD *)a2 + 94);
  *((_DWORD *)this + 190) = *((_DWORD *)a2 + 190);
  std::vector<Microsoft::Diagnostics::AggregateField>::vector<Microsoft::Diagnostics::AggregateField>(
    (char *)this + 768,
    (char *)a2 + 768);
  std::vector<JsonIterator>::vector<JsonIterator>((char *)this + 792, (char *)a2 + 792);
  std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
    (char *)this + 816,
    (char *)a2 + 816);
  *((_DWORD *)this + 210) = *((_DWORD *)a2 + 210);
  *((_QWORD *)this + 106) = *((_QWORD *)a2 + 106);
  return this;
}
