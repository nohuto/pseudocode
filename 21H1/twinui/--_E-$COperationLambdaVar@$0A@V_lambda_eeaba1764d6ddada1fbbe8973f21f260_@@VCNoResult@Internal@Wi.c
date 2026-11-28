/*
 * XREFs of ??_E?$COperationLambdaVar@$0A@V_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UAEPAXI@Z @ 0x101C14A0
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YGXPAXIIP6EX0@Z@Z @ 0x100A011D (--_I@YGXPAXIIP6EX0@Z@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

_DWORD *__thiscall Windows::Internal::COperationLambdaVar<0,_lambda_eeaba1764d6ddada1fbbe8973f21f260_,Windows::Internal::CNoResult,>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  unsigned int v4; // [esp+0h] [ebp-4h]
  void (__thiscall *savedregs)(void *); // [esp+4h] [ebp+0h]

  `vector destructor iterator'(
    4,
    (int)(this + 13),
    (char *)1,
    (wil::TraceLoggingProvider *)_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_,
    v4,
    savedregs);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 6));
  *this = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
