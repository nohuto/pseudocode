/*
 * XREFs of ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AAE_NJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BA35D8
 * Callers:
 *     ?_OnChangeNotify@CPublishedItemsService@@AAEXIJ@Z @ 0x69BA357A (-_OnChangeNotify@CPublishedItemsService@@AAEXIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z @ 0x69AAF761 (-GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z.c)
 */

char __thiscall CPublishedItemsService::_ShouldUpdatePublishedItems(
        CPublishedItemsService *this,
        int a2,
        const ITEMIDLIST *pidl)
{
  char v3; // bl
  bool v4; // bh
  const WCHAR *ExtensionW; // eax
  enum _SIGDN v7; // [esp+0h] [ebp-18h]
  unsigned __int16 **v8; // [esp+4h] [ebp-14h]
  CPublishedItemsService *v9; // [esp+8h] [ebp-10h]
  void *ppv; // [esp+Ch] [ebp-Ch] BYREF
  LPCWSTR pszPath; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  v9 = this;
  if ( (a2 & 0x2101F) == 0 )
    return v3;
  v4 = 1;
  if ( a2 != 4096 )
  {
    if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      if ( GetIdentityItemName(-2147319808, (_DWORD **)ppv, (struct IShellItem *)&pszPath, v7, v8) >= 0 )
      {
        ExtensionW = PathFindExtensionW(pszPath);
        v4 = CompareStringOrdinal(ExtensionW, -1, L".library-ms", -1, 1) == 2;
        CoTaskMemFree((LPVOID)pszPath);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      if ( !v4 )
        return v3;
    }
    this = v9;
  }
  switch ( a2 )
  {
    case 1:
      return 1;
    case 2:
      return *((_BYTE *)this + 28);
    case 4:
      return 1;
    case 8:
      return *((_BYTE *)this + 28);
    case 0x10:
    case 0x1000:
    case 0x20000:
      return 1;
  }
  return v3;
}
