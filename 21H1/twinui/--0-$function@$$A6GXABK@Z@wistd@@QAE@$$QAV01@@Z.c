/*
 * XREFs of ??0?$function@$$A6GXABK@Z@wistd@@QAE@$$QAV01@@Z @ 0x100ED023
 * Callers:
 *     ??$make_wnf_subscription_state@K@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABK@Z@wistd@@KPAPAU?$wnf_subscription_state@K@01@@Z @ 0x100ECCF2 (--$make_wnf_subscription_state@K@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV-$function@$$A6GXABK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     wistd::__function::__func__lambda_5eedf800ef2f471a3f633affabacaae5__void___stdcall(unsigned_long_const_&)_::__move @ 0x100ED0D0 (wistd--__function--__func__lambda_5eedf800ef2f471a3f633affabacaae5__void___stdcall(u_ea_100ED0D0.c)
 *     ?destroy@?$__func@V_lambda_8209f80673aaf66a76e26f68a8083d34_@@$$A6GJK@Z@__function@wistd@@UAEXXZ @ 0x100ED0F0 (-destroy@-$__func@V_lambda_8209f80673aaf66a76e26f68a8083d34_@@$$A6GJK@Z@__function@wistd@@UAEXXZ.c)
 *     wistd::__function::__func__lambda_75de6efd77d4253c84fb7e6b23f412c7__void___stdcall(unsigned_long_const_&)_::__move @ 0x100ED120 (wistd--__function--__func__lambda_75de6efd77d4253c84fb7e6b23f412c7__void___stdcall(unsigned_long.c)
 *     wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall(unsigned_long_const_&)_::destroy @ 0x100ED150 (wistd--__function--__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall(u_ea_100ED150.c)
 *     wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall(unsigned_long_const_&)_::__move @ 0x100ED160 (wistd--__function--__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall(u_ea_100ED160.c)
 */

_DWORD *__thiscall wistd::function<void __stdcall (unsigned long const &)>::function<void __stdcall (unsigned long const &)>(
        _DWORD *this,
        int a2)
{
  _DWORD *result; // eax
  int v3; // esi
  void (__thiscall *v4)(int, _DWORD *); // edi
  void (__thiscall *v5)(_DWORD); // edi
  _DWORD *v6; // [esp-Ch] [ebp-14h]

  result = this;
  if ( *(_DWORD *)(a2 + 64) )
  {
    this[16] = this + 2;
    v3 = *(_DWORD *)(a2 + 64);
    v6 = this + 2;
    v4 = *(void (__thiscall **)(int, _DWORD *))(*(_DWORD *)v3 + 8);
    if ( (char *)v4 == (char *)wistd::__function::__func__lambda_75de6efd77d4253c84fb7e6b23f412c7__void___stdcall_unsigned_long_const____::__move )
    {
      wistd::__function::__func__lambda_75de6efd77d4253c84fb7e6b23f412c7__void___stdcall_unsigned_long_const____::__move(v6);
    }
    else if ( (char *)v4 == (char *)wistd::__function::__func__lambda_5eedf800ef2f471a3f633affabacaae5__void___stdcall_unsigned_long_const____::__move )
    {
      wistd::__function::__func__lambda_5eedf800ef2f471a3f633affabacaae5__void___stdcall_unsigned_long_const____::__move(v6);
    }
    else if ( (char *)v4 == (char *)wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall_unsigned_long_const____::__move )
    {
      wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall_unsigned_long_const____::__move(v6);
    }
    else
    {
      v4(v3, v6);
    }
    v5 = *(void (__thiscall **)(_DWORD))(**(_DWORD **)(a2 + 64) + 12);
    if ( (char *)v5 == (char *)wistd::__function::__func<_lambda_8209f80673aaf66a76e26f68a8083d34_,long __stdcall (unsigned long)>::destroy )
    {
      wistd::__function::__func<_lambda_8209f80673aaf66a76e26f68a8083d34_,long __stdcall (unsigned long)>::destroy(*(_DWORD *)(a2 + 64));
    }
    else if ( (char *)v5 == (char *)wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall_unsigned_long_const____::destroy )
    {
      wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall_unsigned_long_const____::destroy(*(_DWORD *)(a2 + 64));
    }
    else
    {
      v5(*(_DWORD *)(a2 + 64));
    }
    *(_DWORD *)(a2 + 64) = 0;
    return this;
  }
  else
  {
    this[16] = 0;
  }
  return result;
}
