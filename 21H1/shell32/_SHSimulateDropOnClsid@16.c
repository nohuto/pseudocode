/*
 * XREFs of _SHSimulateDropOnClsid@16 @ 0x69A67570
 * Callers:
 *     ?_DoDropOnClsid@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIUnknown@@PAUIShellItemArray@@@Z @ 0x69A9CA72 (-_DoDropOnClsid@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIUnknown@@PAUIShellItemArray@@@Z.c)
 *     ?Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5FA00 (-Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHSimulateDropWithSite@@YGJPAUIDropTarget@@PAUIDataObject@@KPBU_POINTL@@PAKPAUIUnknown@@@Z @ 0x69A60448 (-SHSimulateDropWithSite@@YGJPAUIDropTarget@@PAUIDataObject@@KPBU_POINTL@@PAKPAUIUnknown@@@Z.c)
 */

HRESULT __stdcall SHSimulateDropOnClsid(uintptr_t StackCookie, IUnknown *punkSite, int a3)
{
  struct IDataObject *v5; // ecx
  HRESULT v6; // edi
  unsigned int *v8; // [esp+0h] [ebp-14h]
  struct IUnknown *v9; // [esp+4h] [ebp-10h]
  void *v10; // [esp+Ch] [ebp-8h] BYREF

  v6 = _SHCoCreateInstance(
         (IID *)StackCookie,
         0,
         0x17u,
         1,
         HIDWORD(StackCookie),
         &_GUID_00000122_0000_0000_c000_000000000046,
         &v10);
  if ( v6 >= 0 )
  {
    v6 = SHSimulateDropWithSite(a3, (IUnknown *)v10, 0, v5, 0, punkSite, v8, v9);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v6;
}
