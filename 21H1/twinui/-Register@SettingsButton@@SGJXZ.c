/*
 * XREFs of ?Register@SettingsButton@@SGJXZ @ 0x1035E9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSettingsButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSettingsButton@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x1035E917 (-Register@-$ClassInfo@VSettingsButton@@VTouchButton@DirectUI@@V-$StandardCreator@VSettingsButton.c)
 */

int __stdcall SettingsButton::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<SettingsButton,DirectUI::TouchButton,DirectUI::StandardCreator<SettingsButton>>::Register(
           v1,
           v2,
           v3);
}
