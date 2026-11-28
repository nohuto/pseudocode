/*
 * XREFs of ?_FreeBucket@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x69D0B9CD
 * Callers:
 *     ?RemoveAll@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x69908D93 (-RemoveAll@-$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseIns.c)
 *     ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@PAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QAEJABQBG@Z@@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXAAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@PAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QAEJABQBG@Z@@Z @ 0x69D085EB (--$RemoveIfCallback@URemoveIfFreeString@-1--DeleteItem@-$CStringHashTable@PAVBannerData@Banners@.c)
 * Callees:
 *     <none>
 */

int __thiscall CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        _DWORD *this,
        _DWORD *a2)
{
  int result; // eax

  result = 1;
  if ( *a2 != 1 )
    return 0;
  *a2 = 2;
  ++this[2];
  --*this;
  return result;
}
