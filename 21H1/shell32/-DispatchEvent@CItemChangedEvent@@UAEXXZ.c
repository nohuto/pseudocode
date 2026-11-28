/*
 * XREFs of ?DispatchEvent@CItemChangedEvent@@UAEXXZ @ 0x69C0C270
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CItemChangedEvent::DispatchEvent(CItemChangedEvent *this)
{
  int v1; // [esp-10h] [ebp-14h]

  v1 = *((_DWORD *)this + 1);
  (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v1 + 12))(
    *(_DWORD *)(*(_DWORD *)v1 + 12),
    v1,
    *((_DWORD *)this + 3),
    *((_DWORD *)this + 2),
    0);
}
