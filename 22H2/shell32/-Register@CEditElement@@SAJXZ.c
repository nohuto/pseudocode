/*
 * XREFs of ?Register@CEditElement@@SAJXZ @ 0x180029020
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800A3B0C (-Register@-$ClassInfo@VCEditElement@@VHWNDFloat@@V-$StandardCreator@VCEditElement@@@DirectUI@@@D.c)
 */

__int64 CEditElement::Register(void)
{
  return DirectUI::ClassInfo<CEditElement,HWNDFloat,DirectUI::StandardCreator<CEditElement>>::Register();
}
