/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69AC2BC8
 * Callers:
 *     ??1SetDefaultProgramAggregated@OpenWithTelemetry@@QAE@XZ @ 0x69ABFBAC (--1SetDefaultProgramAggregated@OpenWithTelemetry@@QAE@XZ.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69AC0460 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsP.c)
 *     ?_DeleteProtectedFileAssocChoices@@YGXXZ @ 0x69AC1CDF (-_DeleteProtectedFileAssocChoices@@YGXXZ.c)
 * Callees:
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69ABFD6B (--_GRefAndObject@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_ea_69ABFD6B.c)
 */

char *__thiscall wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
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
        result = wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
                   *this,
                   (int)*this);
    }
    *this = 0;
  }
  return result;
}
