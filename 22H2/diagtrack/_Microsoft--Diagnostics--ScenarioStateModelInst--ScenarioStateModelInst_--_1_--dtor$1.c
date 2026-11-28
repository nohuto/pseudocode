/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst_::_1_::dtor$1 @ 0x1802B474E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::~vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
    *(_QWORD *)(a2 + 48) + 32LL,
    a2);
}
