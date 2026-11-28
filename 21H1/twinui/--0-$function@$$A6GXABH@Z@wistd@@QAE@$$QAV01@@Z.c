/*
 * XREFs of ??0?$function@$$A6GXABH@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EF190
 * Callers:
 *     ??$make_wnf_subscription_state@H@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABH@Z@wistd@@KPAPAU?$wnf_subscription_state@H@01@@Z @ 0x100EF0C0 (--$make_wnf_subscription_state@H@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV-$function@$$A6GXABH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@QAE@XZ @ 0x100EF220 (--1Iterator@-$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V-$ComPtr@UIGlobalRudeWind.c)
 *     wistd::__function::__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall(int_const_&)_::__move @ 0x100EF230 (wistd--__function--__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall(i_ea_100EF230.c)
 *     wistd::__function::__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall(int_const_&)_::__move @ 0x100EF270 (wistd--__function--__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall(i_ea_100EF270.c)
 */

_DWORD *__thiscall wistd::function<void __stdcall (int const &)>::function<void __stdcall (int const &)>(
        _DWORD *this,
        int a2)
{
  int v3; // ebx
  void (__thiscall *v4)(int, _DWORD *); // eax
  int v5; // ebx
  _DWORD *v7; // [esp-8h] [ebp-14h]
  void (__thiscall *v8)(int); // [esp+8h] [ebp-4h]

  if ( *(_DWORD *)(a2 + 64) )
  {
    this[16] = this + 2;
    v3 = *(_DWORD *)(a2 + 64);
    v7 = this + 2;
    v4 = *(void (__thiscall **)(int, _DWORD *))(*(_DWORD *)v3 + 8);
    if ( (char *)v4 == (char *)wistd::__function::__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall_int_const____::__move )
    {
      wistd::__function::__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall_int_const____::__move(v7);
    }
    else if ( (char *)v4 == (char *)wistd::__function::__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall_int_const____::__move )
    {
      wistd::__function::__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall_int_const____::__move(v7);
    }
    else
    {
      v4(v3, v7);
    }
    v5 = *(_DWORD *)(a2 + 64);
    v8 = *(void (__thiscall **)(int))(*(_DWORD *)v5 + 12);
    if ( (char *)v8 == (char *)details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::~Iterator )
      details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::~Iterator(v5);
    else
      v8(v5);
    *(_DWORD *)(a2 + 64) = 0;
  }
  else
  {
    this[16] = 0;
  }
  return this;
}
