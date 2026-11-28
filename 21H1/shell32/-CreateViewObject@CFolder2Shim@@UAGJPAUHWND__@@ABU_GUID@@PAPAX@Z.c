/*
 * XREFs of ?CreateViewObject@CFolder2Shim@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BFFCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFolder2Shim::CreateViewObject(CFolder2Shim *this, HWND a2, const struct _GUID *a3, void **a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, HWND, const struct _GUID *, void **); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, const struct _GUID *, void **))(**((_DWORD **)this + 3) + 32);
  return v4(v4, *((_DWORD *)this + 3), a2, a3, a4);
}
