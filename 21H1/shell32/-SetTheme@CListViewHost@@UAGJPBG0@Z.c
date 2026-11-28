/*
 * XREFs of ?SetTheme@CListViewHost@@UAGJPBG0@Z @ 0x69C03730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CListViewHost::SetTheme(CListViewHost *this, LPCWSTR pszSubAppName, LPCWSTR pszSubIdList)
{
  int v3; // esi
  HWND v4; // eax

  v3 = -2147467259;
  if ( (*((_BYTE *)this + 596) & 0x20) == 0 )
  {
    v4 = (HWND)*((_DWORD *)this + 117);
    if ( v4 )
    {
      v3 = 0;
      SetWindowTheme(v4, pszSubAppName, pszSubIdList);
    }
  }
  return v3;
}
