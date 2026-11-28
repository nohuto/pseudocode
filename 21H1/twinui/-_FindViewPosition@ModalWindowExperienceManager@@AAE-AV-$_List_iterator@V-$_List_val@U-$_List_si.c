/*
 * XREFs of ?_FindViewPosition@ModalWindowExperienceManager@@AAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102D213D
 * Callers:
 *     ?_ExtractViewInfoForView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D1FE7 (-_ExtractViewInfoForView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D20EE (-_FindViewInfoByView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@.c)
 * Callees:
 *     std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_fe8b474b86d1387368d3ddcd405c04c2___ @ 0x102C9C29 (std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_s_ea_102C9C29.c)
 */

_DWORD *__thiscall ModalWindowExperienceManager::_FindViewPosition(_DWORD ***this, _DWORD *a2, int **a3)
{
  int v3; // ecx
  _DWORD *result; // eax
  _DWORD ***v5; // [esp+0h] [ebp-4h] BYREF

  v5 = this;
  v3 = *(_DWORD *)std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_fe8b474b86d1387368d3ddcd405c04c2___(
                    (std::_Ref_count_base *)&v5,
                    *this[54],
                    this[54],
                    a3);
  result = a2;
  *a2 = v3;
  return result;
}
