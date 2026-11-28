/*
 * XREFs of ?DispatchEvent@CCollectionCancelEvent@@UAEXXZ @ 0x69C0C1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CCollectionCancelEvent::DispatchEvent(CCollectionCancelEvent *this)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 44))(
    *(_DWORD *)(**((_DWORD **)this + 1) + 44),
    *((_DWORD *)this + 1));
}
