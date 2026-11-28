/*
 * XREFs of ?Register@ProgressTile@@SGJXZ @ 0x103795B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VProgressTile@@VAnimatedTouchButton@@V?$StandardCreator@VProgressTile@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x10379131 (-Register@-$ClassInfo@VProgressTile@@VAnimatedTouchButton@@V-$StandardCreator@VProgressTile@@@Di.c)
 */

int __stdcall ProgressTile::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<ProgressTile,AnimatedTouchButton,DirectUI::StandardCreator<ProgressTile>>::Register(
           v1,
           v2,
           v3);
}
