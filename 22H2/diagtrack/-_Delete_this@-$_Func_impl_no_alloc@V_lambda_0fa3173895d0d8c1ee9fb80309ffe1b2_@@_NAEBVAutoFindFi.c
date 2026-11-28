/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@_NAEBVAutoFindFile@@@std@@EEAAX_N@Z @ 0x18021BE30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_,bool,AutoFindFile const &>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
}
