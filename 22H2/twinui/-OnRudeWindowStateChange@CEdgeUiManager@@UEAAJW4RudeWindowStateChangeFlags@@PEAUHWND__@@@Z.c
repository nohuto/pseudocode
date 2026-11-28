/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800B0A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180049D20 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x1800B0B38 (s_ShouldDisableTouchWhenFullscreen.c)
 */

__int64 __fastcall CEdgeUiManager::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  char v3; // r15
  char ShouldDisableTouchWhenFullscreen; // bl
  char v5; // r14
  bool v9; // zf
  char v10; // al
  char v11; // al

  v3 = *(_BYTE *)(a1 + 108);
  ShouldDisableTouchWhenFullscreen = 0;
  v5 = *(_BYTE *)(a1 + 111);
  if ( !a3 || (v9 = (unsigned int)IsShellManagedWindow(a3) == 0, v10 = 0, v9) )
    v10 = 1;
  if ( (a2 & 1) == 0 || (v9 = v10 == 0, v11 = 1, v9) )
    v11 = 0;
  *(_BYTE *)(a1 + 108) = v11;
  if ( v11 )
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(a3);
  *(_BYTE *)(a1 + 111) = ShouldDisableTouchWhenFullscreen;
  if ( *(_BYTE *)(a1 + 108) != v3 || ShouldDisableTouchWhenFullscreen != v5 )
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 128, 1u);
  return 0LL;
}
