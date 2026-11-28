/*
 * XREFs of ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6BE7
 * Callers:
 *     ?GetPersistStream@CDUIViewFrame@@UAGJHPBG0KPAPAUIStream@@@Z @ 0x698B7CA0 (-GetPersistStream@CDUIViewFrame@@UAGJHPBG0KPAPAUIStream@@@Z.c)
 * Callees:
 *     ?GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z @ 0x698CA3A8 (-GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_GetPerLayoutPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6D52 (-_GetPerLayoutPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z.c)
 */

HRESULT __userpurge CDUIViewFrame::_GetPerFolderTypeIdPersistStream@<eax>(
        IUnknown **this@<ecx>,
        va_list a2@<edi>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        DWORD a6,
        struct IStream **a7)
{
  HRESULT PerLayoutPersistStream; // esi
  struct IStream *v8; // esi
  size_t v10; // [esp-4h] [ebp-290h]
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-270h] BYREF
  GUID Buf2; // [esp+20h] [ebp-26Ch] BYREF
  WCHAR pszSubkey[260]; // [esp+30h] [ebp-25Ch] BYREF
  _BYTE v15[80]; // [esp+238h] [ebp-54h] BYREF

  PerLayoutPersistStream = SHGetIDListFromObject(this[16], &ppidl);
  if ( PerLayoutPersistStream >= 0 )
  {
    Buf2 = FOLDERTYPEID_Generic;
    if ( GetShellFolderType(ppidl, &Buf2) < 0 || (LODWORD(v10) = 16, !memcmp(&FOLDERTYPEID_Generic, &Buf2, v10)) )
    {
      PerLayoutPersistStream = CDUIViewFrame::_GetPerLayoutPersistStream((CDUIViewFrame *)this, a3, a4, a5, a6, a7);
    }
    else
    {
      PerLayoutPersistStream = SHStringFromGUIDW(&Buf2, v15, 39);
      if ( PerLayoutPersistStream >= 0 )
      {
        PerLayoutPersistStream = StringCchPrintfW(a2, pszSubkey, 260, L"%ws\\PerFolderTypeId\\%ws\\%ws", a5, v15, a3);
        if ( PerLayoutPersistStream >= 0 )
        {
          v8 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a4, a6);
          *a7 = v8;
          PerLayoutPersistStream = v8 != 0 ? 0 : -2147467259;
        }
      }
    }
    CoTaskMemFree(ppidl);
  }
  return PerLayoutPersistStream;
}
