/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180218210
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::metadata__ @ 0x18000A590 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--ScheduleTime--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::metadata__ @ 0x18000A740 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::metadata__ @ 0x18000B530 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--BlueLightReductionState--Schema--me.c)
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::metadata__ @ 0x18000BD50 (_dynamic_initializer_for__Windows--Data--LunarCalendar--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__ @ 0x18000C010 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--metadata.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__ @ 0x18000C5E0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::metadata__ @ 0x18000C8B0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::metadata__ @ 0x18000CB80 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::metadata__ @ 0x18000CE70 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__ @ 0x18000D1F0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettingsCache--Schema--metadata_.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z @ 0x18005567C (--$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     ??0Metadata@bond@@QEAA@XZ @ 0x18020A458 (--0Metadata@bond@@QEAA@XZ.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x18020AA40 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x18020AAE4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall bond::reflection::MetadataInit(bond::Metadata *a1, _BYTE *Src, _BYTE *a3, _QWORD *a4)
{
  __int64 v8; // r8
  size_t v9; // rbx
  size_t v10; // rsi
  bond::Metadata *v11; // r14
  __int64 v12; // r8
  char **v13; // rcx
  char *v14; // rsi
  char *v15; // rsi
  _QWORD *v16; // rbx
  __int64 v17; // r9
  char v19; // [rsp+60h] [rbp+8h]

  v19 = (char)a1;
  bond::Metadata::Metadata(a1);
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( Src[v10] );
  if ( v10 > *((_QWORD *)a1 + 3) )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>((char **)a1, v10, v8, Src);
  }
  else
  {
    v11 = a1;
    if ( *((_QWORD *)a1 + 3) >= 0x10uLL )
      v11 = *(bond::Metadata **)a1;
    *((_QWORD *)a1 + 2) = v10;
    memmove_0(v11, Src, v10);
    *((_BYTE *)v11 + v10) = 0;
  }
  v13 = (char **)((char *)a1 + 32);
  do
    ++v9;
  while ( a3[v9] );
  if ( v9 > *((_QWORD *)a1 + 7) )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(v13, v9, v12, a3);
  }
  else
  {
    v14 = (char *)a1 + 32;
    if ( *((_QWORD *)a1 + 7) >= 0x10uLL )
      v14 = *v13;
    *((_QWORD *)a1 + 6) = v9;
    memmove_0(v14, a3, v9);
    v14[v9] = 0;
  }
  v15 = (char *)a1 + 64;
  if ( (_QWORD *)((char *)a1 + 64) != a4 )
  {
    v16 = *(_QWORD **)v15;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
      (__int64)a1 + 64,
      (__int64)a1 + 64,
      *(_QWORD *)(*(_QWORD *)v15 + 8LL));
    v16[1] = v16;
    *v16 = v16;
    v16[2] = v16;
    *((_QWORD *)a1 + 9) = 0LL;
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy_tag>(
      (_QWORD *)a1 + 8,
      a4,
      v19,
      v17);
  }
  return a1;
}
