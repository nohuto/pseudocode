/*
 * XREFs of ?Register@AccountsSettingsUI@@SAJXZ @ 0x18036DB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAccountsSettingsUI@@VElement@DirectUI@@V?$EmptyCreator@VAccountsSettingsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18036D9AC (-Register@-$ClassInfo@VAccountsSettingsUI@@VElement@DirectUI@@V-$EmptyCreator@VAccountsSettingsU.c)
 */

__int64 __fastcall AccountsSettingsUI::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<AccountsSettingsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountsSettingsUI>>::Register(
           a1,
           a2,
           a3);
}
