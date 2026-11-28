/*
 * XREFs of std::_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long_::_Delete_this @ 0x1801D45E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_b6b48db2d8a0a683aa02e48e1395405d_::__lambda_b6b48db2d8a0a683aa02e48e1395405d_ @ 0x1801BFAE8 (_lambda_b6b48db2d8a0a683aa02e48e1395405d_--__lambda_b6b48db2d8a0a683aa02e48e1395405d_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_b6b48db2d8a0a683aa02e48e1395405d__void_long_::_Delete_this(
        void *a1,
        char a2)
{
  lambda_b6b48db2d8a0a683aa02e48e1395405d_::__lambda_b6b48db2d8a0a683aa02e48e1395405d_((__int64)a1 + 8);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x80);
}
