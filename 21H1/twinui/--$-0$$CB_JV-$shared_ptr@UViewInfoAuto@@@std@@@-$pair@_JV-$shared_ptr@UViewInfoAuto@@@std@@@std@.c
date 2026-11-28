/*
 * XREFs of ??$?0$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QAE@ABU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@1@PAPAX@Z @ 0x102C8350
 * Callers:
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x100D7589 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AAEJPAUIApplicationFrame@@AAV-$shared_ptr@UV.c)
 *     std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_585093a49dc58d11f3ade32a349a015c___ @ 0x102C9BC7 (std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_std--pair___i.c)
 *     std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_fe8b474b86d1387368d3ddcd405c04c2___ @ 0x102C9C29 (std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_s_ea_102C9C29.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

_DWORD *__thiscall std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::pair<__int64,std::shared_ptr<ViewInfoAuto>>(
        _DWORD *this,
        _DWORD *a2,
        int a3)
{
  int v4; // edi
  int v5; // ebx
  std::_Ref_count_base *v6; // ecx
  _DWORD *result; // eax

  *this = *a2;
  this[1] = a2[1];
  this[2] = 0;
  this[3] = 0;
  v4 = a2[3];
  v5 = a2[2];
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 4));
    v6 = (std::_Ref_count_base *)this[3];
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
  }
  this[3] = v4;
  result = this;
  this[2] = v5;
  return result;
}
