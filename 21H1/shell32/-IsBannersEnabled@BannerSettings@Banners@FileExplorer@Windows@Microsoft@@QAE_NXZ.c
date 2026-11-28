/*
 * XREFs of ?IsBannersEnabled@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NXZ @ 0x698DAAD2
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x698DA530 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$ShowBanners@AA_N@FileExplorerTelemetry@@SGXAA_N@Z @ 0x69D08653 (--$ShowBanners@AA_N@FileExplorerTelemetry@@SGXAA_N@Z.c)
 */

char __thiscall Microsoft::Windows::FileExplorer::Banners::BannerSettings::IsBannersEnabled(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  _BYTE *v2; // edi
  char BoolValueFromHKCUHKLM; // bl
  RTL_SRWLOCK *v4; // esi
  void (__stdcall *v6)(PSRWLOCK); // [esp+Ch] [ebp-Ch] BYREF
  RTL_SRWLOCK *v7; // [esp+10h] [ebp-8h] BYREF

  v2 = (char *)this + 28;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"ShowSyncProviderNotifications",
                            1);
  if ( BoolValueFromHKCUHKLM != *v2 )
  {
    v4 = (RTL_SRWLOCK *)((char *)this + 32);
    AcquireSRWLockExclusive(v4);
    *v2 = BoolValueFromHKCUHKLM;
    FileExplorerTelemetry::ShowBanners<bool &>(v2);
    if ( v4 )
    {
      v6 = ReleaseSRWLockExclusive;
      v7 = v4;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
    }
  }
  return BoolValueFromHKCUHKLM;
}
