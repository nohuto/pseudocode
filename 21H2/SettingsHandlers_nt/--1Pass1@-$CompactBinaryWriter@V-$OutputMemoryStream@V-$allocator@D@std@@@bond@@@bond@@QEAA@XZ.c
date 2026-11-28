/*
 * XREFs of ??1Pass1@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAA@XZ @ 0x1800DD708
 * Callers:
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$1 @ 0x18023845C (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_18023845C.c)
 *     _bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char_______::Write_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool______::_1_::dtor$1 @ 0x18024089C (_bond--Serializer_bond--CompactBinaryWriter_bond--OutputMemoryStream_std--allocator_ea_18024089C.c)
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
