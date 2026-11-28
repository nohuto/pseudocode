/*
 * XREFs of ?DispatchEvent@CItemCancelEvent@@UAEXXZ @ 0x69C0C250
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CItemCancelEvent::DispatchEvent(CItemCancelEvent *this)
{
  int v1; // [esp-8h] [ebp-Ch]

  v1 = *((_DWORD *)this + 1);
  (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v1 + 20))(
    *(_DWORD *)(*(_DWORD *)v1 + 20),
    v1,
    *((_DWORD *)this + 2));
}
