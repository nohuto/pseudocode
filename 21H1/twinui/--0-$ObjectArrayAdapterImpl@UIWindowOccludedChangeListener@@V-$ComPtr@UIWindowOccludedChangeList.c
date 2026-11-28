/*
 * XREFs of ??0?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100A2D80
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b44421bebbc871853eebbd1f094d9a8d___::Run @ 0x100A2B70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b44421bebbc871853eebbd1f094d9a8d___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>(
        _DWORD *this,
        int a2)
{
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]

  *this = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  this[1] = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 this + 1);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h", v3, v5, v6, v7);
  return this;
}
