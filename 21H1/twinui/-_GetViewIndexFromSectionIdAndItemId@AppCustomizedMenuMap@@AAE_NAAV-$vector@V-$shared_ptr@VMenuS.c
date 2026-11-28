/*
 * XREFs of ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AAE_NAAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPAI@Z @ 0x1029E2D3
 * Callers:
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1029F145 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?GetItemIndexFromId@MenuSection@@QAEIABIPA_N@Z @ 0x1029AD84 (-GetItemIndexFromId@MenuSection@@QAEIABIPA_N@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPA_N@Z @ 0x1029E193 (-_GetMenuSectionById@AppCustomizedMenuMap@@AAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AAEIABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x1029E299 (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AAEIABV-$vector@V-$shared_ptr@VMenuS.c)
 */

bool __stdcall AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(int **a1, int a2, unsigned int a3, int *a4)
{
  bool v4; // bl
  int v5; // esi
  volatile signed __int32 *v6; // edi
  MenuSection *v7; // ecx
  __int64 v8; // rax
  int ItemIndexFromId; // eax
  int ViewIndexFromSectionAndItemIndex; // eax
  int v12; // [esp+10h] [ebp-8h] BYREF
  bool v13; // [esp+17h] [ebp-1h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    120,
    "_GetViewIndexFromSectionIdAndItemId : sectionId = %d, itemId = %d",
    a2,
    a3);
  v13 = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(&v12, (int)a1, a2, &v13);
  v4 = v13;
  if ( v13 )
  {
    v5 = v12;
    v6 = *(volatile signed __int32 **)(v12 + 4);
    v7 = *(MenuSection **)v12;
    if ( v6 )
      _InterlockedIncrement(v6 + 1);
    v8 = *((_DWORD *)v7 + 2) - *((_DWORD *)v7 + 1);
    v12 = 120;
    if ( (unsigned int)(v8 / 120) )
    {
      ItemIndexFromId = MenuSection::GetItemIndexFromId(v7, &a3, &v13);
      v4 = v13;
      if ( v13 )
      {
        ViewIndexFromSectionAndItemIndex = AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
                                             a1,
                                             (v5 - (int)*a1) >> 3,
                                             ItemIndexFromId);
        *a4 = ViewIndexFromSectionAndItemIndex;
      }
    }
    if ( v6 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  }
  return v4;
}
