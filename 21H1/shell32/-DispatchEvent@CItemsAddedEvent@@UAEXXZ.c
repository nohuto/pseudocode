/*
 * XREFs of ?DispatchEvent@CItemsAddedEvent@@UAEXXZ @ 0x69C0C2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CItemsAddedEvent::DispatchEvent(CItemsAddedEvent *this)
{
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 1) + 24))(
    *(_DWORD *)(**((_DWORD **)this + 1) + 24),
    *((_DWORD *)this + 1),
    *((_DWORD *)this + 2),
    *((_DWORD *)this + 3),
    *((_DWORD *)this + 4),
    *((_DWORD *)this + 5));
}
