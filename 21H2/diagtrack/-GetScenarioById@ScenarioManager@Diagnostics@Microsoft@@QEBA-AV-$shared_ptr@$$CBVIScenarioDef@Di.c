/*
 * XREFs of ?GetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180030664
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18002FE58 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x18012FF6C (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetScenarioById(
        Microsoft::Diagnostics::ScenarioManager *a1,
        _QWORD *a2,
        const struct _GUID *a3)
{
  if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(a1, a3) )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD *, const struct _GUID *))(**((_QWORD **)a1 + 79) + 8LL))(
      *((_QWORD **)a1 + 79),
      a2,
      a3);
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
