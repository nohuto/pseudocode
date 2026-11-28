/*
 * XREFs of ?GetPropertyBag@CExplorerBrowser@@UAGJKABU_GUID@@PAPAX@Z @ 0x6996AAF0
 * Callers:
 *     ?_PersistViewState@CExplorerBrowser@@AAEXPAUIShellView@@@Z @ 0x6990370D (-_PersistViewState@CExplorerBrowser@@AAEXPAUIShellView@@@Z.c)
 * Callees:
 *     ?GetBrowserSettingsPropertyBag@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGKABU_GUID@@PAPAX@Z @ 0x698B52CC (-GetBrowserSettingsPropertyBag@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGKABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CExplorerBrowser::GetPropertyBag(
        CExplorerBrowser *this,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _GUID *a3,
        void **a4)
{
  int v4; // edx
  int v5; // edi
  const ITEMIDLIST *v6; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-8h]
  void **v9; // [esp+4h] [ebp-4h]

  v4 = -2147467259;
  *a4 = 0;
  v5 = *((_DWORD *)this + 47);
  if ( v5 )
  {
    v4 = -2147418113;
    if ( !*((_DWORD *)this + 49) )
    {
      v6 = (const ITEMIDLIST *)*((_DWORD *)this + 24);
      if ( v6 )
        return GetBrowserSettingsPropertyBag(v5, v6, (DWORD)a2, a3, a4, v8, v9);
    }
    v6 = (const ITEMIDLIST *)*((_DWORD *)this + 23);
    if ( v6 )
      return GetBrowserSettingsPropertyBag(v5, v6, (DWORD)a2, a3, a4, v8, v9);
  }
  return v4;
}
