/*
 * XREFs of ?Uninitialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEXXZ @ 0x699A6DFF
 * Callers:
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGXXZ @ 0x69958AD1 (-FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGXXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QAEXXZ @ 0x6997B8FE (-RemoveAll@-$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Uninitialize(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::RemoveAll((void **)&dword_69D445EC);
  byte_69D445E8 = 0;
}
