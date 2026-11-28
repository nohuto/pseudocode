/*
 * XREFs of ??_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F98C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x180055EA8 (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F39D0 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::AgentEscalationScenarioDef *__fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::`vector deleting destructor'(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this,
        char a2)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)this + 584);
  Microsoft::Diagnostics::ScenarioDef::~ScenarioDef((Microsoft::Diagnostics::AgentEscalationScenarioDef *)((char *)this + 16));
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x268);
  return this;
}
