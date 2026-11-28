/*
 * XREFs of ?OnSpinnerCancel@CIncludeInLibrary@@UAGJW4LVPVIEWID@@@Z @ 0x69C9A320
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CIncludeInLibrary::OnSpinnerCancel(int a1, int a2)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 44) + 32))(
    *(_DWORD *)(**(_DWORD **)(a1 + 44) + 32),
    *(_DWORD *)(a1 + 44));
  return 0;
}
