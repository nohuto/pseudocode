/*
 * XREFs of ?Register@SharableItemTile@@SGJXZ @ 0x103795E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x103793A8 (-Register@-$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V-$EmptyCreator@VSharableItemTile.c)
 */

int __stdcall SharableItemTile::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile>>::Register(
           v1,
           v2,
           v3);
}
