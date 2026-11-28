/*
 * XREFs of ??1?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x18020AC30
 * Callers:
 *     _Microsoft::Diagnostics::ScriptFilter::ParseFromXml_::_1_::dtor$1 @ 0x1802CC5B3 (_Microsoft--Diagnostics--ScriptFilter--ParseFromXml_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::~stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>(
        __int64 a1)
{
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>(a1);
}
