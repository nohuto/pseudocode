/*
 * XREFs of _dynamic_initializer_for__Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_changeReason_metadata__ @ 0x180005CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1800653F0 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180066AC0 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??$MetadataInit@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@@reflection@bond@@YA?AUMetadata@1@AEBW4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@PEBDW4Modifier@841@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800B7064 (--$MetadataInit@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@@reflection@bond@@Y.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_changeReason_metadata__()
{
  int v0; // ecx
  int v1; // r8d
  int v2; // r9d
  __int64 v4; // [rsp+20h] [rbp-38h]
  _BYTE v5[32]; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  v4 = std::map<std::string,std::string>::map<std::string,std::string>(v5);
  bond::reflection::MetadataInit<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>(
    v0,
    (unsigned int)&v6,
    v1,
    v2,
    v4);
  std::map<std::string,std::string>::~map<std::string,std::string>(v5);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_changeReason_metadata__);
}
