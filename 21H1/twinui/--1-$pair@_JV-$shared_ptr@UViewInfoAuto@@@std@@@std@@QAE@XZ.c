/*
 * XREFs of ??1?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QAE@XZ @ 0x102CAB9C
 * Callers:
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x100D7589 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV-$shared_ptr@UV.c)
 *     std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_fe8b474b86d1387368d3ddcd405c04c2___ @ 0x102C9C29 (std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_s_ea_102C9C29.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::~pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        _DWORD *this)
{
  std::_Ref_count_base *v1; // ecx

  v1 = (std::_Ref_count_base *)this[3];
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
