/*
 * XREFs of ?_GetPerFolderPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6AF3
 * Callers:
 *     ?GetPersistStream@CDUIViewFrame@@UAGJHPBG0KPAPAUIStream@@@Z @ 0x698B7CA0 (-GetPersistStream@CDUIViewFrame@@UAGJHPBG0KPAPAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetRegistryPathForLocation@CDUIViewFrame@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@_NPBGPAGI@Z @ 0x69BA6DD0 (-_GetRegistryPathForLocation@CDUIViewFrame@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@_NPBGPAGI@Z.c)
 */

HRESULT __thiscall CDUIViewFrame::_GetPerFolderPersistStream(
        IUnknown **this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  CDUIViewFrame *v6; // ecx
  HRESULT RegistryPathForLocation; // esi
  struct IStream *v8; // esi
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-418h] BYREF
  WCHAR pszSubkey[260]; // [esp+1Ch] [ebp-414h] BYREF
  unsigned __int16 v12[260]; // [esp+224h] [ebp-20Ch] BYREF

  RegistryPathForLocation = SHGetIDListFromObject(this[16], &ppidl);
  if ( RegistryPathForLocation >= 0 )
  {
    RegistryPathForLocation = CDUIViewFrame::_GetRegistryPathForLocation(
                                v6,
                                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                                (grfMode & 3) != 0,
                                a4,
                                v12,
                                (unsigned int)v6);
    if ( RegistryPathForLocation >= 0 )
    {
      RegistryPathForLocation = StringCchPrintfW((va_list)a2, pszSubkey, 260, L"%ws\\%ws", v12, a2);
      if ( RegistryPathForLocation >= 0 )
      {
        v8 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a3, grfMode);
        *a6 = v8;
        RegistryPathForLocation = v8 != 0 ? 0 : -2147467259;
      }
    }
    CoTaskMemFree(ppidl);
  }
  return RegistryPathForLocation;
}
