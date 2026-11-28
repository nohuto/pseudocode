/*
 * XREFs of ?Register@OperationTileHost@@SGJXZ @ 0x69B20E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VOperationTileHost@@VHWNDElement@DirectUI@@V?$StandardCreator@VOperationTileHost@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69B20C39 (-Register@-$ClassInfo@VOperationTileHost@@VHWNDElement@DirectUI@@V-$StandardCreator@VOperationTi.c)
 */

int __stdcall OperationTileHost::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<OperationTileHost,DirectUI::HWNDElement,DirectUI::StandardCreator<OperationTileHost>>::Register(
           v1,
           v2,
           v3);
}
