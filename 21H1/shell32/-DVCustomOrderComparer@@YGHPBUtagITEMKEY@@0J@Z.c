/*
 * XREFs of ?DVCustomOrderComparer@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C28600
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall DVCustomOrderComparer(void *p1, void *p2, LPARAM lParam)
{
  int (__thiscall *v3)(_DWORD, _DWORD, void *, _DWORD); // ebx
  int v4; // esi

  v3 = *(int (__thiscall **)(_DWORD, _DWORD, void *, _DWORD))(*(_DWORD *)lParam + 96);
  v4 = v3(v3, lParam, p2, 0);
  return v3(v3, lParam, p1, 0) - v4;
}
