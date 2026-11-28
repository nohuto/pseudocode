/*
 * XREFs of ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801411B4
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801628F0 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EF51C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1801411E4 (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18014123C (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  *((_BYTE *)this + 12) = Microsoft::Diagnostics::Utils::Os::IsTestMachine();
  *((_BYTE *)this + 13) = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine();
}
