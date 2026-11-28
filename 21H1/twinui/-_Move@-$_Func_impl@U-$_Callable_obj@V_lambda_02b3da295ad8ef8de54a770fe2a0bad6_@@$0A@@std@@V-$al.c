/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_02b3da295ad8ef8de54a770fe2a0bad6_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UAEPAV?$_Func_base@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@2@PAX@Z @ 0x1013B790
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$function@$$A6GXXZ@std@@QAE@ABV01@@Z @ 0x10137B9B (--0-$function@$$A6GXXZ@std@@QAE@ABV01@@Z.c)
 */

_DWORD *__thiscall std::_Func_impl<std::_Callable_obj<_lambda_02b3da295ad8ef8de54a770fe2a0bad6_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        void *this,
        _DWORD *a2)
{
  _DWORD *v3; // esi

  v3 = a2;
  if ( !a2 )
  {
    v3 = operator new(0x28u);
    if ( !v3 )
      std::_Xbad_alloc();
  }
  *v3 = &std::_Func_impl<std::_Callable_obj<_lambda_02b3da295ad8ef8de54a770fe2a0bad6_,0>,std::allocator<std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  std::function<void __stdcall (void)>::function<void __stdcall (void)>(v3 + 2, (int)this + 8);
  return v3;
}
