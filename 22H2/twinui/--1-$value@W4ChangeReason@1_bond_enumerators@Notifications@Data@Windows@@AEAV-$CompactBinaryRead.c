/*
 * XREFs of ??1?$value@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800DBE38
 * Callers:
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_20_bond::reflection::optional_field_modifier_Windows::Data::Notifications::BoolWithMetadata_enum_Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason_4_&Windows::Data::Notifications::BoolWithMetadata::Schema::s_changeReason_metadata__boost::mpl::l_end____bond::To_Windows::Data::Notifications::BoolWithMetadata_bond::RequiredFieldValiadator_Windows::Data::Notifications::BoolWithMetadata______::_1_::dtor$0 @ 0x1800D4655 (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_boost--mpl--l_i.c)
 * Callees:
 *     ??$Skip@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800D64AC (--$Skip@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V-$CompactBinaryReader@VIn.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
