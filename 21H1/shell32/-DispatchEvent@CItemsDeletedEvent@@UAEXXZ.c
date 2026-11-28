/*
 * XREFs of ?DispatchEvent@CItemsDeletedEvent@@UAEXXZ @ 0x69C0C320
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CItemsDeletedEvent::DispatchEvent(CItemsDeletedEvent *this)
{
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 1) + 28))(
    *(_DWORD *)(**((_DWORD **)this + 1) + 28),
    *((_DWORD *)this + 1),
    *((_DWORD *)this + 2),
    *((_DWORD *)this + 3),
    *((_DWORD *)this + 4),
    *((_DWORD *)this + 5));
}
