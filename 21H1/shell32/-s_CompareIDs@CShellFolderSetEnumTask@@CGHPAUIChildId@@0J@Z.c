/*
 * XREFs of ?s_CompareIDs@CShellFolderSetEnumTask@@CGHPAUIChildId@@0J@Z @ 0x69B31840
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CShellFolderSetEnumTask::s_CompareIDs(void *p1, void *p2, LPARAM lParam)
{
  int v3; // edi
  int v4; // eax

  v3 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)p1 + 12))(*(_DWORD *)(*(_DWORD *)p1 + 12), p1);
  v4 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)p2 + 12))(*(_DWORD *)(*(_DWORD *)p2 + 12), p2);
  return (*(__int16 (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int))(*(_DWORD *)lParam + 28))(
           *(_DWORD *)(*(_DWORD *)lParam + 28),
           lParam,
           0,
           v3,
           v4);
}
