/*
 * XREFs of ?deallocate@?$allocator@I@std@@QEAAXQEAI_K@Z @ 0x1800C6BE4
 * Callers:
 *     _std::vector_enum_PayloadType_std::allocator_enum_PayloadType___::_Emplace_reallocate_enum_PayloadType_const_&__::_1_::catch$0 @ 0x180237199 (_std--vector_enum_PayloadType_std--allocator_enum_PayloadType___--_Emplace_reallocate_enum_Paylo.c)
 *     _std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize_reallocate_unsigned_int__::_1_::catch$0 @ 0x1802375E0 (_std--vector_unsigned_int_std--allocator_unsigned_int___--_Resize_reallocate_unsigned_int__--_1_.c)
 *     _std::vector_int_std::allocator_int___::_Resize_reallocate_int__::_1_::catch$0 @ 0x18023FBE6 (_std--vector_int_std--allocator_int___--_Resize_reallocate_int__--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<unsigned int>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(4 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 4 * a3 + 39);
      __debugbreak();
      JUMPOUT(0x1800C6C2CLL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
