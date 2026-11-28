/*
 * XREFs of ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x698C9470
 * Callers:
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B5D40 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B5D50 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B5D60 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B5D70 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WJM@AGJABU_GUID@@PAPAX@Z @ 0x699B5D80 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WJM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_69803040, riid, ppv);
  if ( result < 0 )
    return CCommandModule::QueryInterface(this, riid, ppv);
  return result;
}
