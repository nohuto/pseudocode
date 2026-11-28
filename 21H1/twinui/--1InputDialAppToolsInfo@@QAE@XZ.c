/*
 * XREFs of ??1InputDialAppToolsInfo@@QAE@XZ @ 0x10298A43
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z @ 0x1029A464 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z @ 0x1029A654 (-GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z @ 0x1029A781 (-GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z @ 0x1029BA6C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialCommon@@PA_N@Z @ 0x1029BC30 (-SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialComm.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029C002 (-SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A1E7A (-GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@U.c)
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102A262E (-SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU-$IIterable@W4RadialControllerSy.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QAEJH@Z @ 0x102A384E (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QAEJH@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ @ 0x102A3C9F (-_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A4085 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A4C86 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall InputDialAppToolsInfo::~InputDialAppToolsInfo(InputDialAppToolsInfo *this)
{
  std::vector<InputDialMenuItem>::_Tidy(this);
}
