/*
 * XREFs of ?_GetFocusedChild@@YGPAUHWND__@@PAU1@@Z @ 0x69AB1973
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 * Callees:
 *     <none>
 */

HWND __thiscall _GetFocusedChild(HWND this)
{
  HWND Focus; // esi
  HWND i; // eax

  Focus = GetFocus();
  for ( i = GetParent(Focus); ; i = GetParent(i) )
  {
    if ( i == this )
      return Focus;
    if ( !i )
      break;
    Focus = i;
  }
  return 0;
}
