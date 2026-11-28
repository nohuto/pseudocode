/*
 * XREFs of ?_GetGlobalPersistStream@CDUIViewFrame@@AAEJPBG00KPAPAUIStream@@@Z @ 0x698B7DE0
 * Callers:
 *     ?GetPersistStream@CDUIViewFrame@@UAGJHPBG0KPAPAUIStream@@@Z @ 0x698B7CA0 (-GetPersistStream@CDUIViewFrame@@UAGJHPBG0KPAPAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDUIViewFrame::_GetGlobalPersistStream(
        CDUIViewFrame *this,
        const unsigned __int16 *a2,
        LPCWSTR pszValue,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  int result; // eax
  struct IStream *v7; // eax
  WCHAR pszSubkey[260]; // [esp+Ch] [ebp-20Ch] BYREF

  result = StringCchPrintfW(pszSubkey, 0x104u, L"%ws\\GlobalSettings\\%ws", a4, a2);
  if ( result >= 0 )
  {
    v7 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, pszValue, grfMode);
    *a6 = v7;
    return v7 != 0 ? 0 : -2147467259;
  }
  return result;
}
