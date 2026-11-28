/*
 * XREFs of ??$?0V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@@?$function@$$A6GEXZ@std@@QAE@$$QAV_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@@Z @ 0x10136414
 * Callers:
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SG?AV?$function@$$A6GEXZ@std@@V?$function@$$A6GXXZ@4@@Z @ 0x1013B964 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SG-AV-$function@$$A6GEXZ@std@@V-$function@$$A6.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@QAE@$$QAV_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@ABV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@@1@@Z @ 0x10137911 (--0-$_Func_impl@U-$_Callable_obj@V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@$0A@@std@@V-$alloca.c)
 */

_DWORD *__thiscall std::function<unsigned char __stdcall (void)>::function<unsigned char __stdcall (void)>(
        _DWORD *this,
        int a2)
{
  int v4; // [esp-4h] [ebp-24h]

  this[4] = 0;
  if ( !operator new(0x28u) )
    std::_Xbad_alloc();
  this[4] = std::_Func_impl<std::_Callable_obj<_lambda_02b3da295ad8ef8de54a770fe2a0bad6_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_02b3da295ad8ef8de54a770fe2a0bad6_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
              a2,
              v4);
  return this;
}
