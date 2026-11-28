/*
 * XREFs of ??_E?$COperationLambdaVar@$0A@V_lambda_cfb5193140cc7c2e742216d3e494dff8_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UAEPAXI@Z @ 0x101C1450
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YGXPAXIIP6EX0@Z@Z @ 0x100A011D (--_I@YGXPAXIIP6EX0@Z@Z.c)
 */

LPVOID *__thiscall Windows::Internal::COperationLambdaVar<0,_lambda_cfb5193140cc7c2e742216d3e494dff8_,Windows::Internal::CBasicResult<unsigned char,0>,>::`vector deleting destructor'(
        LPVOID *this,
        char a2)
{
  unsigned int v4; // [esp+0h] [ebp-4h]
  void (__thiscall *savedregs)(void *); // [esp+4h] [ebp+0h]

  `vector destructor iterator'(
    4,
    (int)(this + 15),
    (char *)1,
    (wil::TraceLoggingProvider *)_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_,
    v4,
    savedregs);
  CoTaskMemFree(this[12]);
  CoTaskMemFree(this[2]);
  *this = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
