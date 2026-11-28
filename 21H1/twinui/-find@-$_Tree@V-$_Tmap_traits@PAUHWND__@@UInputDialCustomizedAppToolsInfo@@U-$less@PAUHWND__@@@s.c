/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x102933D1
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UAGJIJ@Z @ 0x100BCEA0 (-OnShellHookMessage@CInputDialExperienceManager@@UAGJIJ@Z.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z @ 0x10299F20 (-AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z @ 0x1029A464 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z @ 0x1029A654 (-GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029B680 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1029B76F (-RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z @ 0x1029B8E0 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QAEXPAUHWND__@@@Z @ 0x1029B9D6 (-ResetGlobalTools@AppCustomizedMenuMap@@QAEXPAUHWND__@@@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z @ 0x1029BA6C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialCommon@@PA_N@Z @ 0x1029BC30 (-SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialComm.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z @ 0x1029BE36 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C178 (-SetGlobalTools@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV-$vector@UInputDialMenuItem@@V-$allocato.c)
 * Callees:
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@_K@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x101BBE28 (-lower_bound@-$_Tree@V-$_Tmap_traits@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@.c)
 */

int *__thiscall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
        int *this,
        int *a2,
        _DWORD *a3)
{
  int v4; // ecx
  int *result; // eax
  int v6; // [esp+8h] [ebp-4h] BYREF

  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::lower_bound(
    this,
    &v6,
    a3);
  v4 = v6;
  if ( v6 == *this || *a3 < *(_DWORD *)(v6 + 16) )
    v4 = *this;
  result = a2;
  *a2 = v4;
  return result;
}
