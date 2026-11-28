/*
 * XREFs of ?_GetIconFromPath@AutoPlayTile@@AAEJPBGPAPAUHBITMAP__@@@Z @ 0x101CD35A
 * Callers:
 *     ?InitUI@AutoPlayTile@@QAEJPBG00@Z @ 0x101CB590 (-InitUI@AutoPlayTile@@QAEJPBG00@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x101CBCD9 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z @ 0x103CD559 (-CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z.c)
 *     _CreateBitmapFromIcon@20 @ 0x103CDD37 (_CreateBitmapFromIcon@20.c)
 */

int __userpurge AutoPlayTile::_GetIconFromPath@<eax>(double a1@<st0>, unsigned __int16 *a2, HBITMAP *a3)
{
  int result; // eax
  int v5; // eax
  const unsigned __int16 *v6; // ecx
  struct IWICImagingFactory *v7; // eax
  int v8; // ecx
  const unsigned __int16 *v9; // [esp-8h] [ebp-430h]
  UINT v10; // [esp-4h] [ebp-42Ch]
  unsigned int v11; // [esp+0h] [ebp-428h]
  unsigned int v12; // [esp+0h] [ebp-428h]
  bool v13; // [esp+0h] [ebp-428h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-424h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-424h]
  HICON *v16; // [esp+4h] [ebp-424h]
  int v17[2]; // [esp+8h] [ebp-420h] BYREF
  HICON phiconLarge; // [esp+10h] [ebp-418h] BYREF
  _BYTE v19[520]; // [esp+14h] [ebp-414h] BYREF
  WCHAR pszIconFile[260]; // [esp+21Ch] [ebp-20Ch] BYREF

  phiconLarge = 0;
  *a3 = 0;
  result = StringCchCopyW(260, (char *)pszIconFile, a2, v11, v14);
  if ( result >= 0 )
  {
    if ( (v10 = DirectUI::RelPixToPixel(32, a1),
          v5 = PathParseIconLocationW(pszIconFile),
          !SHDefExtractIconW(pszIconFile, v5, 0x28u, &phiconLarge, 0, v10))
      && phiconLarge
      || (result = StringCchCopyW(260, (char *)pszIconFile, a2, v12, v15), result >= 0)
      && (result = SHExpandEnvironmentStringsW(pszIconFile, v19, 260), result >= 0)
      && (v9 = v6,
          v7 = (struct IWICImagingFactory *)DirectUI::RelPixToPixel(32, a1),
          result = CreateIconFromImagePathWithWIC(v7, v9, (unsigned int)&phiconLarge, v13, v16),
          result >= 0)
      && phiconLarge )
    {
      v17[0] = DirectUI::RelPixToPixel(32, a1);
      v17[1] = DirectUI::RelPixToPixel(32, a1);
      return CreateBitmapFromIcon((HDC)phiconLarge, v8, (int)v17, (int)a3);
    }
  }
  return result;
}
