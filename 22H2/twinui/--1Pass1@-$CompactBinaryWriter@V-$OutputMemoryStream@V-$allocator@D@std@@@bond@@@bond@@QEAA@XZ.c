/*
 * XREFs of ??1Pass1@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAA@XZ @ 0x1800DBE60
 * Callers:
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________Windows::Data::DoNotDisturb::BoolWithMetadata__::_1_::dtor$1 @ 0x1800D31E1 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1800D31E1.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursProfile____::_1_::dtor$1 @ 0x1800D3303 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1800D3303.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursSettings____::_1_::dtor$1 @ 0x1800D3427 (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1800D3427.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietMoment____::_1_::dtor$1 @ 0x1800D358D (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_1800D358D.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::Pass1::~Pass1(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_QWORD *)(*a1 + 8) = 0LL;
  return result;
}
