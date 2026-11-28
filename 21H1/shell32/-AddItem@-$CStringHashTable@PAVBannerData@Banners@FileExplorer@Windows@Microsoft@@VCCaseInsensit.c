/*
 * XREFs of ?AddItem@?$CStringHashTable@PAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QAEJABQBGABQAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x69D0934B
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABQAVBannerData@Banners@FileExplorer@Windows@Microsoft@@PAPAV23456@@Z @ 0x69D0B94A (-_AddUpdateItem@-$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCa.c)
 */

HRESULT __stdcall CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
        LPCWSTR *a1,
        int a2)
{
  int v2; // ecx
  HRESULT updated; // esi
  LPWSTR v5; // [esp+8h] [ebp-Ch] BYREF
  LPWSTR ppwsz; // [esp+Ch] [ebp-8h] BYREF

  ppwsz = 0;
  updated = SHStrDupW(*a1, &ppwsz);
  if ( updated >= 0 )
  {
    v5 = ppwsz;
    updated = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                v2,
                &v5,
                a2,
                v2);
    if ( updated < 0 )
      CoTaskMemFree(ppwsz);
  }
  return updated;
}
