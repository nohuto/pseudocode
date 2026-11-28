/*
 * XREFs of ?DoesHandlerExist@CAutoPlayHandlerChooser@@MAEHPBG@Z @ 0x101CAFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@PBG@Z @ 0x101CDA2E (-_TileFromID@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@PBG@Z.c)
 */

BOOL __thiscall CAutoPlayHandlerChooser::DoesHandlerExist(CAutoPlayHandlerChooser *this, unsigned __int16 *a2)
{
  return CAutoPlayHandlerChooser::_TileFromID(this, a2) != 0;
}
