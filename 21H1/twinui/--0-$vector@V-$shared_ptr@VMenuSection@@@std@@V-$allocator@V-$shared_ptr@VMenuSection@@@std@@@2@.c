/*
 * XREFs of ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE@ABV01@@Z @ 0x10297C38
 * Callers:
 *     std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_e7f73a5e4a17dbf4d89df94cf667ebfe___ @ 0x1029598D (std--_Find_if_std--_Tree_unchecked_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_HWN.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z @ 0x10299F20 (-AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z @ 0x1029A654 (-GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029B680 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1029B76F (-RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z @ 0x1029B8E0 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z @ 0x1029BA6C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029BD9C (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z @ 0x1029BE36 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@PAV?$shared_ptr@VMenuSection@@@2@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YGPAV?$shared_ptr@VMenuSection@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@0@0PAV10@AAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296D81 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@VMenuSec.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IAE_NI@Z @ 0x1029CCA0 (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 */

_DWORD **__thiscall std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
        _DWORD **this,
        _DWORD **a2)
{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  if ( (unsigned __int8)std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(((char *)a2[1] - (char *)*a2) >> 3) )
    this[1] = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection>>>>,std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(
                *this,
                *a2,
                a2[1],
                (int)this);
  return this;
}
