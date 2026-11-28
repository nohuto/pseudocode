/*
 * XREFs of ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAV12345@XZ @ 0x698DA961
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x698DA530 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 * Callees:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJK@Z @ 0x698DA9E8 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJK@Z.c)
 *     ??0BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAE@XZ @ 0x6996A11F (--0BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

struct Microsoft::Windows::FileExplorer::Banners::BannerDataModel *__stdcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance()
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v0; // esi
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v1; // eax
  void (__stdcall *v3)(PSRWLOCK); // [esp+10h] [ebp-18h] BYREF
  RTL_SRWLOCK *v4; // [esp+14h] [ebp-14h] BYREF
  int v5; // [esp+24h] [ebp-4h]

  AcquireSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  v3 = (void (__stdcall *)(PSRWLOCK))&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance;
  v5 = 0;
  v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance )
  {
    v1 = (Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)operator new(
                                                                         0x3Cu,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
    v4 = (RTL_SRWLOCK *)v1;
    if ( v1 )
      v0 = (Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)Microsoft::Windows::FileExplorer::Banners::BannerDataModel::BannerDataModel(v1);
    else
      v0 = 0;
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance = v0;
    if ( v0 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady((LPTHREAD_START_ROUTINE)v0, 0);
      v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
    }
  }
  v5 = -1;
  v3 = ReleaseSRWLockExclusive;
  v4 = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  return v0;
}
