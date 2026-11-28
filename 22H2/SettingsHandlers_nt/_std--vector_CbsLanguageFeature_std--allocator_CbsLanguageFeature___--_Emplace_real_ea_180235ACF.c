/*
 * XREFs of _std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature_const_&__::_1_::catch$18 @ 0x180235ACF
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXPEAVCbsLanguageFeature@@0@Z @ 0x1800C5D60 (-_Destroy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXPEAVC.c)
 *     ?deallocate@?$allocator@VCbsLanguageFeature@@@std@@QEAAXQEAVCbsLanguageFeature@@_K@Z @ 0x1800C5DB4 (-deallocate@-$allocator@VCbsLanguageFeature@@@std@@QEAAXQEAVCbsLanguageFeature@@_K@Z.c)
 *     _CxxThrowException_0 @ 0x180226C00 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature_const____::_1_::catch_18(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<CbsLanguageFeature>::_Destroy(a1, *(__int64 **)(a2 + 128), *(__int64 **)(a2 + 40));
  std::allocator<CbsLanguageFeature>::deallocate(v3, *(void **)(a2 + 136), *(_QWORD *)(a2 + 152));
  throw;
}
