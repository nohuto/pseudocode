/*
 * XREFs of ?_MakeBrowserVisible@CBandProxy@@AAEJPAUIUnknown@@@Z @ 0x69B2F7AE
 * Callers:
 *     ?NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z @ 0x69B2F4D0 (-NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z.c)
 *     ?NavigateToURL@CBandProxy@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69B2F6B0 (-NavigateToURL@CBandProxy@@UAGJPBGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopBrowserWindow@8 @ 0x69CBD546 (_SHGetTopBrowserWindow@8.c)
 */

int __thiscall CBandProxy::_MakeBrowserVisible(CBandProxy *this, struct IUnknown *punk)
{
  void *v3; // [esp+8h] [ebp-Ch] BYREF
  HWND hWnd; // [esp+Ch] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))punk->QueryInterface)(
         punk->QueryInterface,
         punk,
         &_GUID_0002df05_0000_0000_c000_000000000046,
         &v3) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v3 + 164))(*(_DWORD *)(*(_DWORD *)v3 + 164), v3, 1);
    if ( SHGetTopBrowserWindow(punk, (unsigned int)&hWnd) >= 0 && IsIconic(hWnd) )
      ShowWindow(hWnd, 9);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return 0;
}
