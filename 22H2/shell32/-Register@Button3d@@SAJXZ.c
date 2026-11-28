/*
 * XREFs of ?Register@Button3d@@SAJXZ @ 0x180028FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800CC280 (-Register@-$ClassInfo@VButton3d@@VButton@DirectUI@@V-$StandardCreator@VButton3d@@@3@@DirectUI@@C.c)
 */

__int64 Button3d::Register(void)
{
  return DirectUI::ClassInfo<Button3d,DirectUI::Button,DirectUI::StandardCreator<Button3d>>::Register();
}
