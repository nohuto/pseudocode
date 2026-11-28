/*
 * XREFs of ?GetHandler@CAutoPlayHandlerChooser@@MAEJHPAPAUIAutoplayHandler@@@Z @ 0x101CB2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandler@AutoPlayTile@@QAEXPAPAUIAutoplayHandler@@@Z @ 0x101CB29A (-GetHandler@AutoPlayTile@@QAEXPAPAUIAutoplayHandler@@@Z.c)
 *     ?_GetFirstTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ @ 0x101CD2CD (-_GetFirstTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ.c)
 */

int __thiscall CAutoPlayHandlerChooser::GetHandler(CAutoPlayHandlerChooser *this, int a2, struct IAutoplayHandler **a3)
{
  int v3; // esi
  AutoPlayTile *FirstTile; // eax

  v3 = -2147467259;
  *a3 = 0;
  FirstTile = CAutoPlayHandlerChooser::_GetFirstTile(this);
  if ( FirstTile )
  {
    AutoPlayTile::GetHandler(FirstTile, a3);
    return 0;
  }
  return v3;
}
