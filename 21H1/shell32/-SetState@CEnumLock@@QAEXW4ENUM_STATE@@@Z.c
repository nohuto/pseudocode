/*
 * XREFs of ?SetState@CEnumLock@@QAEXW4ENUM_STATE@@@Z @ 0x69C29B1B
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UAGJXZ @ 0x69C29270 (-InternalResumeRT@CEnumThread@@UAGJXZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SignalDone@CEventResult@@QAEXJ@Z @ 0x6996CDF1 (-SignalDone@CEventResult@@QAEXJ@Z.c)
 */

int __thiscall CEnumLock::SetState(int this, int a2)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(this + 4) + 12))(
    *(_DWORD *)(**(_DWORD **)(this + 4) + 12),
    *(_DWORD *)(this + 4));
  if ( *(_DWORD *)(this + 12) != 1 && *(_DWORD *)(this + 12) != 2 )
  {
    *(_DWORD *)(this + 12) = a2;
    if ( a2 == 1 )
      CEventResult::SignalDone(*(CEventResult **)(this + 16), 0);
  }
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(this + 4) + 16))(
           *(_DWORD *)(**(_DWORD **)(this + 4) + 16),
           *(_DWORD *)(this + 4));
}
