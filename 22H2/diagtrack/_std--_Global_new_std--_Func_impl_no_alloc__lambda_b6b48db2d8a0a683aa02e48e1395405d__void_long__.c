/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long___lambda_b6b48db2d8a0a683aa02e48e1395405d____::_2_::_Guard_type::__Guard_type @ 0x1801C0294
 * Callers:
 *     _std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_b6b48db2d8a0a683aa02e48e1395405d__void__::_1_::dtor$2 @ 0x1802C7DFC (_std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_b6b48db2d8_ea_1802C7DFC.c)
 *     _std::_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long_::_Copy_::_1_::dtor$0 @ 0x1802C93EA (_std--_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long_--_Copy_--_1_--dto.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long___lambda_b6b48db2d8a0a683aa02e48e1395405d____::_2_::_Guard_type::__Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x80);
}
