/*
 * XREFs of ?v_OnOpen@CSFToolbar@@MAEJHH@Z @ 0x69CDB370
 * Callers:
 *     ?v_OnOpen@CMenuSFToolbar@@MAEJHH@Z @ 0x69CE6E20 (-v_OnOpen@CMenuSFToolbar@@MAEJHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHNavigateToFavorite@20 @ 0x69CBD59A (_SHNavigateToFavorite@20.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 */

HRESULT __thiscall CSFToolbar::v_OnOpen(IUnknown **this, unsigned int a2, int a3)
{
  HRESULT Site; // edi
  ITEMIDLIST *v5; // ebx
  int v6; // ecx
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  Site = -2147467259;
  v5 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)this, a2, 0);
  if ( v5 )
  {
    Site = IUnknown_GetSite((IUnknown *)this, &_GUID_00000000_0000_0000_c000_000000000046, &ppv);
    if ( Site >= 0 )
    {
      Site = SHNavigateToFavorite(this[38], v5, (int)this, (IUnknown *)ppv, a3 != 0 ? 0x20 : 0, v6);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(v5);
  }
  return Site;
}
