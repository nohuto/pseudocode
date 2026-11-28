/*
 * XREFs of ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UAGJPAUHWND__@@@Z @ 0x10233690
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x100D557E (s_ShouldDisableTouchWhenFullscreen.c)
 */

int __stdcall CEdgeUiManager::HandleEdgeGesturePrefChanged(CEdgeUiManager *this, HWND hwnd)
{
  char v2; // bl
  char v3; // al

  if ( hwnd )
  {
    v2 = *((_BYTE *)this + 75);
    v3 = *((_BYTE *)this + 72) && s_ShouldDisableTouchWhenFullscreen(hwnd);
    *((_BYTE *)this + 75) = v3;
    if ( v3 != v2 )
      CEdgeUiManager::_LayoutEdgeUiInputs((int)this - 68, 7);
  }
  else
  {
    CEdgeUiManager::_LayoutEdgeUiInputs((int)this - 68, 8);
  }
  return 0;
}
