/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Notifications::QuietHoursSettings::Schema::s_isInitialized_metadata__ @ 0x1800066E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1800657C8 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180066E90 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800B6D30 (--$MetadataInit@_N@reflection@bond@@YA-AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEB.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__Windows::Data::Notifications::QuietHoursSettings::Schema::s_isInitialized_metadata__()
{
  _BYTE v1[32]; // [rsp+38h] [rbp-20h] BYREF
  char v2; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  std::map<std::string,std::string>::map<std::string,std::string>(v1);
  bond::reflection::MetadataInit<bool>(
    &Windows::Data::Notifications::QuietHoursSettings::Schema::s_isInitialized_metadata,
    &v2,
    "isInitialized");
  std::map<std::string,std::string>::~map<std::string,std::string>(v1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::Notifications::QuietHoursSettings::Schema::s_isInitialized_metadata__);
}
