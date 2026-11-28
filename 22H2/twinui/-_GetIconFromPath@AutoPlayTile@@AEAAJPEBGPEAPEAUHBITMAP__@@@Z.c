/*
 * XREFs of ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x18016BF44
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x18016971C (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032140 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18016A118 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x1803F8074 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 *     CreateBitmapFromIcon @ 0x1803F8A54 (CreateBitmapFromIcon.c)
 */

int __fastcall AutoPlayTile::_GetIconFromPath(AutoPlayTile *this, char *a2, HBITMAP *a3)
{
  int result; // eax
  UINT nIconSize; // ebx
  int v7; // eax
  unsigned int v8; // eax
  bool v9; // r9
  HICON phiconLarge; // [rsp+38h] [rbp-D0h] BYREF
  int v11; // [rsp+40h] [rbp-C8h]
  int v12; // [rsp+44h] [rbp-C4h]
  WCHAR pszIconFile[264]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v14[264]; // [rsp+258h] [rbp+150h] BYREF

  *a3 = 0LL;
  phiconLarge = 0LL;
  result = StringCchCopyW((char *)pszIconFile, 260LL, a2);
  if ( result >= 0 )
  {
    if ( (nIconSize = DirectUI::RelPixToPixel((DirectUI *)0x20),
          v7 = PathParseIconLocationW(pszIconFile),
          !SHDefExtractIconW(pszIconFile, v7, 0x28u, &phiconLarge, 0LL, nIconSize))
      && phiconLarge
      || (result = StringCchCopyW((char *)pszIconFile, 260LL, a2), result >= 0)
      && (result = SHExpandEnvironmentStringsW(pszIconFile, v14, 260LL), result >= 0)
      && (v8 = DirectUI::RelPixToPixel((DirectUI *)0x20),
          result = CreateIconFromImagePathWithWIC(0LL, v14, v8, v9, &phiconLarge),
          result >= 0)
      && phiconLarge )
    {
      v11 = DirectUI::RelPixToPixel((DirectUI *)0x20);
      v12 = DirectUI::RelPixToPixel((DirectUI *)0x20);
      return CreateBitmapFromIcon(phiconLarge, (__int64)a3);
    }
  }
  return result;
}
