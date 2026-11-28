/*
 * XREFs of ?IsCanceled@CEnumLock@@QAEHXZ @ 0x69C2963D
 * Callers:
 *     ?QueryContinue@CEnumThread@@UAGJXZ @ 0x69C297B0 (-QueryContinue@CEnumThread@@UAGJXZ.c)
 *     ?_EnumFolder@CEnumThread@@AAEJPAUIEnumIDList@@PAI@Z @ 0x69C2A7B7 (-_EnumFolder@CEnumThread@@AAEJPAUIEnumIDList@@PAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall CEnumLock::IsCanceled(CEnumLock *this)
{
  BOOL v2; // ebx

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 1) + 12),
    *((_DWORD *)this + 1));
  v2 = *((_DWORD *)this + 3) == 2;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 1) + 16),
    *((_DWORD *)this + 1));
  return v2;
}
