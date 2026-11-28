/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILambda@@@WRL@Microsoft@@QAE@XZ @ 0x103F4E6F
 * Callers:
 *     Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_26f8e88c5987c0fee7d2ab9c7b86b827_____lambda_26f8e88c5987c0fee7d2ab9c7b86b827__const_&_ @ 0x103F4819 (Microsoft--WRL--Details--Make_LambdaHelpers--CLambda__lambda_26f8e88c5987c0fee7d2ab9c7b86b827___.c)
 *     Microsoft::WRL::Details::Make_LambdaHelpers::CLambda__lambda_646194d7023575283ac105cf9110c6e4_____lambda_646194d7023575283ac105cf9110c6e4__const_&_ @ 0x103F4859 (Microsoft--WRL--Details--Make_LambdaHelpers--CLambda__lambda_646194d7023575283ac105cf9110c6e4___.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>(
        _DWORD *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
