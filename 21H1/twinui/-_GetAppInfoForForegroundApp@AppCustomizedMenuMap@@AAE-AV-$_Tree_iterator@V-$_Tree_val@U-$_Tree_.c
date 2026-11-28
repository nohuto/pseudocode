/*
 * XREFs of ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PAUHWND__@@@Z @ 0x1029D3B8
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029BD9C (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029C002 (-SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_e7f73a5e4a17dbf4d89df94cf667ebfe___ @ 0x1029598D (std--_Find_if_std--_Tree_unchecked_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_HWN.c)
 */

_DWORD *__thiscall AppCustomizedMenuMap::_GetAppInfoForForegroundApp(int **this, _DWORD *a2, int a3)
{
  int ModernAppWindow; // esi
  int v5; // ecx
  _DWORD *result; // eax
  int v7; // [esp+Ch] [ebp-4h] BYREF

  ModernAppWindow = 0;
  if ( IsShellFrameWindow(a3) )
  {
    ModernAppWindow = GetModernAppWindow(a3);
    if ( !ModernAppWindow )
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        194,
        "GetModernAppWindow: for 0x%08x is null",
        a3);
  }
  v5 = *std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_e7f73a5e4a17dbf4d89df94cf667ebfe___(
          &v7,
          **this,
          (int)*this,
          &a3,
          ModernAppWindow);
  result = a2;
  *a2 = v5;
  return result;
}
