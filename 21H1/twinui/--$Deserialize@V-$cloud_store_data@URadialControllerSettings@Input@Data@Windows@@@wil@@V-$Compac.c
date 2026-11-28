/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x10293E8E
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x10297612 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG-AV-$cloud_store_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@URadialControllerActions@567@$0A@$1?s_defaultActions_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@$0DI@$1?s_appTools_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AAE_NABU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@URadialControllerActions@567@$0A@$1?s_defaultActions_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@$0DI@$1?s_appTools_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@ABV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x10294CFB (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0BE@Uopt_ea_10294CFB.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEX_N@Z @ 0x1029B5DE (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEX_N@Z.c)
 *     ?release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A07C3 (-release@sp_counted_base@detail@boost@@QAEXXZ.c)
 */

void __thiscall bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer>>(
        void *this,
        char a2,
        boost::detail::sp_counted_base *a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  int v7; // ecx
  __int16 v8; // [esp+34h] [ebp-14h] BYREF
  void *v9; // [esp+38h] [ebp-10h]
  int v10; // [esp+44h] [ebp-4h]

  v10 = 1;
  v9 = this;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(0);
  v8 = -1;
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerSettings,Windows::Data::Input::RadialControllerActions,0,&private: static bond::Metadata const Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<40,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerSettings,std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,56,&private: static bond::Metadata const Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata>,boost::mpl::l_end>>>,bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>>(
    v7,
    &v8);
  v10 = 4;
  if ( a3 )
    boost::detail::sp_counted_base::release(a3);
}
