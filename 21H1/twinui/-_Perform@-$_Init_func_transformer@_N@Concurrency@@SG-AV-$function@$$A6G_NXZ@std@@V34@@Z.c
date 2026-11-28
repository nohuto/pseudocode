/*
 * XREFs of ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SG?AV?$function@$$A6G_NXZ@std@@V34@@Z @ 0x1013B9B1
 * Callers:
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda552bad__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B665 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_71bd5d3302ef031a8aa61eecda5_ea_1013B665.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca8a582__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1013B6C1 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_ef12f9fb3a6251fc19354e0dfca_ea_1013B6C1.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$function@$$A6GJ_N@Z@std@@QAE@XZ @ 0x10138465 (--1-$function@$$A6GJ_N@Z@std@@QAE@XZ.c)
 *     ?_Resetm@?$_Func_class@XAAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IAEX$$QAV12@@Z @ 0x1013BAF4 (-_Resetm@-$_Func_class@XAAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Windo.c)
 */

_DWORD *__thiscall Concurrency::_Init_func_transformer<bool>::_Perform(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  this[4] = 0;
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Resetm(&a2);
  std::function<long __stdcall (bool)>::~function<long __stdcall (bool)>(&a2);
  return this;
}
