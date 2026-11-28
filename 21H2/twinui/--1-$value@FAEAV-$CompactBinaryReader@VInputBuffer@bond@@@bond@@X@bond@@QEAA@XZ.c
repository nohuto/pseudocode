/*
 * XREFs of ??1?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180274AB4
 * Callers:
 *     ??$BasicTypeField@V?$To@UBoolWithMetadata@Notifications@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@Notifications@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@UBoolWithMetadata@Notifications@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@Notifications@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800D3EE0 (--$BasicTypeField@V-$To@UBoolWithMetadata@Notifications@Data@Windows@@V-$RequiredFieldValiadator.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Notifications::BoolWithMetadata_bond::RequiredFieldValiadator_Windows::Data::Notifications::BoolWithMetadata____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1800D4197 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Notifications--BoolWithMetada_ea_1800D4197.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800D41B8 (--$BasicTypeField@V-$To@V-$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800D43C4 (--$BasicTypeField@V-$To@V-$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800D4604 (--$BasicTypeField@V-$To@V-$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V-$Re.c)
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::Notifications::QuietMoment__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Notifications::QuietMoment______bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1800D4A83 (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--Notific_ea_1800D4A83.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$10 @ 0x18026DE0C (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_18026DE0C.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$10 @ 0x18026E043 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_18026E043.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x18026EC1E (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Co_ea_18026EC1E.c)
 * Callees:
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18026FD2C (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
