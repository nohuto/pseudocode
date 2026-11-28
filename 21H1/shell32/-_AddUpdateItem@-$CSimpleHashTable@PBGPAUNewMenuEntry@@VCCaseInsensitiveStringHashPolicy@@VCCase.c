/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABQAUNewMenuEntry@@PAPAU2@@Z @ 0x69C725C7
 * Callers:
 *     ??R_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@QBEHPBGPAUNewMenuEntry@@@Z @ 0x69C7127D (--R_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@QBEHPBGPAUNewMenuEntry@@@Z.c)
 *     ?AddItem@?$CStringHashTable@PAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QAEJABQBGABQAUNewMenuEntry@@@Z @ 0x69C713A2 (-AddItem@-$CStringHashTable@PAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiv.c)
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409 (-AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNewMenu.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x698DA27C (-_EnsureSet@-$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseIn.c)
 *     ?_RehashTable@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x69C7265A (-_RehashTable@-$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCase.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQBG@Z @ 0x69C7271F (-s_LookupEntry@-$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseI.c)
 */

int __thiscall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        int this,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5)
{
  int v6; // edx
  unsigned int v7; // edi
  int v8; // eax
  _DWORD *v9; // eax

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
    if ( *v9 == 1 )
    {
      if ( a2 )
        return -2147024809;
      v9[2] = *a4;
    }
    else
    {
      if ( *v9 == 2 )
        --*(_DWORD *)(this + 8);
      v9[1] = *a3;
      v9[2] = *a4;
      *v9 = 1;
      ++*(_DWORD *)this;
    }
    return 0;
  }
  return v6;
}
