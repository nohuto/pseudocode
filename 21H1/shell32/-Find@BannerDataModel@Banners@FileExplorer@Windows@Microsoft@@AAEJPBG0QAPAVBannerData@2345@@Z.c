/*
 * XREFs of ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0QAPAVBannerData@2345@@Z @ 0x698DBAD2
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QAEJPAUIShellFolder@@QAPAVBannerData@2345@@Z @ 0x698DA7A0 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QAEJPAUIShellFol.c)
 * Callees:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@ABEXPAUISyncRootManager@@PBG1_N@Z @ 0x698DBBB6 (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AB.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z @ 0x69D0AB5C (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a4)
{
  int v4; // edi
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v5; // ecx
  char *v6; // ebx
  Microsoft::Windows::FileExplorer::Banners::BannerData **v7; // esi
  struct Microsoft::Windows::FileExplorer::Banners::BannerData **v8; // esi
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v10; // eax
  unsigned int v11; // [esp+0h] [ebp-38h]
  const char *v12; // [esp+4h] [ebp-34h]
  int v13; // [esp+8h] [ebp-30h]
  LPCWCH v15; // [esp+20h] [ebp-18h] BYREF
  Microsoft::Windows::FileExplorer::Banners::BannerData **v16; // [esp+24h] [ebp-14h] BYREF
  int v17; // [esp+34h] [ebp-4h]

  v15 = a2;
  v4 = 0;
  *a4 = 0;
  v6 = TryAcquireSRWLockShared((PSRWLOCK)this + 13) != 0 ? (char *)((unsigned int)this + 52) : 0;
  v17 = 0;
  if ( v6 )
  {
    v7 = (Microsoft::Windows::FileExplorer::Banners::BannerData **)*((_DWORD *)this + 1);
    v16 = &v7[*((_DWORD *)this + 2)];
    if ( v7 == v16 )
    {
LABEL_6:
      v8 = a4;
    }
    else
    {
      while ( !Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(
                 *v7,
                 *((struct ISyncRootManager **)this + 9),
                 v15,
                 a3) )
      {
        if ( ++v7 == v16 )
          goto LABEL_6;
      }
      v10 = *v7;
      v8 = a4;
      *a4 = v10;
    }
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
      v5,
      *((struct ISyncRootManager **)this + 9),
      v15,
      a3,
      *v8 != 0);
    if ( !*v8 )
      v4 = -2147023728;
  }
  else
  {
    v4 = -2147483638;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      (void *)0x8000000A,
      v11,
      v12,
      v13);
  }
  v17 = -1;
  if ( v6 )
  {
    v15 = (LPCWCH)ReleaseSRWLockShared;
    v16 = (Microsoft::Windows::FileExplorer::Banners::BannerData **)v6;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  return v4;
}
