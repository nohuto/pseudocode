/*
 * XREFs of ??$_Insert@AAKAAUEventRegistrationToken@@@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AAKAAUEventRegistrationToken@@@Z @ 0x10267279
 * Callers:
 *     ??$emplace@AAKAAUEventRegistrationToken@@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AAKAAUEventRegistrationToken@@@Z @ 0x10267392 (--$emplace@AAKAAUEventRegistrationToken@@@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ??$_Buynode@AAKAAUEventRegistrationToken@@@?$_List_buy@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PAX@1@PAU21@0AAKAAUEventRegistrationToken@@@Z @ 0x1026724F (--$_Buynode@AAKAAUEventRegistrationToken@@@-$_List_buy@U-$pair@$$CBKUEventRegistrationToken@@@st.c)
 */

_DWORD *__thiscall std::list<std::pair<unsigned long const,EventRegistrationToken>>::_Insert<unsigned long &,EventRegistrationToken &>(
        _DWORD *this,
        int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _DWORD *v5; // edx
  int v6; // eax
  _DWORD *result; // eax

  v5 = std::_List_buy<std::pair<unsigned long const,EventRegistrationToken>>::_Buynode<unsigned long &,EventRegistrationToken &>(
         a2,
         *(_DWORD *)(a2 + 4),
         a3,
         a4);
  v6 = this[1];
  if ( v6 == 178956969 )
    std::_Xlength_error("list<T> too long");
  this[1] = v6 + 1;
  *(_DWORD *)(a2 + 4) = v5;
  result = (_DWORD *)v5[1];
  *result = v5;
  return result;
}
