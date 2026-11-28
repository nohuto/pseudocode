/*
 * XREFs of _lambda_64bbc1ca6f99727ff8cb12e962b4551e_::_lambda_64bbc1ca6f99727ff8cb12e962b4551e_ @ 0x699969B4
 * Callers:
 *     ?Start@CPostBootReminder@@UAGJIPAPAXPAI@Z @ 0x69961DF0 (-Start@CPostBootReminder@@UAGJIPAPAXPAI@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983579 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

int *__thiscall lambda_64bbc1ca6f99727ff8cb12e962b4551e_::_lambda_64bbc1ca6f99727ff8cb12e962b4551e_(
        int *this,
        int *a2,
        int a3)
{
  int v4; // ecx

  v4 = *a2;
  *this = *a2;
  if ( v4 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(v4 + 16));
  this[1] = a3;
  return this;
}
