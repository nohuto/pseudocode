/*
 * XREFs of ?IsTaskViewVisible@InputGlobalToolHandler@@QBE_NXZ @ 0x102A8073
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029C8FA (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV-$vector@W4InputDialMenuGlobalTool.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029D766 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@W4InputDialM.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AAEJ_N@Z @ 0x102A853E (-_AppSwitch@InputGlobalToolHandler@@AAEJ_N@Z.c)
 *     ?_AppSwitchRotate@InputGlobalToolHandler@@AAEJH@Z @ 0x102A85EA (-_AppSwitchRotate@InputGlobalToolHandler@@AAEJH@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall InputGlobalToolHandler::IsTaskViewVisible(InputGlobalToolHandler *this)
{
  return *((_BYTE *)this + 128) || *((_BYTE *)this + 129);
}
