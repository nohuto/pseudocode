/*
 * XREFs of ?Register@ConfirmationInterruptElement@@SGJXZ @ 0x69B20E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VConfirmationInterruptElement@@VElement@DirectUI@@V?$StandardCreator@VConfirmationInterruptElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69B20550 (-Register@-$ClassInfo@VConfirmationInterruptElement@@VElement@DirectUI@@V-$StandardCreator@VConf.c)
 */

int __thiscall ConfirmationInterruptElement::Register(void *this)
{
  int v2; // [esp-Ch] [ebp-Ch]
  int v3; // [esp-8h] [ebp-8h]
  int v4; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<ConfirmationInterruptElement,DirectUI::Element,DirectUI::StandardCreator<ConfirmationInterruptElement>>::Register(
           this,
           v2,
           v3,
           v4);
}
