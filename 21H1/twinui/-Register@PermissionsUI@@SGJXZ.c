/*
 * XREFs of ?Register@PermissionsUI@@SGJXZ @ 0x104009E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VPermissionsUI@@VElement@DirectUI@@V?$EmptyCreator@VPermissionsUI@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x10400909 (-Register@-$ClassInfo@VPermissionsUI@@VElement@DirectUI@@V-$EmptyCreator@VPermissionsUI@@@3@@Dir.c)
 */

int __stdcall PermissionsUI::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI>>::Register(
           v1,
           v2,
           v3);
}
