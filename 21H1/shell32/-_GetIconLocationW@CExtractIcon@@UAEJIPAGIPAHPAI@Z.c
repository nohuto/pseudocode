/*
 * XREFs of ?_GetIconLocationW@CExtractIcon@@UAEJIPAGIPAHPAI@Z @ 0x6995F3D0
 * Callers:
 *     ?GetIconLocation@CExtractIconBase@@UAGJIPAGIPAHPAI@Z @ 0x6995F380 (-GetIconLocation@CExtractIconBase@@UAGJIPAGIPAHPAI@Z.c)
 * Callees:
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CExtractIcon::_GetIconLocationW(
        CExtractIcon *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  HRESULT result; // eax
  char *v8; // esi
  WCHAR *szPath; // ebx
  SHSTOCKICONID iIcon; // ecx
  unsigned int v11; // [esp+0h] [ebp-238h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-234h]
  SHSTOCKICONINFO psii; // [esp+18h] [ebp-220h] BYREF

  result = 1;
  *a3 = 0;
  if ( (a2 & 0x40) != 0 )
  {
    v8 = (char *)this + 44;
  }
  else if ( a2 >= 0 || (v8 = (char *)this + 36, !*((_DWORD *)this + 9)) && *((int *)this + 10) < 0 )
  {
    if ( (a2 & 1) == 0 || (v8 = (char *)this + 28, !*((_DWORD *)this + 7)) && *((int *)this + 8) < 0 )
      v8 = (char *)this + 20;
  }
  if ( v8 )
  {
    szPath = *(WCHAR **)v8;
    if ( *(_DWORD *)v8 || *((int *)v8 + 1) >= 0 )
    {
      iIcon = *((_DWORD *)v8 + 1);
      if ( szPath
        || (psii.cbSize = 536,
            szPath = psii.szPath,
            result = SHGetStockIconInfo(iIcon, 0, &psii),
            iIcon = psii.iIcon,
            result >= 0) )
      {
        *a6 = *((_DWORD *)this + 4);
        *a5 = iIcon;
        if ( v8 == (char *)this + 44 )
          Shell_GetCachedImageIndexW(szPath, iIcon, *((_DWORD *)this + 4));
        return StringCchCopyW(a4, (char *)a3, szPath, v11, v12);
      }
    }
  }
  return result;
}
