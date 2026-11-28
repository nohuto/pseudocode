/*
 * XREFs of ??_EScenarioStorageSql@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180174C90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::ScenarioStorageSql *__fastcall Microsoft::Diagnostics::ScenarioStorageSql::`vector deleting destructor'(
        Microsoft::Diagnostics::ScenarioStorageSql *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioStorage::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
