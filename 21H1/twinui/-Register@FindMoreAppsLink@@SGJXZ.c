/*
 * XREFs of ?Register@FindMoreAppsLink@@SGJXZ @ 0x10379590
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VFindMoreAppsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VFindMoreAppsLink@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x10378F83 (-Register@-$ClassInfo@VFindMoreAppsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VFindMoreA.c)
 */

int __stdcall FindMoreAppsLink::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<FindMoreAppsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<FindMoreAppsLink>>::Register(
           v1,
           v2,
           v3);
}
