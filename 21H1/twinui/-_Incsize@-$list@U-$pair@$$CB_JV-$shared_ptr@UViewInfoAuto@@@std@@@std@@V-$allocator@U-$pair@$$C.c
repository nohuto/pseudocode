/*
 * XREFs of ?_Incsize@?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QAEXI@Z @ 0x102D25E3
 * Callers:
 *     ??$emplace@AA_JAAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@_N@1@AA_JAAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x102C9EF1 (--$emplace@AA_JAAV-$shared_ptr@UViewInfoAuto@@@std@@@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UVi.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

int __thiscall std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::_Incsize(
        _DWORD *this,
        unsigned int a2)
{
  int v2; // edx
  int result; // eax

  v2 = this[1];
  if ( 178956969 - v2 < a2 )
    std::_Xlength_error("list<T> too long");
  result = v2 + a2;
  this[1] = v2 + a2;
  return result;
}
