/*
 * XREFs of ??$NextField@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0M@$1?s_right_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@3@@?$DynamicParser@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AAE_NABU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0M@$1?s_right_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@ABV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1029472E
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0M@$1?s_right_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0BI@$1?s_click_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AAEXABU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0M@$1?s_right_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0BI@$1?s_click_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AAGAAW4BondDataType@5_bond_enumerators@1@ABV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x10294C05 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0BE@Uoptional_field_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x10293EFB (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAAV-$CompactBinaryReader@.c)
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXAAV?$CompactBinaryReader@VInputBuffer@bond@@@0@ABUnothrow_t@std@@@Z @ 0x102953F2 (--$Skip@HV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXAAV-$CompactBinaryReader@VIn.c)
 */

char __thiscall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::NextField<bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActionTriggers,std::vector<int>,12,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata>,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
        int *this,
        int a2,
        int a3)
{
  int v3; // ecx
  int v5; // [esp+14h] [ebp-1Ch]
  int v6; // [esp+1Ch] [ebp-14h] BYREF
  char v7; // [esp+20h] [ebp-10h]
  int v8; // [esp+2Ch] [ebp-4h]

  v5 = *this;
  v8 = 0;
  v6 = v5;
  v3 = *(_DWORD *)(a3 + 4) + 12;
  v7 = 0;
  LOBYTE(v8) = 1;
  bond::DeserializeContainer<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
    v3,
    (int)&v6,
    v5);
  LOBYTE(v8) = 2;
  if ( v7 )
    bond::Skip<int,bond::CompactBinaryReader<bond::InputBuffer>>();
  return 0;
}
