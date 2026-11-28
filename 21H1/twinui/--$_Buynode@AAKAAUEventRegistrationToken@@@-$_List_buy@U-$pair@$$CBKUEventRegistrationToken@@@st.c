/*
 * XREFs of ??$_Buynode@AAKAAUEventRegistrationToken@@@?$_List_buy@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PAX@1@PAU21@0AAKAAUEventRegistrationToken@@@Z @ 0x1026724F
 * Callers:
 *     ??$_Insert@AAKAAUEventRegistrationToken@@@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AAKAAUEventRegistrationToken@@@Z @ 0x10267279 (--$_Insert@AAKAAUEventRegistrationToken@@@-$list@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PAX@2@PAU32@0@Z @ 0x10267AD0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$.c)
 */

_DWORD *__stdcall std::_List_buy<std::pair<unsigned long const,EventRegistrationToken>>::_Buynode<unsigned long &,EventRegistrationToken &>(
        int a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _DWORD *result; // eax

  result = (_DWORD *)std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,EventRegistrationToken>>>::_Buynode0(
                       a1,
                       a2);
  result[2] = *a3;
  result[4] = *a4;
  result[5] = a4[1];
  return result;
}
