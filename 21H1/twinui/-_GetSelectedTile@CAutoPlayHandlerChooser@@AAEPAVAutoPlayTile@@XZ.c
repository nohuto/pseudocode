/*
 * XREFs of ?_GetSelectedTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ @ 0x101CD470
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AAEXXZ @ 0x101CD993 (-_ShowFlyout@CAutoPlayHandlerChooser@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetFirstTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ @ 0x101CD2CD (-_GetFirstTile@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@XZ.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@PBG@Z @ 0x101CDA2E (-_TileFromID@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@PBG@Z.c)
 */

struct AutoPlayTile *__thiscall CAutoPlayHandlerChooser::_GetSelectedTile(CAutoPlayHandlerChooser *this)
{
  int v2; // ecx
  struct AutoPlayTile *v3; // esi
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  pv = 0;
  v2 = *((_DWORD *)this + 45);
  if ( !v2
    || (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), v2, &pv) < 0 )
  {
    return CAutoPlayHandlerChooser::_GetFirstTile((DirectUI::Element **)this);
  }
  v3 = CAutoPlayHandlerChooser::_TileFromID(this, (const unsigned __int16 *)pv);
  CoTaskMemFree(pv);
  return v3;
}
