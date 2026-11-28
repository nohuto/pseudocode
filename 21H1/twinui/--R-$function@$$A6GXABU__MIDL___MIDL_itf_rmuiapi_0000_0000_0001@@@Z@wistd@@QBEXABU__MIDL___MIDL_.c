/*
 * XREFs of ??R?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QBEXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z @ 0x101237F9
 * Callers:
 *     _lambda_eb10f4dc839337f3a515c3ac9ac57d0b_::_lambda_invoker_stdcall_ @ 0x101237D0 (_lambda_eb10f4dc839337f3a515c3ac9ac57d0b_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::operator() @ 0x10123830 (wistd--__function--__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall(__ea_10123830.c)
 */

int __thiscall wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::operator()(
        _DWORD *this,
        int a2)
{
  int v2; // esi
  int (__thiscall *v3)(int, int); // edi

  v2 = this[16];
  if ( !v2 )
    __fastfail(7u);
  v3 = *(int (__thiscall **)(int, int))(*(_DWORD *)v2 + 16);
  if ( (char *)v3 == (char *)wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::operator() )
    return wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::operator()(a2);
  else
    return v3(v2, a2);
}
