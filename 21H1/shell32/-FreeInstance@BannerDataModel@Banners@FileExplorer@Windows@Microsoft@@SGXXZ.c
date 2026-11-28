/*
 * XREFs of ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGXXZ @ 0x69958AD1
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YGHXZ @ 0x699587FC (-_CleanupProcessAttachStuff@@YGHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Uninitialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEXXZ @ 0x699A6DFF (-Uninitialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEXXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAE@XZ @ 0x69D08CDD (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAE@XZ.c)
 */

void __stdcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FreeInstance()
{
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v0; // ecx
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v1; // esi
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v2; // [esp-4h] [ebp-2Ch]
  void (__stdcall *v3)(PSRWLOCK); // [esp+10h] [ebp-18h] BYREF
  RTL_SRWLOCK *v4; // [esp+14h] [ebp-14h] BYREF
  int v5; // [esp+24h] [ebp-4h]

  AcquireSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  v3 = (void (__stdcall *)(PSRWLOCK))&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance;
  v5 = 0;
  v1 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
  if ( Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::~BannerDataModel(Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance);
    operator delete(v1, (const struct std::nothrow_t *)0x3C);
    v0 = v2;
  }
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance = 0;
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::Uninitialize(v0);
  v5 = -1;
  v4 = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance;
  v3 = ReleaseSRWLockExclusive;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
}
