/*
 * XREFs of ?Register@ShellItemLink@@SGJXZ @ 0x69C2EA50
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VShellItemLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VShellItemLink@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69C2E928 (-Register@-$ClassInfo@VShellItemLink@@VAccessibleButton@DirectUI@@V-$StandardCreator@VShellItemL.c)
 */

int __stdcall ShellItemLink::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<ShellItemLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<ShellItemLink>>::Register(
           v1,
           v2,
           v3);
}
