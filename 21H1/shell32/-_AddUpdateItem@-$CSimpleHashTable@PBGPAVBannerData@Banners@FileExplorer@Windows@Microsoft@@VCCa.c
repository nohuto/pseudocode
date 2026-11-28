/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABQAVBannerData@Banners@FileExplorer@Windows@Microsoft@@PAPAV23456@@Z @ 0x69D0B94A
 * Callers:
 *     ?AddItem@?$CStringHashTable@PAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QAEJABQBGABQAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x69D0934B (-AddItem@-$CStringHashTable@PAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensit.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x698DA27C (-_EnsureSet@-$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseIn.c)
 *     ?_RehashTable@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x69C7265A (-_RehashTable@-$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCase.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQBG@Z @ 0x69C7271F (-s_LookupEntry@-$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseI.c)
 */

int __thiscall CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        int this,
        int a2,
        void **a3,
        int *a4,
        int a5)
{
  int v6; // edx
  unsigned int v7; // edi
  int v8; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // ecx
  int v11; // eax

  v6 = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((void **)this);
  if ( v6 < 0 )
    return v6;
  v7 = *(_DWORD *)(this + 4);
  if ( *(_DWORD *)this <= v7 >> 1 )
  {
    if ( *(_DWORD *)(this + 8) <= v7 >> 2 )
      goto LABEL_7;
    v8 = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           this,
           *(_DWORD *)(this + 4));
  }
  else
  {
    v8 = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           this,
           2 * v7 - 1);
  }
  v6 = v8;
LABEL_7:
  if ( v6 >= 0 )
  {
    v9 = (_DWORD *)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     *(_DWORD *)(this + 12),
                     *(_DWORD *)(this + 4),
                     a3);
    v10 = v9;
    if ( *v9 == 1 )
    {
      return -2147024809;
    }
    else
    {
      if ( *v9 == 2 )
        --*(_DWORD *)(this + 8);
      v9[1] = *a3;
      v11 = *a4;
      *v10 = 1;
      v10[2] = v11;
      ++*(_DWORD *)this;
      return 0;
    }
  }
  return v6;
}
