/*
 * XREFs of ??$MetadataInit@H@reflection@bond@@YG?AUMetadata@1@ABHPBDW4Modifier@3_bond_enumerators@1@ABV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x100C7353
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata__ @ 0x1009BD60 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_defaultAction.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__ @ 0x1009BDB0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_d_ea_1009BDB0.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__ @ 0x1009C120 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_toolId_metadata_.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YG?AUMetadata@2@PBDW4Modifier@4_bond_enumerators@2@ABV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x100C83B1 (-MetadataInit@reflection@bond@@YG-AUMetadata@2@PBDW4Modifier@4_bond_enumerators@2@ABV-$map@V-$ba.c)
 */

int __fastcall bond::reflection::MetadataInit<int>(int a1, int *a2, int a3, int a4, int a5)
{
  bond::reflection::MetadataInit(a1, a5);
  *(_QWORD *)(a1 + 72) = *a2;
  return a1;
}
