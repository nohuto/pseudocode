/*
 * XREFs of std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_fe8b474b86d1387368d3ddcd405c04c2___ @ 0x102C9C29
 * Callers:
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102D213D (-_FindViewPosition@ModalWindowExperienceManager@@AAE-AV-$_List_iterator@V-$_List_val@U-$_List_si.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?0$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QAE@ABU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@1@PAPAX@Z @ 0x102C8350 (--$-0$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@-$pair@_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@.c)
 */

std::_Ref_count_base *__thiscall std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_fe8b474b86d1387368d3ddcd405c04c2___(
        std::_Ref_count_base *this,
        _DWORD *a2,
        _DWORD *a3,
        int **a4)
{
  std::_Ref_count_base *v4; // esi
  _DWORD *v5; // eax
  bool v6; // bl
  std::_Ref_count_base *v8[3]; // [esp+10h] [ebp-1Ch] BYREF
  std::_Ref_count_base *v9; // [esp+1Ch] [ebp-10h]
  int v10; // [esp+28h] [ebp-4h]

  v4 = this;
  v5 = a2;
  while ( v5 != a3 )
  {
    std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::pair<__int64,std::shared_ptr<ViewInfoAuto>>(v8, v5 + 2, (int)this);
    v10 = 0;
    v6 = SHIsSameObject(*(int ***)v8[2], a4) != 0;
    v10 = -1;
    this = v9;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    v5 = a2;
    if ( v6 )
      break;
    v5 = (_DWORD *)*a2;
    a2 = (_DWORD *)*a2;
  }
  *(_DWORD *)v4 = v5;
  return v4;
}
