/*
 * XREFs of ?Initialize@CFolder2Shim@@QAEJPAUIShellFolder@@@Z @ 0x69BFFEE3
 * Callers:
 *     _CFolder2Shim_CreateInstance@12 @ 0x69C000DC (_CFolder2Shim_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CFolder2Shim::Initialize(CFolder2Shim *this, struct IShellFolder *a2)
{
  int v3; // edi
  void (__thiscall *v4)(_DWORD, _DWORD, _DWORD, GUID *, char *); // ecx

  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), struct IShellFolder *, GUID *, char *))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         (char *)this + 12);
  if ( v3 >= 0 )
  {
    v4 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, char *))(**((_DWORD **)this + 3) + 32);
    v4(v4, *((_DWORD *)this + 3), 0, &_GUID_000214ec_0000_0000_c000_000000000046, (char *)this + 20);
    (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 3))(
      ***((_DWORD ***)this + 3),
      *((_DWORD *)this + 3),
      &_GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
      (char *)this + 16);
  }
  return v3;
}
