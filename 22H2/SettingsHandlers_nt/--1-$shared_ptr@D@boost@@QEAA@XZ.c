/*
 * XREFs of ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x18004653C
 * Callers:
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$5 @ 0x18022F7BF (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$6 @ 0x18022F7D1 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$6.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x18022FAAC (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache__bo.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::LunarCalendar__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x18022FAD0 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--LunarCalendar__bond--CompactBinaryReader.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$0 @ 0x1802364AB (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$0.c)
 *     _bond::OutputMemoryStream_std::allocator_char___::GetBuffer_::_1_::dtor$0 @ 0x180236708 (_bond--OutputMemoryStream_std--allocator_char___--GetBuffer_--_1_--dtor$0.c)
 *     _bond::OutputMemoryStream_std::allocator_char___::GetBuffer_::_1_::dtor$1 @ 0x18023671A (_bond--OutputMemoryStream_std--allocator_char___--GetBuffer_--_1_--dtor$1.c)
 *     _bond::OutputMemoryStream_std::allocator_char___::GetBuffer_::_1_::dtor$2 @ 0x18023672C (_bond--OutputMemoryStream_std--allocator_char___--GetBuffer_--_1_--dtor$2.c)
 *     _bond::merge_std::allocator_char____::_1_::dtor$0 @ 0x18023675C (_bond--merge_std--allocator_char____--_1_--dtor$0.c)
 *     _bond::merge_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_bond::blob______std::allocator_char____::_1_::dtor$0 @ 0x1802368A9 (_bond--merge_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_bond--blob______std.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$1 @ 0x180236913 (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$1.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$2 @ 0x180236925 (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$2.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$5 @ 0x18023EBBD (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$6 @ 0x18023EBCF (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::shared_ptr<char>::~shared_ptr<char>(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
      result = (unsigned int)_InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    }
  }
  return result;
}
