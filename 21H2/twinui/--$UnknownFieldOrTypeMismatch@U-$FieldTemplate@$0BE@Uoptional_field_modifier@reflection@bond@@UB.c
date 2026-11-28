/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@W4ChangeReason@8_bond_enumerators@567@$03$1?s_changeReason_metadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@UBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@W4ChangeReason@8_bond_enumerators@567@$03$1?s_changeReason_metadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@UBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@1@@Z @ 0x1800D8794
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@W4ChangeReason@8_bond_enumerators@567@$03$1?s_changeReason_metadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@UBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@W4ChangeReason@8_bond_enumerators@567@$03$1?s_changeReason_metadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@UBoolWithMetadata@DoNotDisturb@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@@1@@Z @ 0x1800D66E0 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@U-$FieldTemplate@$0BE@Uoptional_field_.c)
 * Callees:
 *     ??$BasicTypeField@V?$To@UBoolWithMetadata@Notifications@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@Notifications@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@UBoolWithMetadata@Notifications@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@Notifications@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800D3EE0 (--$BasicTypeField@V-$To@UBoolWithMetadata@Notifications@Data@Windows@@V-$RequiredFieldValiadator.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18027A4D8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::DoNotDisturb::BoolWithMetadata,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason,4,&private: static bond::Metadata const Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_changeReason_metadata>,bond::To<Windows::Data::DoNotDisturb::BoolWithMetadata,bond::RequiredFieldValiadator<Windows::Data::DoNotDisturb::BoolWithMetadata>>>(
        bond::InputBuffer **a1,
        __int64 a2,
        __int16 a3,
        int a4,
        __int64 a5)
{
  if ( a3 == 20 && (unsigned int)(a4 - 10) > 3 )
    return bond::detail::BasicTypeField<bond::To<Windows::Data::Notifications::BoolWithMetadata,bond::RequiredFieldValiadator<Windows::Data::Notifications::BoolWithMetadata>>,bond::CompactBinaryReader<bond::InputBuffer>>(
             20,
             a2,
             a4,
             a5,
             *a1);
  bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1);
  return 0;
}
