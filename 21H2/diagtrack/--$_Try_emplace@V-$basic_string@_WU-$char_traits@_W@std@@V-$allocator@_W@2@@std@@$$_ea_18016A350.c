/*
 * XREFs of ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18016A350
 * Callers:
 *     ?SetKillRequest@KillSwitchManager@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VKillMode@23@_K@Z @ 0x18016C2DC (-SetKillRequest@KillSwitchManager@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_tra.c)
 * Callees:
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180064280 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@CaseInsensitiveLessTh.c)
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18016A44C (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAV-$basic_string@_WU-$c_ea_18016A44C.c)
 */

__int64 __fastcall std::map<std::wstring,Microsoft::Diagnostics::KillSwitchManager::KillState,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>>>::_Try_emplace<std::wstring,>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4)
{
  __int64 *v4; // rdi
  __int64 *v8; // rax
  __int64 *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v12; // [rsp+50h] [rbp+8h] BYREF
  char v13; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(__int64 **)a1;
  v8 = *(__int64 **)a1;
  v9 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  if ( !*((_BYTE *)v9 + 25) )
  {
    do
    {
      if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                              a1,
                              v9 + 4,
                              a3) )
      {
        v9 = (__int64 *)v9[2];
      }
      else
      {
        v4 = v9;
        v9 = (__int64 *)*v9;
      }
    }
    while ( !*((_BYTE *)v9 + 25) );
    v8 = *(__int64 **)a1;
  }
  if ( v4 == v8
    || (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                          a1,
                          a3,
                          v4 + 4) )
  {
    v12 = a3;
    v10 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::KillSwitchManager::KillState,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<std::wstring &&>,std::tuple<>>(
                      a1,
                      (unsigned int)&v13,
                      (_DWORD)v4,
                      a4,
                      (__int64)&v12);
    *(_BYTE *)(a2 + 8) = 1;
    *(_QWORD *)a2 = *v10;
  }
  else
  {
    *(_QWORD *)a2 = v4;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
