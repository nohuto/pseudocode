/*
 * XREFs of ??0?$function@$$A6GXPBGI@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EC773
 * Callers:
 *     ??$make_wnf_array_subscription_state@G@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXPBGI@Z@wistd@@KPAPAU?$wnf_array_subscription_state@G@01@@Z @ 0x100EBAB2 (--$make_wnf_array_subscription_state@G@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV-$function@$$A6G.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     wistd::__function::__func__lambda_68f63ddda87072beba6d1ac915289e25__void___stdcall(unsigned_short_const___unsigned_int)_::__move @ 0x100EC7E0 (wistd--__function--__func__lambda_68f63ddda87072beba6d1ac915289e25__void___stdcall(unsigned_shor.c)
 */

_DWORD *__thiscall wistd::function<void __stdcall (unsigned short const *,unsigned int)>::function<void __stdcall (unsigned short const *,unsigned int)>(
        _DWORD *this,
        int a2)
{
  int v3; // edi
  _DWORD *v5; // [esp-8h] [ebp-14h]
  void (__thiscall *v6)(int, _DWORD *); // [esp+8h] [ebp-4h]

  if ( *(_DWORD *)(a2 + 64) )
  {
    this[16] = this + 2;
    v3 = *(_DWORD *)(a2 + 64);
    v5 = this + 2;
    v6 = *(void (__thiscall **)(int, _DWORD *))(*(_DWORD *)v3 + 8);
    if ( (char *)v6 == (char *)wistd::__function::__func__lambda_68f63ddda87072beba6d1ac915289e25__void___stdcall_unsigned_short_const___unsigned_int__::__move )
      wistd::__function::__func__lambda_68f63ddda87072beba6d1ac915289e25__void___stdcall_unsigned_short_const___unsigned_int__::__move(v5);
    else
      v6(v3, v5);
    (*(void (__thiscall **)(_DWORD))(**(_DWORD **)(a2 + 64) + 12))(*(_DWORD *)(a2 + 64));
    *(_DWORD *)(a2 + 64) = 0;
  }
  else
  {
    this[16] = 0;
  }
  return this;
}
