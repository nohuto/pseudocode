/*
 * XREFs of ??R?$function@$$A6GXABH@Z@wistd@@QBEXABH@Z @ 0x1009E85D
 * Callers:
 *     ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QAEXPBHK@Z @ 0x1009E83F (--$InternalCallback@H@-$wnf_subscription_state@H@details@wil@@QAEXPBHK@Z.c)
 * Callees:
 *     wistd::__function::__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall(int_const_&)_::operator() @ 0x1009E8B0 (wistd--__function--__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall(int_const_-)_.c)
 *     wistd::__function::__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall(int_const_&)_::operator() @ 0x1009E8C0 (wistd--__function--__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall(int_const_-)_.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::function<void __stdcall (int const &)>::operator()(_DWORD *this, int a2)
{
  int v2; // esi
  int (__thiscall *v3)(int, int); // edi

  v2 = this[16];
  if ( !v2 )
    __fastfail(7u);
  v3 = *(int (__thiscall **)(int, int))(*(_DWORD *)v2 + 16);
  if ( (char *)v3 == (char *)wistd::__function::__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall_int_const____::operator() )
    return wistd::__function::__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall_int_const____::operator()(a2);
  if ( (char *)v3 == (char *)wistd::__function::__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall_int_const____::operator() )
    return wistd::__function::__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall_int_const____::operator()(a2);
  return v3(v2, a2);
}
