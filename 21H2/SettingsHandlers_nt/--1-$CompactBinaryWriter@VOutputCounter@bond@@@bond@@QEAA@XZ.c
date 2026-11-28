/*
 * XREFs of ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x1800DBB84
 * Callers:
 *     _wil::cloud_store::marshal_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$1 @ 0x180238254 (_wil--cloud_store--marshal_wil--cloud_store_data_Windows--Data--Input--RadialContro_ea_180238254.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$0 @ 0x18023844A (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--OutputMemoryStre.c)
 *     _bond::detail::DoublePassApply_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char________wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$0 @ 0x18024067A (_bond--detail--DoublePassApply_bond--Serializer_bond--CompactBinaryWriter_bond--Out_ea_18024067A.c)
 *     _bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char_______::Write_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool______::_1_::dtor$0 @ 0x18024088A (_bond--Serializer_bond--CompactBinaryWriter_bond--OutputMemoryStream_std--allocator_char_______-.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall bond::CompactBinaryWriter<bond::OutputCounter>::~CompactBinaryWriter<bond::OutputCounter>(_QWORD *a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (_QWORD *)a1[70];
  if ( v2 != a1 + 38 )
    operator delete(v2);
  v3 = (_QWORD *)a1[36];
  if ( v3 != a1 + 4 )
    operator delete(v3);
}
