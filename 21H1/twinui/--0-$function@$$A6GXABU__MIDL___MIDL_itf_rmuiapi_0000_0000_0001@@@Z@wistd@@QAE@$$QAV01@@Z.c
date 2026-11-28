/*
 * XREFs of ??0?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EE121
 * Callers:
 *     ??$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@KPAPAU?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@01@@Z @ 0x100EBC7D (--$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YGJABU_W.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?destroy@?$__func@V_lambda_8209f80673aaf66a76e26f68a8083d34_@@$$A6GJK@Z@__function@wistd@@UAEXXZ @ 0x100ED0F0 (-destroy@-$__func@V_lambda_8209f80673aaf66a76e26f68a8083d34_@@$$A6GJK@Z@__function@wistd@@UAEXXZ.c)
 *     wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::__move @ 0x100EE190 (wistd--__function--__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall(__MIDL___MIDL.c)
 */

_DWORD *__thiscall wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(
        _DWORD *this,
        int a2)
{
  int v3; // ebx
  int *v4; // ebx
  _DWORD *v6; // [esp-8h] [ebp-14h]
  void (__thiscall *v7)(int, _DWORD *); // [esp+8h] [ebp-4h]
  int (__thiscall *v8)(int *); // [esp+8h] [ebp-4h]

  if ( *(_DWORD *)(a2 + 64) )
  {
    this[16] = this + 2;
    v3 = *(_DWORD *)(a2 + 64);
    v6 = this + 2;
    v7 = *(void (__thiscall **)(int, _DWORD *))(*(_DWORD *)v3 + 8);
    if ( (char *)v7 == (char *)wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::__move )
      wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::__move(v6);
    else
      v7(v3, v6);
    v4 = *(int **)(a2 + 64);
    v8 = *(int (__thiscall **)(int *))(*v4 + 12);
    if ( v8 == wistd::__function::__func<_lambda_8209f80673aaf66a76e26f68a8083d34_,long __stdcall (unsigned long)>::destroy )
      wistd::__function::__func<_lambda_8209f80673aaf66a76e26f68a8083d34_,long __stdcall (unsigned long)>::destroy(v4);
    else
      v8(v4);
    *(_DWORD *)(a2 + 64) = 0;
  }
  else
  {
    this[16] = 0;
  }
  return this;
}
