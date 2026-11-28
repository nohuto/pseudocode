/*
 * XREFs of ?OnSpinnerCancel@CFilterControl@@UAGJW4LVPVIEWID@@@Z @ 0x69A533F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFilterControl::OnSpinnerCancel(int a1, int a2)
{
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 32) + 24))(
    *(_DWORD *)(**(_DWORD **)(a1 + 32) + 24),
    *(_DWORD *)(a1 + 32),
    *(_DWORD *)(a1 + 24));
  *(_DWORD *)(a1 + 16) &= ~1u;
  return 0;
}
