/*
 * XREFs of ??R?$function@$$A6GXABK@Z@wistd@@QBEXABK@Z @ 0x1009EF0D
 * Callers:
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QAEXPBKK@Z @ 0x1009EEEF (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QAEXPBKK@Z.c)
 * Callees:
 *     wistd::__function::__func__lambda_5eedf800ef2f471a3f633affabacaae5__void___stdcall(unsigned_long_const_&)_::operator() @ 0x1009EF60 (wistd--__function--__func__lambda_5eedf800ef2f471a3f633affabacaae5__void___stdcall(unsigned_long.c)
 *     wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall(unsigned_long_const_&)_::operator() @ 0x1009EF70 (wistd--__function--__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall(unsigned_long.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::function<void __stdcall (unsigned long const &)>::operator()(_DWORD *this, int a2)
{
  int v2; // esi
  int (__thiscall *v3)(int, int); // edi

  v2 = this[16];
  if ( !v2 )
    __fastfail(7u);
  v3 = *(int (__thiscall **)(int, int))(*(_DWORD *)v2 + 16);
  if ( (char *)v3 == (char *)wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall_unsigned_long_const____::operator() )
    return wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall_unsigned_long_const____::operator()(a2);
  if ( (char *)v3 == (char *)wistd::__function::__func__lambda_5eedf800ef2f471a3f633affabacaae5__void___stdcall_unsigned_long_const____::operator() )
    return wistd::__function::__func__lambda_5eedf800ef2f471a3f633affabacaae5__void___stdcall_unsigned_long_const____::operator()(a2);
  return v3(v2, a2);
}
