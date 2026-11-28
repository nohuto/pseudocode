/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__ @ 0x1009BDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MetadataInit@H@reflection@bond@@YG?AUMetadata@1@ABHPBDW4Modifier@3_bond_enumerators@1@ABV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x100C7353 (--$MetadataInit@H@reflection@bond@@YG-AUMetadata@1@ABHPBDW4Modifier@3_bond_enumerators@1@ABV-$ma.c)
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE@XZ @ 0x100C78D2 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAE@XZ @ 0x100C8392 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__()
{
  int v0; // eax
  int v1; // ecx
  _BYTE v3[8]; // [esp+10h] [ebp-18h] BYREF
  int v4; // [esp+18h] [ebp-10h]
  int v5; // [esp+24h] [ebp-4h]

  v4 = -1;
  v0 = std::map<std::string,std::string>::map<std::string,std::string>(v3);
  v5 = 0;
  bond::reflection::MetadataInit<int>("defaultActionIndex", v1, v0);
  std::map<std::string,std::string>::~map<std::string,std::string>();
  return atexit(dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__);
}
