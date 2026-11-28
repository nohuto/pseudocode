/*
 * XREFs of ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SG?AUMetadata@bond@@XZ @ 0x100C8D21
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__ @ 0x1009BB10 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--metadata.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x100C79B7 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12.c)
 *     ?MetadataInit@reflection@bond@@YG?AUMetadata@2@PBD0ABV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x100C8231 (-MetadataInit@reflection@bond@@YG-AUMetadata@2@PBD0ABV-$map@V-$basic_string@DU-$char_traits@D@st.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PAX@2@XZ @ 0x100C89B3 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *Windows::Data::Input::RadialControllerActionTriggers::Schema::GetMetadata()
{
  int *v1[2]; // [esp+10h] [ebp-18h] BYREF
  int *v2; // [esp+18h] [ebp-10h] BYREF
  int v3; // [esp+24h] [ebp-4h]

  v1[1] = 0;
  v1[0] = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
  v3 = 0;
  bond::reflection::MetadataInit(
    (int)&Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata,
    "RadialControllerActionTriggers",
    "Windows.Data.Input.RadialControllerActionTriggers",
    v1);
  v3 = -1;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::erase(
    v1,
    &v2,
    *(int **)v1[0],
    v1[0]);
  operator delete(v1[0]);
  return &Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata;
}
