/*
 * XREFs of ?Read@CStreamWithLayoutType@@UAGJPAXKPAK@Z @ 0x698EE990
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CStreamWithLayoutType::Read(CStreamWithLayoutType *this, void *a2, unsigned int a3, unsigned int *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, void *, unsigned int, unsigned int *); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, void *, unsigned int, unsigned int *))(**((_DWORD **)this + 4) + 12);
  return v4(v4, *((_DWORD *)this + 4), a2, a3, a4);
}
