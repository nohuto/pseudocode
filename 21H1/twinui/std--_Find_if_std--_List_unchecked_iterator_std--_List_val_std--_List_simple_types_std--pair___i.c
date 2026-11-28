/*
 * XREFs of std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_585093a49dc58d11f3ade32a349a015c___ @ 0x102C9BC7
 * Callers:
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AAEJIAAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D2047 (-_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AAEJIAAV-$shared_ptr@UViewInfoAuto@@@s.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ??$?0$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QAE@ABU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@1@PAPAX@Z @ 0x102C8350 (--$-0$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@-$pair@_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@.c)
 */

std::_Ref_count_base *__thiscall std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_585093a49dc58d11f3ade32a349a015c___(
        std::_Ref_count_base *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v4; // eax
  std::_Ref_count_base *v5; // esi
  int v6; // eax
  bool v7; // zf
  int v9; // [esp+Ch] [ebp-14h]
  std::_Ref_count_base *v10[3]; // [esp+10h] [ebp-10h] BYREF
  std::_Ref_count_base *v11; // [esp+1Ch] [ebp-4h]

  v4 = a2;
  v5 = this;
  while ( v4 != a3 )
  {
    std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::pair<__int64,std::shared_ptr<ViewInfoAuto>>(
      v10,
      v4 + 2,
      (int)this);
    this = v11;
    v6 = *((_DWORD *)v10[2] + 8);
    v9 = v6;
    if ( v11 )
    {
      std::_Ref_count_base::_Decref(v11);
      v6 = v9;
    }
    v7 = v6 == a4;
    v4 = a2;
    if ( v7 )
      break;
    v4 = (_DWORD *)*a2;
    a2 = (_DWORD *)*a2;
  }
  *(_DWORD *)v5 = v4;
  return v5;
}
