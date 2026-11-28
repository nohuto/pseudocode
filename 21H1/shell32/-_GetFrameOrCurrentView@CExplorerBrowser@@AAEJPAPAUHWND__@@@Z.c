/*
 * XREFs of ?_GetFrameOrCurrentView@CExplorerBrowser@@AAEJPAPAUHWND__@@@Z @ 0x699035F1
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 *     ?SetRect@CExplorerBrowser@@UAGJPAPAXUtagRECT@@@Z @ 0x69903540 (-SetRect@CExplorerBrowser@@UAGJPAPAXUtagRECT@@@Z.c)
 *     ?v_WndProc@CExplorerBrowser@@EAEJPAUHWND__@@IIJ@Z @ 0x69AB20E0 (-v_WndProc@CExplorerBrowser@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CExplorerBrowser::_GetFrameOrCurrentView(CExplorerBrowser *this, HWND *a2)
{
  HWND v2; // eax

  v2 = (HWND)*((_DWORD *)this + 53);
  if ( !v2 )
    v2 = (HWND)*((_DWORD *)this + 44);
  *a2 = v2;
  return v2 != 0 ? 0 : -2147467259;
}
