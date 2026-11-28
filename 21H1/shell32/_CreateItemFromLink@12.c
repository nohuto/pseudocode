/*
 * XREFs of _CreateItemFromLink@12 @ 0x69A86483
 * Callers:
 *     ?Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z @ 0x69C4E600 (-Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CreateItemFromLink(void *this, void **ppv)
{
  int v2; // eax
  HRESULT v3; // esi
  LPCITEMIDLIST pidl; // [esp+8h] [ebp-8h] BYREF

  *ppv = 0;
  v2 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST *))(*(_DWORD *)this + 16))(
         *(_DWORD *)(*(_DWORD *)this + 16),
         this,
         &pidl);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 >= 0 )
      return -2147467259;
  }
  else
  {
    v3 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return v3;
}
