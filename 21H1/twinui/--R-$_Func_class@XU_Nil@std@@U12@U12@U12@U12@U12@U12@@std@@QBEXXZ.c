/*
 * XREFs of ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEXXZ @ 0x1024FC86
 * Callers:
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPAX@Z @ 0x1013A650 (-_Bridge@_TaskProcThunk@details@Concurrency@@SAXPAX@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UAEEXZ @ 0x1013B380 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@$0A@@std@@V-.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_3e58b79986bfa1d168ad0ab9da079442_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@UAEE$$QAE@Z @ 0x1013B3A0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_3e58b79986bfa1d168ad0ab9da079442_@@$0A@@std@@V-.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1013BD89 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     _lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_::operator() @ 0x103ECA34 (_lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x10126E60 (-_Xbad_function_call@std@@YAXXZ.c)
 */

int __thiscall std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        _DWORD *this)
{
  int v1; // edi

  v1 = this[4];
  if ( !v1 )
    std::_Xbad_function_call();
  return (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v1 + 8))(this[4]);
}
