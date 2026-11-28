/*
 * XREFs of ??R?$_Func_class@JPAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@QBEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x102CB6A9
 * Callers:
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CGJABUEventRegistrationToken@@ABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x102D14A1 (-_ActivateModalExperience@ModalWindowExperienceManager@@CGJABUEventRegistrationToken@@ABV-$funct.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x10126E60 (-_Xbad_function_call@std@@YAXXZ.c)
 */

int __thiscall std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        _DWORD *this,
        char a2)
{
  int v2; // edi

  v2 = this[4];
  if ( !v2 )
    std::_Xbad_function_call();
  return (*(int (__thiscall **)(int, char *))(*(_DWORD *)v2 + 8))(v2, &a2);
}
