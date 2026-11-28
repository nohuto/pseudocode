/*
 * XREFs of ?Register@AccountActionsUI@@SGJXZ @ 0x103639F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAccountActionsUI@@VElement@DirectUI@@V?$EmptyCreator@VAccountActionsUI@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x10363911 (-Register@-$ClassInfo@VAccountActionsUI@@VElement@DirectUI@@V-$EmptyCreator@VAccountActionsUI@@@.c)
 */

int __stdcall AccountActionsUI::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<AccountActionsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountActionsUI>>::Register(
           v1,
           v2,
           v3);
}
