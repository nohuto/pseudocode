/*
 * XREFs of ?GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEQBGXZ @ 0x69D069D2
 * Callers:
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z @ 0x69D06C60 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z @ 0x69D07A30 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z.c)
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 */

const unsigned __int16 *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction2(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  int v1; // edx

  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 17) )
    return 0;
  else
    return *(const unsigned __int16 **)v1;
}
