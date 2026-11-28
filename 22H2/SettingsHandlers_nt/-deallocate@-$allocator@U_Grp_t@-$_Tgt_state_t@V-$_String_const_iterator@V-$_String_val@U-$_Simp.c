/*
 * XREFs of ?deallocate@?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@QEAAXQEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@2@_K@Z @ 0x180070820
 * Callers:
 *     _std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Emplace_reallocate_std::pair_int_ATL::CComBSTR____::_1_::catch$5 @ 0x180231CCA (_std--vector_std--pair_int_ATL--CComBSTR__std--allocator_std--pair_int_ATL--CComBST_ea_180231CCA.c)
 *     _std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x180235DE5 (_std--vector_std--_Loop_vals_t_std--allocator_std--_Loop_vals_t___--_Resize_reallocate_std--_Val.c)
 *     _std::vector_std::_Tgt_state_t_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Grp_t_std::allocator_std::_Tgt_state_t_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Grp_t___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x180235F02 (_std--vector_std--_Tgt_state_t_std--_String_const_iterator_std--_String_val_std--_Simple_types_u.c)
 *     _std::vector_Concurrency::task_void__std::allocator_Concurrency::task_void_____::_Emplace_reallocate_Concurrency::task_void____::_1_::catch$6 @ 0x1802375AC (_std--vector_Concurrency--task_void__std--allocator_Concurrency--task_void_____--_Emplace_reallo.c)
 *     _std::vector_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char_______::_Emplace_reallocate_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____const_&__::_1_::catch$0 @ 0x1802375E6 (_std--vector_std--shared_ptr_Concurrency--details--_Task_impl_unsigned_char____std--allocator_st.c)
 *     _std::vector_SystemSettings::Input::TouchpadResourceMappingEntry_std::allocator_SystemSettings::Input::TouchpadResourceMappingEntry___::_Emplace_reallocate_SystemSettings::Input::TouchpadResourceMappingEntry_const_&__::_1_::catch$0 @ 0x18023AEDE (_std--vector_SystemSettings--Input--TouchpadResourceMappingEntry_std--allocator_SystemSettings--.c)
 *     _std::vector_SystemSettings::PenSettings::PenActionTypeResourceMapping__std::allocator_SystemSettings::PenSettings::PenActionTypeResourceMapping____::_Emplace_reallocate_SystemSettings::PenSettings::PenActionTypeResourceMapping___::_1_::catch$0 @ 0x18023B4C9 (_std--vector_SystemSettings--PenSettings--PenActionTypeResourceMapping__std--allocator_SystemSet.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(16 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, a2);
      __debugbreak();
      JUMPOUT(0x180070868LL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
