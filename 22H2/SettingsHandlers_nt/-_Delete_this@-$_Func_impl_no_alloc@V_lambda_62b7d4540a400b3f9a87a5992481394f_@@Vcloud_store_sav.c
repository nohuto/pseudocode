/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@EEAAX_N@Z @ 0x1801A4E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ @ 0x18019AFF8 (--1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_62b7d4540a400b3f9a87a5992481394f_,wil::cloud_store_save_result,>::_Delete_this(
        char *Block,
        char a2)
{
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::~_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_((_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)(Block + 48));
  if ( a2 )
    operator delete(Block);
}
