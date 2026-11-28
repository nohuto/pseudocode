/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_aa90bc0897797ff40b435776b4572342_@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@EEAAX_N@Z @ 0x1802586C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_aa90bc0897797ff40b435776b4572342_,bool,std::wstring_view>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
}
