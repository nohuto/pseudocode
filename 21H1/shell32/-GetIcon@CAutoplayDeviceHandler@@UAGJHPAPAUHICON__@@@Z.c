/*
 * XREFs of ?GetIcon@CAutoplayDeviceHandler@@UAGJHPAPAUHICON__@@@Z @ 0x69B4ECB0
 * Callers:
 *     <none>
 * Callees:
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ImageList_GetIcon@12 @ 0x69CEE4C9 (_ImageList_GetIcon@12.c)
 */

int __stdcall CAutoplayDeviceHandler::GetIcon(unsigned __int16 **this, int a2, HICON *a3)
{
  int v3; // eax
  int CachedImageIndexW; // eax
  unsigned int v6; // [esp+0h] [ebp-230h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-22Ch]
  HIMAGELIST himl; // [esp+8h] [ebp-228h] BYREF
  WCHAR pszIconFile[272]; // [esp+Ch] [ebp-224h] BYREF

  *a3 = 0;
  if ( this[4] )
  {
    Shell_GetImageLists(a2 != 0 ? &himl : 0, a2 == 0 ? &himl : 0);
    if ( StringCchCopyW(272, (char *)pszIconFile, this[4], v6, v7) >= 0 )
    {
      v3 = PathParseIconLocationW(pszIconFile);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v3, 0);
      *a3 = ImageList_GetIcon(himl, CachedImageIndexW, 1u);
    }
  }
  return *a3 != 0 ? 0 : -2147467259;
}
