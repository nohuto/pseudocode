/*
 * XREFs of ?OnDestroyButton@CListViewHost@@UAGJHJ@Z @ 0x69C02D20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CListViewHost::OnDestroyButton(CListViewHost *this, int a2, void *a3)
{
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a3 + 8))(*(_DWORD *)(*(_DWORD *)a3 + 8), a3);
  return 0;
}
