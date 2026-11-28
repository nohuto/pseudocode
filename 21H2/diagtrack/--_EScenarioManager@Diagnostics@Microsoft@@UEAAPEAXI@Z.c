/*
 * XREFs of ??_EScenarioManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E8AD0
 * Callers:
 *     ??_EScenarioManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x1801E8A70 (--_EScenarioManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E7378 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ScenarioManager *__fastcall Microsoft::Diagnostics::ScenarioManager::`vector deleting destructor'(
        Microsoft::Diagnostics::ScenarioManager *this,
        char a2)
{
  Microsoft::Diagnostics::ScenarioManager::~ScenarioManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x518);
  return this;
}
