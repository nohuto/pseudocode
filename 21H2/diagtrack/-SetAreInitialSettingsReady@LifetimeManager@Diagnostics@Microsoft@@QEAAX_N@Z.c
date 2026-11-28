/*
 * XREFs of ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18017C364
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18017AE00 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E7378 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EF51C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18023320C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x1800A76C4 (-ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18015F4F8 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::SetAreInitialSettingsReady(
        Microsoft::Diagnostics::LifetimeManager *this,
        char a2)
{
  char v2; // al

  v2 = *((_BYTE *)this + 2242);
  *((_BYTE *)this + 2242) = a2;
  if ( a2 && !v2 )
  {
    if ( Microsoft::Diagnostics::LifetimeManager::ReadyToFireSyntheticEvents(this, 0LL) )
      Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
  }
}
