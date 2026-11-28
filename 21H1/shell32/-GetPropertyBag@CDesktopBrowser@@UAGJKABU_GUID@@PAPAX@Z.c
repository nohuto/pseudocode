/*
 * XREFs of ?GetPropertyBag@CDesktopBrowser@@UAGJKABU_GUID@@PAPAX@Z @ 0x69912530
 * Callers:
 *     ?_SaveState@CDesktopBrowser@@IAEXXZ @ 0x69910A2F (-_SaveState@CDesktopBrowser@@IAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CDesktopBrowser::GetPropertyBag(CDesktopBrowser *this, unsigned int a2, IID *riid, void **ppv)
{
  HRESULT v4; // esi
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  *ppv = 0;
  ppidl = 0;
  v4 = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0x4000u, 0, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = SHGetViewStatePropertyBag(ppidl, L"Desktop", a2 | 0x20, riid, ppv);
    CoTaskMemFree(ppidl);
  }
  return v4;
}
