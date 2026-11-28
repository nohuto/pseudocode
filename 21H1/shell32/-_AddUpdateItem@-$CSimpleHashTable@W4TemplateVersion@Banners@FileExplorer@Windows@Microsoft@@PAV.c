/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@ABQAVElement@DirectUI@@PAPAV78@@Z @ 0x698DA18F
 * Callers:
 *     ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJPAPAUIUnknown@@@Z @ 0x698DA0E0 (-CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJPAPAUIUnknown@@@Z.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z @ 0x69D07E3C (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x698DA27C (-_EnsureSet@-$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseIn.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x698F8ACB (-s_LookupEntry@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVE.c)
 *     ?_RehashTable@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x69D080A5 (-_RehashTable@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVEl.c)
 */

int __thiscall CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        int this,
        int a2,
        _DWORD *a3,
        int *a4,
        int a5)
{
  int v6; // edx
  unsigned int v7; // edi
  _DWORD *v8; // eax
  _DWORD *v9; // ecx
  int v10; // eax
  int v12; // eax

  v6 = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((void **)this);
  if ( v6 < 0 )
    return v6;
  v7 = *(_DWORD *)(this + 4);
  if ( *(_DWORD *)this > v7 >> 1 )
  {
    v12 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
            this,
            2 * v7 - 1);
  }
  else
  {
    if ( *(_DWORD *)(this + 8) <= v7 >> 2 )
      goto LABEL_4;
    v12 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
            this,
            *(_DWORD *)(this + 4));
  }
  v6 = v12;
LABEL_4:
  if ( v6 >= 0 )
  {
    v8 = (_DWORD *)CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     *(_DWORD *)(this + 12),
                     *(_DWORD *)(this + 4),
                     a3);
    v9 = v8;
    if ( *v8 == 1 )
    {
      return -2147024809;
    }
    else
    {
      if ( *v8 == 2 )
        --*(_DWORD *)(this + 8);
      v8[1] = *a3;
      v10 = *a4;
      *v9 = 1;
      v9[2] = v10;
      ++*(_DWORD *)this;
      return 0;
    }
  }
  return v6;
}
