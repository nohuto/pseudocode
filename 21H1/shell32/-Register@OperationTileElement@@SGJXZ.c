/*
 * XREFs of ?Register@OperationTileElement@@SGJXZ @ 0x69B20E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VOperationTileElement@@VElement@DirectUI@@V?$StandardCreator@VOperationTileElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69B20A7D (-Register@-$ClassInfo@VOperationTileElement@@VElement@DirectUI@@V-$StandardCreator@VOperationTil.c)
 */

int __thiscall OperationTileElement::Register(void *this)
{
  int v2; // [esp-Ch] [ebp-Ch]
  int v3; // [esp-8h] [ebp-8h]
  int v4; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<OperationTileElement,DirectUI::Element,DirectUI::StandardCreator<OperationTileElement>>::Register(
           this,
           v2,
           v3,
           v4);
}
