/*
 * XREFs of ??0?$function@$$A6GXXZ@wistd@@QAE@$$QAV01@@Z @ 0x100ECF54
 * Callers:
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QAE@$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x100ECF0B (--0-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QAE@$$QAV-$function@$$A6.c)
 *     ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJPAX$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x101138C6 (-create_take_hevent_ownership@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PAUevent_wa.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall(void)_::destroy @ 0x100ED190 (wistd--__function--__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall(void)_--destr.c)
 *     wistd::__function::__func__lambda_36c681ac89cc3fda0955d385d88289c7__void___stdcall(void)_::__move @ 0x100ED1C0 (wistd--__function--__func__lambda_36c681ac89cc3fda0955d385d88289c7__void___stdcall(void)_--__mov.c)
 *     wistd::__function::__func__lambda_307acc30cdcf6a1cd09367f5dd0543cf__void___stdcall(void)_::__move @ 0x100ED220 (wistd--__function--__func__lambda_307acc30cdcf6a1cd09367f5dd0543cf__void___stdcall(void)_--__mov.c)
 *     wistd::__function::__func__lambda_0a4e780f8659a94746e3e4f63ae33a3d__void___stdcall(void)_::__move @ 0x100ED240 (wistd--__function--__func__lambda_0a4e780f8659a94746e3e4f63ae33a3d__void___stdcall(void)_--__mov.c)
 *     wistd::__function::__func__lambda_fb339bfe6bca9fcaaea7029bf579f94b__void___stdcall(void)_::__move @ 0x100ED260 (wistd--__function--__func__lambda_fb339bfe6bca9fcaaea7029bf579f94b__void___stdcall(void)_--__mov.c)
 *     ?__clone@?$__func@V_lambda_dfd8b4a3d807ac0434855b03fc7f177a_@@$$A6GXXZ@__function@wistd@@UBEXPAV?$__base@$$A6GXXZ@23@@Z @ 0x100ED280 (-__clone@-$__func@V_lambda_dfd8b4a3d807ac0434855b03fc7f177a_@@$$A6GXXZ@__function@wistd@@UBEXPAV.c)
 */

_DWORD *__thiscall wistd::function<void __stdcall (void)>::function<void __stdcall (void)>(_DWORD *this, int a2)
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
    if ( (char *)v4 == (char *)wistd::__function::__func__lambda_0a4e780f8659a94746e3e4f63ae33a3d__void___stdcall_void__::__move )
    {
      wistd::__function::__func__lambda_0a4e780f8659a94746e3e4f63ae33a3d__void___stdcall_void__::__move(v6);
    }
    else if ( (char *)v4 == (char *)wistd::__function::__func__lambda_307acc30cdcf6a1cd09367f5dd0543cf__void___stdcall_void__::__move )
    {
      wistd::__function::__func__lambda_307acc30cdcf6a1cd09367f5dd0543cf__void___stdcall_void__::__move(v6);
    }
    else if ( (char *)v4 == (char *)wistd::__function::__func<_lambda_dfd8b4a3d807ac0434855b03fc7f177a_,void __stdcall (void)>::__clone )
    {
      wistd::__function::__func<_lambda_dfd8b4a3d807ac0434855b03fc7f177a_,void __stdcall (void)>::__clone(v6);
    }
    else if ( (char *)v4 == (char *)wistd::__function::__func__lambda_fb339bfe6bca9fcaaea7029bf579f94b__void___stdcall_void__::__move )
    {
      wistd::__function::__func__lambda_fb339bfe6bca9fcaaea7029bf579f94b__void___stdcall_void__::__move(v6);
    }
    else if ( (char *)v4 == (char *)wistd::__function::__func__lambda_36c681ac89cc3fda0955d385d88289c7__void___stdcall_void__::__move )
    {
      wistd::__function::__func__lambda_36c681ac89cc3fda0955d385d88289c7__void___stdcall_void__::__move(v6);
    }
    else
    {
      v4(v3, v6);
    }
    v5 = *(void (__thiscall **)(_DWORD))(**(_DWORD **)(a2 + 64) + 12);
    if ( (char *)v5 == (char *)wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall_void__::destroy )
      wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall_void__::destroy(*(_DWORD *)(a2 + 64));
    else
      v5(*(_DWORD *)(a2 + 64));
    *(_DWORD *)(a2 + 64) = 0;
    return this;
  }
  else
  {
    this[16] = 0;
  }
  return result;
}
