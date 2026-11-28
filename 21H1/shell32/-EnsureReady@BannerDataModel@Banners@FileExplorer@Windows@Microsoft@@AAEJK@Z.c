/*
 * XREFs of ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJK@Z @ 0x698DA9E8
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QAEJPAUIShellFolder@@QAPAVBannerData@2345@@Z @ 0x698DA7A0 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QAEJPAUIShellFol.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAV12345@XZ @ 0x698DA961 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAV12345@XZ.c)
 * Callees:
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ @ 0x69960A05 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1E6ED (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(
        HANDLE *lpStartAddress,
        DWORD dwMilliseconds)
{
  void *v3; // eax
  void *v4; // edi
  wil::details::in1diag3 *v6; // ecx
  HANDLE Thread; // eax
  SIZE_T v8; // [esp-14h] [ebp-28h]
  HANDLE v9; // [esp-4h] [ebp-18h]
  void *v10; // [esp+0h] [ebp-14h]
  void *v11; // [esp+0h] [ebp-14h]
  const char *v12; // [esp+4h] [ebp-10h]
  BOOL (__stdcall *v13)(HANDLE); // [esp+8h] [ebp-Ch] BYREF
  HANDLE v14; // [esp+Ch] [ebp-8h] BYREF

  v3 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize((Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)lpStartAddress);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      v3,
      (unsigned int)v10,
      v12,
      (int)v13);
    return (int)v4;
  }
  if ( lpStartAddress[11] == (HANDLE)SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
    goto LABEL_10;
  if ( !*((_BYTE *)lpStartAddress + 41) )
  {
    v9 = lpStartAddress[7];
    *((_BYTE *)lpStartAddress + 41) = 1;
    if ( !ResetEvent(v9) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(v6, v10, (unsigned int)v12, (const char *)v13);
      __debugbreak();
    }
    HIDWORD(v8) = lambda_3f9033e75bc3fa41dc95ec9d767145ff_::_lambda_invoker_stdcall_;
    LODWORD(v8) = 0;
    Thread = CreateThread(0, v8, (LPTHREAD_START_ROUTINE)lpStartAddress, 0, 0, (LPDWORD)v10);
    *((_BYTE *)lpStartAddress + 41) = Thread != 0;
    if ( !Thread )
      return wil::details::in1diag3::Return_GetLastError(
               (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
               v11,
               (unsigned int)v12,
               (const char *)v13);
    if ( Thread != (HANDLE)-1 )
    {
      v14 = Thread;
      v13 = CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
    }
LABEL_10:
    if ( !*((_BYTE *)lpStartAddress + 41) )
      return 0;
  }
  if ( WaitForSingleObject(lpStartAddress[7], dwMilliseconds) )
    return -2147483638;
  return 0;
}
