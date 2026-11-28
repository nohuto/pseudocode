/*
 * XREFs of ?_Xbad_function_call@std@@YAXXZ @ 0x10126E60
 * Callers:
 *     ??R?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEEXZ @ 0x10138E1C (--R-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEEXZ.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_98d997a6f192b55911a08a2670c39f46__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1013AA95 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_98d997a6_ea_1013AA95.c)
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6aef7d1cc13db6059d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1013AB50 (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_c2a034807e752c6ae_ea_1013AB50.c)
 *     ??R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x10140921 (--R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Intern.c)
 *     ?_Tokenize@AutoGameProfile@@YGJPBG0V?$function@$$A6GJPAGH@Z@std@@@Z @ 0x101E0E47 (-_Tokenize@AutoGameProfile@@YGJPBG0V-$function@$$A6GJPAGH@Z@std@@@Z.c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEXXZ @ 0x1024FC86 (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEXXZ.c)
 *     ??R?$_Func_class@JPAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@QBEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x102CB6A9 (--R-$_Func_class@JPAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56.c)
 * Callees:
 *     ??0bad_function_call@std@@QAE@PBD@Z @ 0x10126DA1 (--0bad_function_call@std@@QAE@PBD@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

void __cdecl __noreturn std::_Xbad_function_call()
{
  _BYTE pExceptionObject[12]; // [esp+0h] [ebp-Ch] BYREF

  std::bad_function_call::bad_function_call((std::bad_function_call *)pExceptionObject, 0);
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_function_call_std__);
}
