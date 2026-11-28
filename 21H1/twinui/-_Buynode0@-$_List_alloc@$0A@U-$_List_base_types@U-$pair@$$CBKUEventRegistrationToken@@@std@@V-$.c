/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PAX@2@PAU32@0@Z @ 0x10267AD0
 * Callers:
 *     ??$_Buynode@AAKAAUEventRegistrationToken@@@?$_List_buy@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QAEPAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PAX@1@PAU21@0AAKAAUEventRegistrationToken@@@Z @ 0x1026724F (--$_Buynode@AAKAAUEventRegistrationToken@@@-$_List_buy@U-$pair@$$CBKUEventRegistrationToken@@@st.c)
 *     ??0?$unordered_map@KUEventRegistrationToken@@U?$hash@K@std@@U?$equal_to@K@3@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@@std@@QAE@XZ @ 0x102673C4 (--0-$unordered_map@KUEventRegistrationToken@@U-$hash@K@std@@U-$equal_to@K@3@V-$allocator@U-$pair.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__stdcall std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,EventRegistrationToken>>>::_Buynode0(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx
  _DWORD *v4; // edx

  result = operator new(0x18u);
  if ( !result )
    std::_Xbad_alloc();
  v3 = a1;
  if ( a1 )
  {
    v4 = a2;
  }
  else
  {
    v3 = result;
    v4 = result;
  }
  *result = v3;
  result[1] = v4;
  return result;
}
