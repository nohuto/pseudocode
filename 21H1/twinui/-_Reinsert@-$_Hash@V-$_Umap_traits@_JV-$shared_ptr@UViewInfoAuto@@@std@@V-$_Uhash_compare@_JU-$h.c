/*
 * XREFs of ?_Reinsert@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IAEXXZ @ 0x102D33E4
 * Callers:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IAEXXZ @ 0x102D1B77 (-_Check_size@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-.c)
 * Callees:
 *     ??$_Insert@AAU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@_N@1@AAU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@1@@Z @ 0x102C9C8E (--$_Insert@AAU-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$_List_unchecked_iterator@.c)
 */

int *__thiscall std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Reinsert(
        int **this)
{
  int *result; // eax
  int v3; // ebx
  int v4; // esi
  _BYTE v5[8]; // [esp+4h] [ebp-8h] BYREF

  result = *this;
  if ( (int *)*result != result )
  {
    v3 = result[1];
    do
    {
      v4 = **this;
      result = (int *)std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Insert<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>(
                        (int *)this,
                        (int)v5,
                        (_DWORD *)(v4 + 8),
                        v4);
    }
    while ( v4 != v3 );
  }
  return result;
}
