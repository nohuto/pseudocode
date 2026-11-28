/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x698F8ACB
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@ABQAVElement@DirectUI@@PAPAV78@@Z @ 0x698DA18F (-_AddUpdateItem@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAV.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z @ 0x69D07E3C (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x69D080A5 (-_RehashTable@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PAVEl.c)
 * Callees:
 *     ?CalculateZobelHash@@YGIPBXI@Z @ 0x69957EA5 (-CalculateZobelHash@@YGIPBXI@Z.c)
 */

int __fastcall CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        int a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v5; // edx
  int v6; // ecx
  _DWORD *v7; // eax
  const void *v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+4h] [ebp-8h]

  v5 = CalculateZobelHash(v9, v10) % a2;
  v6 = -1;
  while ( 1 )
  {
    v7 = (_DWORD *)(a1 + 12 * v5);
    if ( *v7 != 2 )
      break;
    if ( v6 == -1 )
    {
      v6 = v5;
      goto LABEL_11;
    }
LABEL_9:
    if ( *v7 == 1 && v7[1] == *a3 )
      return a1 + 12 * v5;
LABEL_11:
    v5 = (v5 + 1) % a2;
  }
  if ( *v7 )
    goto LABEL_9;
  if ( v6 != -1 )
    v5 = v6;
  return a1 + 12 * v5;
}
