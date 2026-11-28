/*
 * XREFs of ?DispatchEvent@CFilterDispatchEvent@@UAEXXZ @ 0x69C0C210
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CFilterDispatchEvent::DispatchEvent(CFilterDispatchEvent *this)
{
  int v1; // [esp-Ch] [ebp-10h]

  v1 = *((_DWORD *)this + 1);
  (*(void (__thiscall **)(_DWORD, int, _DWORD, char *))(*(_DWORD *)v1 + 12))(
    *(_DWORD *)(*(_DWORD *)v1 + 12),
    v1,
    *((_DWORD *)this + 2),
    (char *)this + 12);
}
