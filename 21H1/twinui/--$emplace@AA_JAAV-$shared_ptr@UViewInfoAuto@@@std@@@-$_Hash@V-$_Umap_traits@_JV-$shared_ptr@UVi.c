/*
 * XREFs of ??$emplace@AA_JAAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@_N@1@AA_JAAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x102C9EF1
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ??$_Buynode@AA_JAAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_List_buy@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PAX@1@PAU21@0AA_JAAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x102C9B71 (--$_Buynode@AA_JAAV-$shared_ptr@UViewInfoAuto@@@std@@@-$_List_buy@U-$pair@$$CB_JV-$shared_ptr@UV.c)
 *     ??$_Insert@AAU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@_N@1@AAU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@1@@Z @ 0x102C9C8E (--$_Insert@AAU-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$_List_unchecked_iterator@.c)
 *     ?_Incsize@?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QAEXI@Z @ 0x102D25E3 (-_Incsize@-$list@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$allocator@U-$pair@$$C.c)
 */

int __thiscall std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::emplace<__int64 &,std::shared_ptr<ViewInfoAuto> &>(
        int *this,
        int a2,
        _DWORD *a3,
        int *a4)
{
  int v5; // edi
  _DWORD *v6; // esi

  v5 = *(_DWORD *)*this;
  v6 = std::_List_buy<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::_Buynode<__int64 &,std::shared_ptr<ViewInfoAuto> &>(
         (_DWORD *)v5,
         *(_DWORD **)(v5 + 4),
         a3,
         a4);
  std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::_Incsize(1);
  *(_DWORD *)(v5 + 4) = v6;
  *(_DWORD *)v6[1] = v6;
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Insert<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>(
    this,
    a2,
    (_DWORD *)(*(_DWORD *)*this + 8),
    *(_DWORD *)*this);
  return a2;
}
