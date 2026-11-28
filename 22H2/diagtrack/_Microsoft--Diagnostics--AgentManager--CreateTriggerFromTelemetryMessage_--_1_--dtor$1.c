/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage_::_1_::dtor$1 @ 0x1802C7B79
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180053020 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(*(_QWORD **)(a2 + 144));
  }
}
