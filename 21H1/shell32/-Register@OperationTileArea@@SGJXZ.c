/*
 * XREFs of ?Register@OperationTileArea@@SGJXZ @ 0x69B20E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VOperationTileArea@@VElement@DirectUI@@V?$StandardCreator@VOperationTileArea@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69B209A1 (-Register@-$ClassInfo@VOperationTileArea@@VElement@DirectUI@@V-$StandardCreator@VOperationTileAr.c)
 */

int __thiscall OperationTileArea::Register(void *this)
{
  int v2; // [esp-Ch] [ebp-Ch]
  int v3; // [esp-8h] [ebp-8h]
  int v4; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<OperationTileArea,DirectUI::Element,DirectUI::StandardCreator<OperationTileArea>>::Register(
           this,
           v2,
           v3,
           v4);
}
