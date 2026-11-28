/*
 * XREFs of ?_GetPerLayoutPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6D52
 * Callers:
 *     ?GetPersistStream@CDUIViewFrame@@UAGJHPBG0KPAPAUIStream@@@Z @ 0x698B7CA0 (-GetPersistStream@CDUIViewFrame@@UAGJHPBG0KPAPAUIStream@@@Z.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x69BA6BE7 (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDUIViewFrame::_GetPerLayoutPersistStream(
        CDUIViewFrame *this,
        const unsigned __int16 *a2,
        LPCWSTR pszValue,
        const unsigned __int16 *a4,
        va_list grfMode,
        struct IStream **a6)
{
  int result; // eax
  struct IStream *v7; // eax
  WCHAR pszSubkey[260]; // [esp+Ch] [ebp-20Ch] BYREF

  result = StringCchPrintfW(
             grfMode,
             pszSubkey,
             260,
             L"%ws\\PerExplorerSettings\\%d\\%ws",
             a4,
             *((_DWORD *)this + 19),
             a2);
  if ( result >= 0 )
  {
    v7 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, pszValue, (DWORD)grfMode);
    *a6 = v7;
    return v7 != 0 ? 0 : -2147467259;
  }
  return result;
}
