/*
 * XREFs of _lambda_6e2c11cf232db53bace4e974ef4bae41_::operator() @ 0x10355993
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e2c11cf232db53bace4e974ef4bae41___::Run @ 0x10355DF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6e2c11cf232db53bace4e974ef4bae41___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AAEJPAUHWND__@@W4EDP_POLICY_RESULT@@PBG@Z @ 0x103565CA (-_ShowOverrideDialog@EDPNotificationHost@@AAEJPAUHWND__@@W4EDP_POLICY_RESULT@@PBG@Z.c)
 */

int __thiscall lambda_6e2c11cf232db53bace4e974ef4bae41_::operator()(_DWORD *this)
{
  DPI_AWARENESS_CONTEXT v2; // esi
  int v3; // ebx
  int v4; // ecx
  int v6; // [esp-8h] [ebp-14h]
  int v7; // [esp-4h] [ebp-10h]

  v2 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFC);
  v3 = EDPNotificationHost::_ShowOverrideDialog(this[4], this[5], this[6], *this);
  SetThreadDpiAwarenessContext(v2);
  if ( v3 < 0 )
  {
    v4 = *(_DWORD *)(this[4] + 80);
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 148))(
        *(_DWORD *)(*(_DWORD *)v4 + 148),
        *(_DWORD *)(this[4] + 80));
  }
  return (*(int (__thiscall **)(_DWORD, _DWORD, int, int, int))(*(_DWORD *)this[7] + 12))(
           *(_DWORD *)(*(_DWORD *)this[7] + 12),
           this[7],
           v3,
           v6,
           v7);
}
