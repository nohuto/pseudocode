/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Notifications::QuietHoursProfile::Schema::s_defaultAllowedAppsRemoved_metadata__ @ 0x180006550
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1800653F0 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180065D0C (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180066AC0 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__Windows::Data::Notifications::QuietHoursProfile::Schema::s_defaultAllowedAppsRemoved_metadata__()
{
  _BYTE v1[32]; // [rsp+28h] [rbp-20h] BYREF

  std::map<std::string,std::string>::map<std::string,std::string>(v1);
  bond::reflection::MetadataInit(
    &Windows::Data::Notifications::QuietHoursProfile::Schema::s_defaultAllowedAppsRemoved_metadata,
    "defaultAllowedAppsRemoved");
  std::map<std::string,std::string>::~map<std::string,std::string>(v1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::Notifications::QuietHoursProfile::Schema::s_defaultAllowedAppsRemoved_metadata__);
}
