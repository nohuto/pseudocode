/*
 * XREFs of ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x180008364
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x180008938 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x180008558 (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1805A1DCC (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v8; // rcx
  RTL_SRWLOCK *v9; // rdi
  Microsoft::Windows::FileExplorer::Banners::BannerData **v10; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerData **v11; // rbp
  unsigned int v12; // ebx
  int v14; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0LL;
  v9 = (RTL_SRWLOCK *)(((unsigned __int64)this + 96) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)this + 12) != 0));
  if ( v9 )
  {
    v10 = (Microsoft::Windows::FileExplorer::Banners::BannerData **)*((_QWORD *)this + 1);
    v11 = &v10[*((_QWORD *)this + 2)];
    while ( v10 != v11 )
    {
      if ( Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
             *v10,
             *((struct ISyncRootManager **)this + 9),
             a2,
             a3) )
      {
        *a4 = *v10;
        break;
      }
      ++v10;
    }
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
      v8,
      *((struct ISyncRootManager **)this + 9),
      a2,
      a3,
      *a4 != 0LL);
    if ( *a4 )
      v12 = 0;
    else
      v12 = -2147023728;
  }
  else
  {
    v12 = -2147483638;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DF,
      (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8000000ALL,
      v14);
  }
  if ( v9 )
    ReleaseSRWLockShared(v9);
  return v12;
}
