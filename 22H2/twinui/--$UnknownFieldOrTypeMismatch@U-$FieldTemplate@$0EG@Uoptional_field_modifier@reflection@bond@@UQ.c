/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@Notifications@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@Notifications@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800D6824
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@Notifications@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0FA@Uoptional_field_modifier@reflection@bond@@UQuietMoment@Notifications@Data@Windows@@UBoolWithMetadata@567@$0DM@$1?s_shouldShowActiveToast_metadata@Schema@QuietMoment@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@Notifications@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0FA@Uoptional_field_modifier@reflection@bond@@UQuietMoment@Notifications@Data@Windows@@UBoolWithMetadata@567@$0DM@$1?s_shouldShowActiveToast_metadata@Schema@QuietMoment@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800D4D44 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0EG@Uop_ea_1800D4D44.c)
 * Callees:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800D2488 (--$BasicTypeField@V-$To@V-$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V-$Re.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180277E0C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<70,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,unsigned int,56,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_repeatType_metadata>,bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>>>>(
        bond::InputBuffer **a1,
        unsigned __int64 a2,
        __int16 a3,
        int a4,
        __int64 a5)
{
  if ( a3 == 70 && (unsigned int)(a4 - 10) > 3 )
    return bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>>>,bond::CompactBinaryReader<bond::InputBuffer>>(
             70,
             a2,
             a4,
             a5,
             *a1);
  bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1);
  return 0;
}
