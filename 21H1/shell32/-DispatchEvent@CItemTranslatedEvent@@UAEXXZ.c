/*
 * XREFs of ?DispatchEvent@CItemTranslatedEvent@@UAEXXZ @ 0x69C0C2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CItemTranslatedEvent::DispatchEvent(CItemTranslatedEvent *this)
{
  int v1; // [esp-Ch] [ebp-10h]

  v1 = *((_DWORD *)this + 1);
  (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v1 + 36))(
    *(_DWORD *)(*(_DWORD *)v1 + 36),
    v1,
    *((_DWORD *)this + 2),
    *((_DWORD *)this + 3));
}
