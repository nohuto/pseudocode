/*
 * XREFs of ?HasWindowTopmostOwner@@YGHPAUHWND__@@@Z @ 0x69CD5009
 * Callers:
 *     ?_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z @ 0x698CE955 (-_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

HWND __thiscall HasWindowTopmostOwner(HWND this)
{
  HWND result; // eax
  HWND v2; // esi

  for ( result = GetWindow(this, 4u); ; result = GetWindow(v2, 4u) )
  {
    v2 = result;
    if ( !result )
      break;
    if ( (GetWindowLongW(result, -20) & 8) != 0 )
      return (HWND)1;
  }
  return result;
}
