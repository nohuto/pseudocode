/*
 * XREFs of ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG@Z @ 0x699A6DC4
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z @ 0x69D0A03D (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        wchar_t *String)
{
  int v2; // esi
  int v4; // eax

  v2 = 0;
  v4 = _wcstol(String, 0, 16);
  if ( v4 < 59136 || v4 > 63012 )
    return -2147483637;
  *((_WORD *)this + 2) = v4;
  return v2;
}
