/*
 * XREFs of ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x698CBD64
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPanelTaskEnum@@PAW4TASKMATCH@@PAPAVCControlPanelLink@@@Z @ 0x698AC044 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPa.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AAEXPAVElement@DirectUI@@@Z @ 0x698AE4BF (-_AddViewByButton@CControlPanelCategoryModuleInner@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?DoLayout@MetadataLayout@@UAEXPAVElement@DirectUI@@HH@Z @ 0x698CB840 (-DoLayout@MetadataLayout@@UAEXPAVElement@DirectUI@@HH@Z.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698CBA60 (-UpdateDesiredSize@MetadataLayout@@UAE-AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ @ 0x69B35C7F (-_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ.c)
 * Callees:
 *     __o_floor @ 0x6997CDB0 (__o_floor.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

int __usercall DirectUI::RelPixToPixel@<eax>(int a1@<ecx>, double a2@<st0>)
{
  float v4; // [esp+8h] [ebp-4h]
  float v5; // [esp+8h] [ebp-4h]

  GetScaleFactor();
  v4 = (float)a1;
  v5 = a2 * v4 + 0.5;
  return (int)(float)_o_floor(v5);
}
