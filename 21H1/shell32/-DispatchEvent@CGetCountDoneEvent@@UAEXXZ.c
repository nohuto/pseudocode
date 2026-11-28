/*
 * XREFs of ?DispatchEvent@CGetCountDoneEvent@@UAEXXZ @ 0x69C0C230
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CGetCountDoneEvent::DispatchEvent(CGetCountDoneEvent *this)
{
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 1) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 1) + 16),
    *((_DWORD *)this + 1),
    *((_DWORD *)this + 2),
    0,
    *((_DWORD *)this + 3));
}
