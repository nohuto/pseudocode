/*
 * XREFs of ?Register@CDisplayElement@@SAJXZ @ 0x180028FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V?$StandardCreator@VCDisplayElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800A3CE8 (-Register@-$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V-$StandardCreator@VCDisplayElement@@@.c)
 */

__int64 CDisplayElement::Register(void)
{
  return DirectUI::ClassInfo<CDisplayElement,DirectUI::Button,DirectUI::StandardCreator<CDisplayElement>>::Register();
}
