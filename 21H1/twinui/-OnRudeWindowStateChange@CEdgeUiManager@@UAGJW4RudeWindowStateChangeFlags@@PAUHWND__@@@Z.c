/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeUiManager@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4DB0
 * Callers:
 *     _lambda_0977243bea4f39b7edb18907775748fa_::operator() @ 0x100D4BB4 (_lambda_0977243bea4f39b7edb18907775748fa_--operator().c)
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x100D557E (s_ShouldDisableTouchWhenFullscreen.c)
 */

int __stdcall CEdgeUiManager::OnRudeWindowStateChange(int a1, char a2, HWND hwnd)
{
  char ShouldDisableTouchWhenFullscreen; // bl
  bool v4; // zf
  char v5; // al
  char v6; // al
  char v8; // [esp+Eh] [ebp-2h]
  char v9; // [esp+Fh] [ebp-1h]

  ShouldDisableTouchWhenFullscreen = 0;
  v8 = *(_BYTE *)(a1 + 76);
  v9 = *(_BYTE *)(a1 + 79);
  if ( !hwnd || (v4 = IsShellManagedWindow(hwnd) == 0, v5 = 0, v4) )
    v5 = 1;
  if ( (a2 & 1) == 0 || (v4 = v5 == 0, v6 = 1, v4) )
    v6 = 0;
  *(_BYTE *)(a1 + 76) = v6;
  if ( v6 )
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(hwnd);
  *(_BYTE *)(a1 + 79) = ShouldDisableTouchWhenFullscreen;
  if ( *(_BYTE *)(a1 + 76) != v8 || ShouldDisableTouchWhenFullscreen != v9 )
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 64, 1);
  return 0;
}
