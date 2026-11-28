/*
 * XREFs of ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180237E64
 * Callers:
 *     SHLaunchSearch @ 0x18023D9B0 (SHLaunchSearch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x180074070 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18022FDB8 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ?IsSavedSearchScope@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180233784 (-IsSavedSearchScope@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetQueryText@@YAJPEAUIUnknown@@PEAUISearchProtocolUrl@@@Z @ 0x180238908 (-_SetQueryText@@YAJPEAUIUnknown@@PEAUISearchProtocolUrl@@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x180238A08 (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _LaunchSearch(HWND a1, struct IUnknown *a2, const ITEMIDLIST *a3)
{
  int Instance; // ebx
  const ITEMIDLIST *v7; // rdx
  __int64 v9; // [rsp+40h] [rbp-69h] BYREF
  LPVOID v10; // [rsp+48h] [rbp-61h] BYREF
  struct ISearchProtocolUrl *ppv; // [rsp+50h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-51h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-49h] BYREF

  Instance = CoCreateInstance(
               &CLSID_SearchProtocolUrl,
               0LL,
               1u,
               &GUID_09bc8657_d9b4_4267_a2ba_39e348fb0f4e,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    if ( (unsigned int)IsSavedSearchScope(a3) )
    {
      Instance = _SetSearchInfoFromSavedSearch(a3, ppv);
    }
    else
    {
      Instance = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v10);
      if ( Instance < 0 )
      {
LABEL_25:
        (*(void (__fastcall **)(struct ISearchProtocolUrl *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)Instance;
      }
      v7 = &c_idlDesktop;
      if ( a3 )
        v7 = a3;
      Instance = (*(__int64 (__fastcall **)(LPVOID, const ITEMIDLIST *, __int64))(*(_QWORD *)v10 + 48LL))(v10, v7, 1LL);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                     &v9);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v9 + 24LL))(v9, pv);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(
                         ppv,
                         v9,
                         0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( Instance >= 0 )
    {
      Instance = _SetQueryText(a2, ppv);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 72LL))(
                     ppv,
                     L"search",
                     &pv);
        if ( Instance >= 0 )
        {
          pExecInfo.cbSize = 112;
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.hwnd = a1;
          pExecInfo.nShow = 1;
          pExecInfo.lpFile = (LPCWSTR)pv;
          v9 = 0LL;
          LODWORD(v10) = 0;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
          Instance = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                       &v9,
                       (int *)&v10);
          if ( Instance >= 0 )
          {
            pExecInfo.fMask = 0x8000000;
            if ( v9 )
              pExecInfo.hInstApp = (HINSTANCE)(v9 + 40);
            else
              pExecInfo.hInstApp = 0LL;
            if ( ShellExecuteExW(&pExecInfo) )
              Instance = 0;
            else
              Instance = ResultFromKnownLastError();
          }
          CoTaskMemFree(pv);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
        }
      }
    }
    goto LABEL_25;
  }
  return (unsigned int)Instance;
}
