/*
 * XREFs of ?UnsubscribeFromServices@TouchpadActionsComponent@@UAGJPAUIServiceProvider@@@Z @ 0x103B7770
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall TouchpadActionsComponent::UnsubscribeFromServices(
        TouchpadActionsComponent *this,
        struct IServiceProvider *a2)
{
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 16) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 16) + 16),
    *((_DWORD *)this + 16),
    0);
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 15) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 15) + 12),
    *((_DWORD *)this + 15),
    0);
  return 0;
}
