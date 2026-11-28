/*
 * XREFs of ??1?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x180125ED4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$7 @ 0x1802B69C4 (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$7.c)
 *     _std::make_shared_Microsoft::Diagnostics::ScenarioInst_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&__GUID_&__::_1_::dtor$9 @ 0x1802B6B61 (_std--make_shared_Microsoft--Diagnostics--ScenarioInst_std--shared_ptr_Microsoft--D_ea_1802B6B61.c)
 *     _Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState_::_1_::dtor$1 @ 0x1802CDA16 (_Microsoft--Diagnostics--EscalationWorkItemState--EscalationWorkItemState_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::unique_ptr<JsonBuilder>::~unique_ptr<JsonBuilder>(JsonBuilder **a1)
{
  JsonBuilder *v1; // rcx
  void *result; // rax

  v1 = *a1;
  if ( v1 )
    return JsonBuilder::`scalar deleting destructor'(v1, 1u);
  return result;
}
