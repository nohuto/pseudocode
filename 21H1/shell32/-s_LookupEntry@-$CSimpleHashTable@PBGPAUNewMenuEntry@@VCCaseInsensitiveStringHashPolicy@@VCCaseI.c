/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQBG@Z @ 0x69C7271F
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409 (-AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNewMenu.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABQAUNewMenuEntry@@PAPAU2@@Z @ 0x69C725C7 (-_AddUpdateItem@-$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCase.c)
 *     ?_RehashTable@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x69C7265A (-_RehashTable@-$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCase.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABQAVBannerData@Banners@FileExplorer@Windows@Microsoft@@PAPAV23456@@Z @ 0x69D0B94A (-_AddUpdateItem@-$CSimpleHashTable@PBGPAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCa.c)
 * Callees:
 *     ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SGIPBGI@Z @ 0x69C71614 (-CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SGIPBGI@Z.c)
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SGHQBG0@Z @ 0x69C7180D (-CompareKey@CCaseInsensitiveStringCompare@@SGHQBG0@Z.c)
 */

int __fastcall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        int a1,
        unsigned int a2,
        void **a3)
{
  unsigned int v4; // esi
  int v5; // edi
  int v6; // ecx

  v4 = CCaseInsensitiveStringHashPolicy::CalculateHashKey(*a3);
  v5 = -1;
  while ( 1 )
  {
    v6 = a1 + 12 * v4;
    if ( *(_DWORD *)v6 != 2 )
      break;
    if ( v5 == -1 )
    {
      v5 = v4;
      goto LABEL_8;
    }
LABEL_6:
    if ( *(_DWORD *)v6 == 1 && CCaseInsensitiveStringCompare::CompareKey(*(const WCHAR **)(v6 + 4), (const WCHAR *)*a3) )
      return a1 + 12 * v4;
LABEL_8:
    v4 = (v4 + 1) % a2;
  }
  if ( *(_DWORD *)v6 )
    goto LABEL_6;
  if ( v5 != -1 )
    v4 = v5;
  return a1 + 12 * v4;
}
