/*
 * XREFs of ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AAE_NABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPAI1@Z @ 0x1029E1CE
 * Callers:
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029C002 (-SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 * Callees:
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AAE_NABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPAI1@Z @ 0x1029E22D (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AAE_NABV-$vector@V-$shared_ptr@VMenu.c)
 */

char __stdcall AppCustomizedMenuMap::_GetSectionAndItemIdFromViewIndex(_DWORD *a1, int a2, _DWORD *a3, _DWORD *a4)
{
  char SectionAndItemIndexFromViewIndex; // bl
  int v5; // edx
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v8 = 0;
  v7 = 0;
  *a3 = 0;
  *a4 = 0;
  SectionAndItemIndexFromViewIndex = AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(a1, a2, &v8, &v7);
  if ( SectionAndItemIndexFromViewIndex )
  {
    v5 = v8;
    *a3 = **(_DWORD **)(*a1 + 8 * v8);
    *a4 = *(_DWORD *)(120 * v7 + *(_DWORD *)(*(_DWORD *)(*a1 + 8 * v5) + 4));
  }
  return SectionAndItemIndexFromViewIndex;
}
