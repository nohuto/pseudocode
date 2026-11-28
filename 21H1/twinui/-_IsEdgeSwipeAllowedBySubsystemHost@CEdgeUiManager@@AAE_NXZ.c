/*
 * XREFs of ?_IsEdgeSwipeAllowedBySubsystemHost@CEdgeUiManager@@AAE_NXZ @ 0x10134790
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     _IsQueryWin32SubsystemHostPresent@0 @ 0x10128051 (_IsQueryWin32SubsystemHostPresent@0.c)
 */

bool __thiscall CEdgeUiManager::_IsEdgeSwipeAllowedBySubsystemHost(CEdgeUiManager *this)
{
  int Win32SubsystemHost; // eax

  if ( IsQueryWin32SubsystemHostPresent((int)this) )
    Win32SubsystemHost = QueryWin32SubsystemHost();
  else
    Win32SubsystemHost = 0;
  return Win32SubsystemHost != 1;
}
