/*
 * XREFs of ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@AEBV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@1@AEBV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@Z@QEAA@XZ @ 0x18013CDA0
 * Callers:
 *     _std::_Func_impl_no_alloc__lambda_052e919cc0e5399df76dff3972c0cac1__unsigned_char_::_Copy_::_1_::dtor$0 @ 0x180140CF6 (_std--_Func_impl_no_alloc__lambda_052e919cc0e5399df76dff3972c0cac1__unsigned_char_--_Copy_--_1_-.c)
 *     _Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync_::_Init_::_1_::dtor$18 @ 0x1801418AE (_Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7cd462d48528eed4_ea_1801418AE.c)
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18011FE00 (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall `std::_Global_new<std::_Func_impl_no_alloc<_lambda_052e919cc0e5399df76dff3972c0cac1_,unsigned char,>,_lambda_052e919cc0e5399df76dff3972c0cac1_ const &>'::`2'::_Guard_type::~_Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::_Deallocate<8,0>(v1, (struct std::nothrow_t *)0x48);
}
