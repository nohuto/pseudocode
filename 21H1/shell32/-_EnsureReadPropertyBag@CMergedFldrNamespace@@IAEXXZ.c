/*
 * XREFs of ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ @ 0x69B66679
 * Callers:
 *     ?_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z @ 0x69B5EF88 (-_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z.c)
 *     ?GetAttributesOf@CMergedFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B63260 (-GetAttributesOf@CMergedFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetCategoryInfo@CMergedCategorizer@@UAGJKPAUCATEGORY_INFO@@@Z @ 0x69B633E0 (-GetCategoryInfo@CMergedCategorizer@@UAGJKPAUCATEGORY_INFO@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAGH@Z @ 0x69B67304 (-_GetWhichFolderColumn@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAGH@Z.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AAEJXZ @ 0x69B67997 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetIconOverlayIndexW@8 @ 0x69ADD990 (_SHGetIconOverlayIndexW@8.c)
 */

void __thiscall CMergedFldrNamespace::_EnsureReadPropertyBag(CMergedFldrNamespace *this)
{
  int v2; // eax
  int v3; // eax
  IPropertyBag *propBag; // [esp+Ch] [ebp-534h] BYREF
  unsigned __int16 v5[260]; // [esp+10h] [ebp-530h] BYREF
  WCHAR value[100]; // [esp+218h] [ebp-328h] BYREF
  WCHAR pszIconFile[260]; // [esp+2E0h] [ebp-260h] BYREF
  _BYTE v8[84]; // [esp+4E8h] [ebp-58h] BYREF

  if ( !*((_DWORD *)this + 8) )
  {
    SHStringFromGUIDW((char *)this + 4, v8, 40);
    StringCchPrintfW((va_list)this, v5, 260, L"CLSID\\%s\\MergedFolder", v8);
    if ( (int)SHCreatePropertyBagOnRegKey(0x80000000, v5, 0, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag) >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"Location", value, 100) >= 0 )
        SHLoadIndirectString(value, (PWSTR)this + 18, 0x104u, 0);
      PSPropertyBag_ReadDWORD(propBag, L"Attributes", (DWORD *)this + 269);
      PSPropertyBag_ReadDWORD(propBag, L"AttributeMask", (DWORD *)this + 270);
      PSPropertyBag_ReadDWORD(propBag, L"DropEffect", (DWORD *)this + 271);
      pszIconFile[0] = 0;
      if ( PSPropertyBag_ReadStr(propBag, L"DefaultOverlayIcon", pszIconFile, 260) >= 0 && pszIconFile[0] )
      {
        v2 = PathParseIconLocationW(pszIconFile);
        *((_DWORD *)this + 272) = SHGetIconOverlayIndexW(pszIconFile, v2);
      }
      pszIconFile[0] = 0;
      if ( PSPropertyBag_ReadStr(propBag, L"ConflictOverlayIcon", pszIconFile, 260) >= 0 )
      {
        if ( pszIconFile[0] )
        {
          v3 = PathParseIconLocationW(pszIconFile);
          *((_DWORD *)this + 273) = SHGetIconOverlayIndexW(pszIconFile, v3);
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
        propBag->Release,
        propBag);
    }
    *((_DWORD *)this + 8) = 1;
  }
}
