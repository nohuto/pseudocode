/*
 * XREFs of ?Register@CEditElement@@SGJXZ @ 0x698AF1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E72C9 (-Register@-$ClassInfo@VCEditElement@@VHWNDFloat@@V-$StandardCreator@VCEditElement@@@DirectUI@@@D.c)
 */

int __stdcall CEditElement::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<CEditElement,HWNDFloat,DirectUI::StandardCreator<CEditElement>>::Register(v1, v2, v3);
}
