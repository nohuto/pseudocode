/*
 * XREFs of ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AAE_NABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPAI1@Z @ 0x1029E22D
 * Callers:
 *     ?GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z @ 0x1029A654 (-GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z @ 0x1029BA6C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029BD9C (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AAE_NABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPAI1@Z @ 0x1029E1CE (-_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AAE_NABV-$vector@V-$shared_ptr@VMenuSec.c)
 * Callees:
 *     <none>
 */

char __stdcall AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
        int *a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  char v4; // bl
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // edi
  int v9; // [esp+14h] [ebp-4h]

  v4 = 0;
  v9 = 1;
  v5 = *a1;
  v6 = a1[1];
  v7 = 0;
  while ( v5 != v6 )
  {
    if ( a2 < v7 + (*(_DWORD *)(*(_DWORD *)v5 + 8) - *(_DWORD *)(*(_DWORD *)v5 + 4)) / 120 && a2 >= v7 )
    {
      v4 = 1;
      *a3 = v9 - 1;
      *a4 = a2 - v7;
      return v4;
    }
    ++v9;
    v7 += (*(_DWORD *)(*(_DWORD *)v5 + 8) - *(_DWORD *)(*(_DWORD *)v5 + 4)) / 120;
    v6 = a1[1];
    v5 += 8;
  }
  return v4;
}
