/*
 * XREFs of ??$_Buynode@AA_JAAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_List_buy@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PAX@1@PAU21@0AA_JAAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x102C9B71
 * Callers:
 *     ??$emplace@AA_JAAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@_N@1@AA_JAAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x102C9EF1 (--$emplace@AA_JAAV-$shared_ptr@UViewInfoAuto@@@std@@@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UVi.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PAX@2@PAU32@0@Z @ 0x101234B1 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std.c)
 */

_DWORD *__stdcall std::_List_buy<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::_Buynode<__int64 &,std::shared_ptr<ViewInfoAuto> &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int *a4)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v6; // edi
  int v7; // ebx
  std::_Ref_count_base *v8; // ecx
  _DWORD *result; // eax

  v4 = std::_List_alloc<0,std::_List_base_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>::_Buynode0(
         a1,
         a2);
  v5 = v4;
  v4[2] = *a3;
  v4[3] = a3[1];
  v4[4] = 0;
  v4[5] = 0;
  v6 = a4[1];
  v7 = *a4;
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
    v8 = (std::_Ref_count_base *)v4[5];
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
  v5[5] = v6;
  result = v5;
  v5[4] = v7;
  return result;
}
