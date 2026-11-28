/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QAEXXZ @ 0x6997B8FE
 * Callers:
 *     ?Uninitialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEXXZ @ 0x699A6DFF (-Uninitialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEXXZ.c)
 *     _dynamic_atexit_destructor_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x699D07D0 (_dynamic_atexit_destructor_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_ba.c)
 * Callees:
 *     ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x699A6428 (--1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 */

void __thiscall CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::RemoveAll(
        void **this)
{
  void *v2; // eax
  unsigned int v3; // ebx
  int v4; // edi

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[1] )
    {
      v4 = 0;
      do
      {
        Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)((char *)*this + v4));
        ++v3;
        v4 += 36;
      }
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
