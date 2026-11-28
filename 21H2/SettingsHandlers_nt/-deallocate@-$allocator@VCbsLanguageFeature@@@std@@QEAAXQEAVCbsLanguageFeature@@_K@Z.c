/*
 * XREFs of ?deallocate@?$allocator@VCbsLanguageFeature@@@std@@QEAAXQEAVCbsLanguageFeature@@_K@Z @ 0x1800C6B94
 * Callers:
 *     _std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature_const_&__::_1_::catch$18 @ 0x180237159 (_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFeature___--_Emplace_real_ea_180237159.c)
 *     _std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature__::_1_::catch$18 @ 0x18023739B (_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFeature___--_Emplace_real_ea_18023739B.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<CbsLanguageFeature>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(48 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 48 * a3 + 39);
      __debugbreak();
      JUMPOUT(0x1800C6BDDLL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
