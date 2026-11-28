/*
 * XREFs of ??1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801248FC
 * Callers:
 *     ??_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180124870 (--_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801248B0 (--_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunExeHelperDef::~RunExeHelperDef(char **this)
{
  std::wstring::_Tidy_deallocate(this + 13);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
