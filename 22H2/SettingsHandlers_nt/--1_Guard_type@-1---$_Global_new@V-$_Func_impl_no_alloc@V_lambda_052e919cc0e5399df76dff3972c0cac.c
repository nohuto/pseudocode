/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@AEBV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@1@AEBV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@Z@QEAA@XZ @ 0x1800EAD14
 * Callers:
 *     _Concurrency::_Init_func_transformer_void_::_Perform_::_1_::dtor$8 @ 0x18023747A (_Concurrency--_Init_func_transformer_void_--_Perform_--_1_--dtor$8.c)
 *     _std::_Func_impl_no_alloc__lambda_052e919cc0e5399df76dff3972c0cac1__unsigned_char_::_Copy_::_1_::dtor$0 @ 0x180237897 (_std--_Func_impl_no_alloc__lambda_052e919cc0e5399df76dff3972c0cac1__unsigned_char_--_Copy_--_1_-.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_052e919cc0e5399df76dff3972c0cac1_,unsigned char,>,_lambda_052e919cc0e5399df76dff3972c0cac1_ const &>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
