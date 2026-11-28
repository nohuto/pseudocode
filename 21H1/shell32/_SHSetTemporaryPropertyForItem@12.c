/*
 * XREFs of _SHSetTemporaryPropertyForItem@12 @ 0x698CB330
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ @ 0x698AFBE2 (-_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698AFFDE (-_GetItemExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AAEJXZ @ 0x698CB0FC (-_SaveExpandedState@CProperTreeHost@@AAEJXZ.c)
 *     ?CacheItemOnShellItem@@YGJPAUIUnknown@@PAUIItem@@@Z @ 0x69B0A700 (-CacheItemOnShellItem@@YGJPAUIUnknown@@PAUIItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHSetTemporaryPropertyForItem(
        IShellItem *psi,
        const PROPERTYKEY *const propkey,
        const PROPVARIANT *const propvar)
{
  HRESULT v3; // edi
  void *v5; // [esp+10h] [ebp-Ch] BYREF
  void *v6; // [esp+14h] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), IShellItem *, GUID *, void **))psi->lpVtbl->QueryInterface)(
         psi->lpVtbl->QueryInterface,
         psi,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v5 + 32))(
           *(_DWORD *)(*(_DWORD *)v5 + 32),
           v5,
           4,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *const, const PROPVARIANT *const))(*(_DWORD *)v6 + 24))(
             *(_DWORD *)(*(_DWORD *)v6 + 24),
             v6,
             propkey,
             propvar);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
