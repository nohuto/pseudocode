/*
 * XREFs of std::_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long_::_Delete_this @ 0x1801D4720
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_7df817037122cb5720e14cd3f682c895_::__lambda_7df817037122cb5720e14cd3f682c895_ @ 0x1801BF7AC (_lambda_7df817037122cb5720e14cd3f682c895_--__lambda_7df817037122cb5720e14cd3f682c895_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_7df817037122cb5720e14cd3f682c895__void_long_::_Delete_this(
        void *a1,
        char a2)
{
  lambda_7df817037122cb5720e14cd3f682c895_::__lambda_7df817037122cb5720e14cd3f682c895_((__int64)a1 + 8);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x80);
}
