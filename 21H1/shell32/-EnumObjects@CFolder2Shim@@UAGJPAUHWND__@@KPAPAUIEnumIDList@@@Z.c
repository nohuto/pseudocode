/*
 * XREFs of ?EnumObjects@CFolder2Shim@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69BFFCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolder2Shim::EnumObjects(CFolder2Shim *this, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, HWND, unsigned int, struct IEnumIDList **); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, unsigned int, struct IEnumIDList **))(**((_DWORD **)this + 3) + 16);
  return v4(v4, *((_DWORD *)this + 3), a2, a3, a4);
}
