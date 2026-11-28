/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long___lambda_7df817037122cb5720e14cd3f682c895____::_2_::_Guard_type::__Guard_type @ 0x1801BFF84
 * Callers:
 *     _std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_7df817037122cb5720e14cd3f682c895__void__::_1_::dtor$2 @ 0x1802C9D3C (_std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_7df8170371_ea_1802C9D3C.c)
 *     _std::_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long_::_Copy_::_1_::dtor$0 @ 0x1802CB307 (_std--_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long_--_Copy_--_1_--dto.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long___lambda_7df817037122cb5720e14cd3f682c895____::_2_::_Guard_type::__Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x80);
}
