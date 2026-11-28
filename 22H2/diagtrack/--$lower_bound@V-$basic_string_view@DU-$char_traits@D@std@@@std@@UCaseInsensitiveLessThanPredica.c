/*
 * XREFs of ??$lower_bound@V?$basic_string_view@DU?$char_traits@D@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1801B31A0
 * Callers:
 *     ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1801B30FC (--$find@V-$basic_string_view@DU-$char_traits@D@std@@@std@@UCaseInsensitiveLessThanPredicate@Stri.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x1800EB940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>>,0>>::lower_bound<std::string_view,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,int>(
        __int64 *a1,
        _QWORD *a2,
        __int128 *a3)
{
  __int64 *v3; // rdi
  __int64 *v6; // rbx
  _QWORD *v7; // rax
  bool v8; // cf
  __int64 v9; // rcx
  _QWORD *result; // rax
  __int128 v11; // [rsp+20h] [rbp-38h]
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int128 v13; // [rsp+40h] [rbp-18h] BYREF

  v3 = (__int64 *)*a1;
  v6 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v6 + 25) )
  {
    v7 = v6 + 4;
    v8 = (unsigned __int64)v6[7] < 0x10;
    v9 = v6[6];
    v12 = *a3;
    if ( !v8 )
      v7 = (_QWORD *)*v7;
    *((_QWORD *)&v11 + 1) = v9;
    *(_QWORD *)&v11 = v7;
    v13 = v11;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v13, (__int64)&v12) >= 0 )
    {
      v3 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  result = a2;
  *a2 = v3;
  return result;
}
