/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x1802174F4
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
 *     ??1?$_Tidy_guard@V?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180217204 (--1-$_Tidy_guard@V-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_180217204.c)
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ @ 0x1802175D0 (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x1802175FC (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::_Tidy(_QWORD *a1)
{
  __int64 i; // rcx
  __int64 v3; // rbx
  __int64 v5; // rbx
  void *v6; // rcx
  char *v7; // rcx
  unsigned __int64 v8; // rdx
  char *v9; // r8
  unsigned __int64 v10; // rdx
  char *v11; // rcx

  for ( i = a1[4]; i; i = a1[4] )
  {
    v3 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (i + a1[3] - 1LL)));
    std::string::~string(v3 + 32);
    std::string::~string(v3);
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
  v5 = a1[2];
  while ( v5 )
  {
    --v5;
    v6 = *(void **)(a1[1] + 8 * v5);
    if ( v6 )
      operator delete(v6);
  }
  v7 = (char *)a1[1];
  if ( v7 )
  {
    v8 = 8LL * a1[2];
    if ( v8 >= 0x1000 )
    {
      v9 = (char *)*((_QWORD *)v7 - 1);
      v10 = v8 + 39;
      v11 = (char *)(v7 - v9);
      if ( (unsigned __int64)(v11 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v11, v10);
        __debugbreak();
        JUMPOUT(0x1802175C8LL);
      }
      v7 = v9;
    }
    operator delete(v7);
  }
  a1[2] = 0LL;
  a1[1] = 0LL;
}
