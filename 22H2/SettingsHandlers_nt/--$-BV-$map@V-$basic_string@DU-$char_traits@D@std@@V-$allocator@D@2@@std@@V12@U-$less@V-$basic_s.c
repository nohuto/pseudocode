/*
 * XREFs of ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1802180E4
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::metadata__ @ 0x18000A740 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::metadata__ @ 0x18000B530 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--BlueLightReductionState--Schema--me.c)
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::metadata__ @ 0x18000BD50 (_dynamic_initializer_for__Windows--Data--LunarCalendar--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x18000C0A0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x18000C260 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x18000C420 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::metadata__ @ 0x18000CB80 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::metadata__ @ 0x18000CE70 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__ @ 0x18000D1F0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettingsCache--Schema--metadata_.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005558C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x180217CBC (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 **__fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator<std::map<std::string,std::string>> std::map<std::string,std::string>(
        __int64 a1,
        __int64 **a2)
{
  __int64 v3; // r12
  __int64 v4; // r13
  __int64 ***v5; // rbx
  _QWORD *v6; // rax
  __int64 *v7; // rax
  __int64 v8; // r15
  __int64 *v9; // rbp
  __int64 v10; // rbx
  __int64 **v11; // rsi
  __int64 v13; // [rsp+A0h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v4 = v3 + *(_QWORD *)(a1 + 32);
  v5 = *(__int64 ****)a1;
  *a2 = 0LL;
  a2[1] = 0LL;
  v6 = operator new(0x60uLL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *a2 = v6;
  v7 = 0LL;
  if ( v5 && *v5 )
    v7 = **v5;
  v8 = 0LL;
  if ( v7 )
    v8 = *v7;
  for ( ; v3 != v4; ++v3 )
  {
    v9 = *a2;
    v10 = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8 * (v3 & (*(_QWORD *)(v8 + 16) - 1LL)));
    v11 = (__int64 **)operator new(0x60uLL);
    std::string::string(v11 + 4, v10);
    std::string::string(v11 + 8, v10 + 32);
    *v11 = v9;
    v11[1] = v9;
    v11[2] = v9;
    *((_WORD *)v11 + 12) = 0;
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Insert_hint<std::pair<std::string const,std::string> &,std::_Tree_node<std::pair<std::string const,std::string>,void *> *>(
      a2,
      &v13,
      v9,
      (size_t *)v11 + 4,
      v11);
  }
  return a2;
}
