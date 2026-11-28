/*
 * XREFs of _SHGetPropertyStoreFromIDList@16 @ 0x69A75110
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHGetPropertyStoreFromIDList(
        LPCITEMIDLIST pidl,
        GETPROPERTYSTOREFLAGS flags,
        const IID *const riid,
        void **ppv)
{
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  *ppv = 0;
  v4 = SHCreateItemFromIDList(pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, GETPROPERTYSTOREFLAGS, const IID *const, void **))(*(_DWORD *)v6 + 32))(
           *(_DWORD *)(*(_DWORD *)v6 + 32),
           v6,
           flags,
           riid,
           ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
