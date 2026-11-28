/*
 * XREFs of _SHGetPropertyStoreFromParsingName@20 @ 0x69A75190
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHGetPropertyStoreFromParsingName(
        PCWSTR pszPath,
        IBindCtx *pbc,
        GETPROPERTYSTOREFLAGS flags,
        const IID *const riid,
        void **ppv)
{
  int v5; // edi
  void *v7; // [esp+Ch] [ebp-8h] BYREF

  *ppv = 0;
  v5 = SHCreateItemFromParsingName(pszPath, pbc, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, GETPROPERTYSTOREFLAGS, const IID *const, void **))(*(_DWORD *)v7 + 32))(
           *(_DWORD *)(*(_DWORD *)v7 + 32),
           v7,
           flags,
           riid,
           ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v5;
}
