/*
 * XREFs of ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AAE?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x102B84E7
 * Callers:
 *     ?OnEvent@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B8280 (-OnEvent@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B8370 (-OnInput@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CTileActivateBehavior::_TileActivationTypeFromInputModifiers(char a1)
{
  if ( (a1 & 0xC) != 0 )
    return ((a1 & 3) == 0) + 1;
  else
    return 0;
}
