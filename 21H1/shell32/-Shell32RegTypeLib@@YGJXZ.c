/*
 * XREFs of ?Shell32RegTypeLib@@YGJXZ @ 0x69A93F2E
 * Callers:
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?UnregisterTypeLibrary@@YGHPBU_GUID@@@Z @ 0x69A94185 (-UnregisterTypeLibrary@@YGHPBU_GUID@@@Z.c)
 */

HRESULT __usercall Shell32RegTypeLib@<eax>(const struct _GUID *a1@<esi>)
{
  HRESULT v1; // edi
  ITypeLib *pptlib; // [esp+4h] [ebp-210h] BYREF
  WCHAR Filename[260]; // [esp+8h] [ebp-20Ch] BYREF

  GetModuleFileNameW(g_hinst, Filename, 0x104u);
  v1 = LoadTypeLib(Filename, &pptlib);
  if ( v1 >= 0 )
  {
    UnregisterTypeLibrary(a1);
    v1 = RegisterTypeLib(pptlib, Filename, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), ITypeLib *))pptlib->Release)(pptlib->Release, pptlib);
  }
  return v1;
}
