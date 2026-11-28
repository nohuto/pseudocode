/*
 * XREFs of ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE@XZ @ 0x100C78D2
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__ @ 0x1009BBD0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_actions_metad.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__ @ 0x1009BC20 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettingsCache--Schema--s_appConf.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata__ @ 0x1009BC70 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--s_appTools_met.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x1009BCC0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata__ @ 0x1009BD60 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_defaultAction.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__ @ 0x1009BDB0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_d_ea_1009BDB0.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata__ @ 0x1009BE00 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--s_defaultActio.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata__ @ 0x1009BE50 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_displayN.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata__ @ 0x1009BEA0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_displayName_meta.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_iconPath_metadata__ @ 0x1009BEF0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_iconPath.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata__ @ 0x1009BF40 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_iconText_metadat.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata__ @ 0x1009BF90 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_imagePat.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x1009BFE0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x1009C080 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__ @ 0x1009C120 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_toolId_metadata_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata__ @ 0x1009C170 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_triggers_meta.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata__ @ 0x1009C1C0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_virtualKeyAction.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C74D0 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C75EC (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SG-AUMetadata@bond@@XZ.c)
 *     ??0Metadata@bond@@QAE@ABU01@@Z @ 0x103F3754 (--0Metadata@bond@@QAE@ABU01@@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QAEXXZ @ 0x100C7915 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall std::map<std::string,std::string>::~map<std::string,std::string>(void **this)
{
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::clear();
  operator delete(*this);
}
