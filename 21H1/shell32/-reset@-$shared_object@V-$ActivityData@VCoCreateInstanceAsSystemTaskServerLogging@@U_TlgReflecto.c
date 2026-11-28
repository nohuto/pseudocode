/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69BE42B0
 * Callers:
 *     ??1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2A7A (--1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ??1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2ADB (--1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ??1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2B3C (--1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69BE2FD0 (-Destroy@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_T.c)
 *     ?Stop@CreateObjectTaskServer@@UAGJPAJ@Z @ 0x69BE3A40 (-Stop@CreateObjectTaskServer@@UAGJPAJ@Z.c)
 * Callees:
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69BE2CB9 (--_GRefAndObject@-$shared_object@V-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_T.c)
 */

char *__thiscall wil::details::shared_object<wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
        char **this)
{
  char *v2; // ecx
  char *result; // eax

  v2 = *this;
  if ( v2 )
  {
    result = (char *)_InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF);
    if ( !result )
    {
      if ( *this )
        result = wil::details::shared_object<wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
                   *this,
                   (int)*this);
    }
    *this = 0;
  }
  return result;
}
