/*
 * XREFs of ?_ItemWantsFindComputer@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A0DA67
 * Callers:
 *     _SHFindFiles@8 @ 0x69A66A80 (_SHFindFiles@8.c)
 *     _SHLaunchSearch@12 @ 0x69A67150 (_SHLaunchSearch@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall _ItemWantsFindComputer(const ITEMIDLIST *this)
{
  int v1; // edi
  size_t v3; // [esp-4h] [ebp-24h]
  size_t v4; // [esp-4h] [ebp-24h]
  size_t v5; // [esp-4h] [ebp-24h]
  void *ppv; // [esp+8h] [ebp-18h] BYREF
  _BYTE Buf1[16]; // [esp+Ch] [ebp-14h] BYREF

  v1 = 0;
  if ( this && SHCreateItemFromIDList(this, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _BYTE *))(*(_DWORD *)ppv + 56))(
           *(_DWORD *)(*(_DWORD *)ppv + 56),
           ppv,
           &PKEY_NamespaceCLSID,
           Buf1) >= 0 )
    {
      LODWORD(v3) = 16;
      if ( !memcmp(Buf1, &CLSID_NetworkPlaces, v3)
        || (LODWORD(v4) = 16, !memcmp(Buf1, &CLSID_NetworkRoot, v4))
        || (LODWORD(v5) = 16, !memcmp(Buf1, &CLSID_NetworkDomain, v5)) )
      {
        v1 = 1;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v1;
}
