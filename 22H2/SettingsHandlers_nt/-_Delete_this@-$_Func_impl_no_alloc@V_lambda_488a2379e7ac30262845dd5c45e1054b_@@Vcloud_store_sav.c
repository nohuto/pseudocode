/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAAX_N@Z @ 0x1800DCA90
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ @ 0x1800DA3A0 (--1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_488a2379e7ac30262845dd5c45e1054b_,wil::cloud_store_save_result,>::_Delete_this(
        char *Block,
        char a2)
{
  _lambda_488a2379e7ac30262845dd5c45e1054b_::~_lambda_488a2379e7ac30262845dd5c45e1054b_((_lambda_488a2379e7ac30262845dd5c45e1054b_ *)(Block + 8));
  if ( a2 )
    operator delete(Block);
}
