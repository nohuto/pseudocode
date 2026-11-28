/*
 * XREFs of ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A
 * Callers:
 *     ??1InputDialAppToolsInfo@@QAE@XZ @ 0x10298A43 (--1InputDialAppToolsInfo@@QAE@XZ.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x10299310 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z @ 0x1029A464 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z @ 0x1029A654 (-GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z @ 0x1029A781 (-GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QAEXPAUHWND__@@@Z @ 0x1029B9D6 (-ResetGlobalTools@AppCustomizedMenuMap@@QAEXPAUHWND__@@@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z @ 0x1029BA6C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialCommon@@PA_N@Z @ 0x1029BC30 (-SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialComm.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029C002 (-SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     ?_Destroy@?$_Ref_count_obj@VMenuSection@@@std@@EAEXXZ @ 0x1029D0E0 (-_Destroy@-$_Ref_count_obj@VMenuSection@@@std@@EAEXXZ.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A1E7A (-GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@U.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QAEJH@Z @ 0x102A384E (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QAEJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QAEXH@Z @ 0x102A3904 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QAEXH@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ @ 0x102A3C9F (-_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3D58 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A4085 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A4C86 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A5CBA (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 */

int __thiscall std::vector<InputDialMenuItem>::_Tidy(void ***this)
{
  void **v2; // esi
  void **v3; // ebx
  int result; // eax

  v2 = *this;
  if ( *this )
  {
    v3 = this[1];
    if ( v2 != v3 )
    {
      do
      {
        InputDialMenuItem::~InputDialMenuItem(v2);
        v2 += 30;
      }
      while ( v2 != v3 );
      v2 = *this;
    }
    operator delete(v2);
    result = 0;
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  return result;
}
