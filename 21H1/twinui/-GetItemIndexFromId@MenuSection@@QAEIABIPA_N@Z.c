/*
 * XREFs of ?GetItemIndexFromId@MenuSection@@QAEIABIPA_N@Z @ 0x1029AD84
 * Callers:
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z @ 0x1029BE36 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z.c)
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AAE_NAAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPAI@Z @ 0x1029E2D3 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AAE_NAAV-$vector@V-$shared_ptr@VMenuS.c)
 * Callees:
 *     ?_GetItemById@MenuSection@@AAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@ABIPA_N@Z @ 0x1029E161 (-_GetItemById@MenuSection@@AAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMe.c)
 */

int __thiscall MenuSection::GetItemIndexFromId(MenuSection *this, const unsigned int *a2, bool *a3)
{
  int v5; // [esp+4h] [ebp-4h] BYREF

  MenuSection::_GetItemById(&v5, a2, a3);
  return (v5 - *((_DWORD *)this + 1)) / 120;
}
