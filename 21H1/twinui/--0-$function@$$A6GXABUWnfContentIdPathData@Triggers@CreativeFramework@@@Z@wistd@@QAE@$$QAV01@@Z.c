/*
 * XREFs of ??0?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x1011D382
 * Callers:
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPAPAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x1011D275 (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     wistd::__function::__func__lambda_bd1db3c8d6cc92f770f830163b2568f9__void___stdcall(CreativeFramework::Triggers::WnfContentIdPathData_const_&)_::__move @ 0x1011D3F0 (wistd--__function--__func__lambda_bd1db3c8d6cc92f770f830163b2568f9__void___stdcall(CreativeFrame.c)
 */

_DWORD *__thiscall wistd::function<void __stdcall (CreativeFramework::Triggers::WnfContentIdPathData const &)>::function<void __stdcall (CreativeFramework::Triggers::WnfContentIdPathData const &)>(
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
    if ( (char *)v6 == (char *)wistd::__function::__func__lambda_bd1db3c8d6cc92f770f830163b2568f9__void___stdcall_CreativeFramework::Triggers::WnfContentIdPathData_const____::__move )
      wistd::__function::__func__lambda_bd1db3c8d6cc92f770f830163b2568f9__void___stdcall_CreativeFramework::Triggers::WnfContentIdPathData_const____::__move(v5);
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
