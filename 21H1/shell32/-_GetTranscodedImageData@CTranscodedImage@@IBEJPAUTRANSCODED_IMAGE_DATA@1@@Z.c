/*
 * XREFs of ?_GetTranscodedImageData@CTranscodedImage@@IBEJPAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x69914F59
 * Callers:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     ?InitFromCache@CTranscodedImage@@QAEJXZ @ 0x6995CEAA (-InitFromCache@CTranscodedImage@@QAEJXZ.c)
 *     ?GetPath@CTranscodedImage@@UBEJPAGI@Z @ 0x69C8C4D0 (-GetPath@CTranscodedImage@@UBEJPAGI@Z.c)
 *     ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IBE_NXZ @ 0x69C8EF50 (-_IsTranscodedWallpaperLoaded@CTranscodedImage@@IBE_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTranscodedImage::_GetTranscodedImageData(const WCHAR *this, BYTE *lpData)
{
  int v3; // esi
  HKEY phkResult; // [esp+Ch] [ebp-10h] BYREF
  DWORD Type; // [esp+10h] [ebp-Ch] BYREF
  DWORD cbData; // [esp+14h] [ebp-8h] BYREF

  v3 = -2147467259;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &phkResult) )
  {
    cbData = 800;
    if ( !RegQueryValueExW(phkResult, this + 554, 0, &Type, lpData, &cbData)
      && Type == 3
      && cbData == 800
      && *(_WORD *)lpData == 0xC37A
      && *((_WORD *)lpData + 1) == 1 )
    {
      v3 = 0;
    }
    RegCloseKey(phkResult);
  }
  return v3;
}
