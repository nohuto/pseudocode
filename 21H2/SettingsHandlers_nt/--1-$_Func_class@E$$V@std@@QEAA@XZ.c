/*
 * XREFs of ??1?$_Func_class@E$$V@std@@QEAA@XZ @ 0x1800E8D14
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_67376dacdcbc8defca871dffbe4ae28f__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1800EC920 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTas.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_8b59e9fea287441c9f24b7cbbb7115d6__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1800ECAE0 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800ECAE0.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1800ECCA0 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800ECCA0.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_28234a5da7300f4b318342b252b5c4b8__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1800ECE60 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800ECE60.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_f1dbb7c63f6728a471796883cb1863c2__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1800EEDE0 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800EEDE0.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_91a0b82df6779c4125b92fdfa74fdac6__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1800EEFA0 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800EEFA0.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9c05e71b9388a44223d0384fc7f3fe7__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1800EF160 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800EF160.c)
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1800EF320 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1800EF320.c)
 *     _Concurrency::_Init_func_transformer_void_::_Perform_::_1_::dtor$7 @ 0x180238AF2 (_Concurrency--_Init_func_transformer_void_--_Perform_--_1_--dtor$7.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_f1dbb7c63f6728a471796883cb1863c2__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::dtor$3 @ 0x180239181 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_InitialTa.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_class<unsigned char,>::~_Func_class<unsigned char,>(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rcx

  v2 = (_QWORD *)a1[7];
  if ( v2 )
  {
    v4 = (_QWORD *)v2[8];
    if ( v4 )
    {
      LOBYTE(a2) = v4 != v2 + 1;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 32LL))(v4, a2);
      v2[8] = 0LL;
    }
    if ( v2 != a1 )
      operator delete(v2);
    a1[7] = 0LL;
  }
}
