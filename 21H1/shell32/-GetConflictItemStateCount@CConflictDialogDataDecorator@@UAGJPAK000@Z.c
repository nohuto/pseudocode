/*
 * XREFs of ?GetConflictItemStateCount@CConflictDialogDataDecorator@@UAGJPAK000@Z @ 0x69C30D10
 * Callers:
 *     ?InitializeAsCurrentMode@CConflictDialogDataDecorator@@UAGJXZ @ 0x69C313F0 (-InitializeAsCurrentMode@CConflictDialogDataDecorator@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CConflictDialogDataDecorator::GetConflictItemStateCount(
        CConflictDialogDataDecorator *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v5; // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, int, int, unsigned int *, unsigned int *, unsigned int *, unsigned int *); // ecx
  int v8; // [esp-18h] [ebp-24h]
  int v9; // [esp-14h] [ebp-20h]

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  v5 = *((_DWORD *)this + 4);
  v9 = *(_DWORD *)(v5 + 20);
  v8 = *(_DWORD *)(v5 + 12);
  v6 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(**((_DWORD **)this + 5) + 36);
  return v6(v6, *((_DWORD *)this + 5), v8, v9, a2, a3, a4, a5);
}
