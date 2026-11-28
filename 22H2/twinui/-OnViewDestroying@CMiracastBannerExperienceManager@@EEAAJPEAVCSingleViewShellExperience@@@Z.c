/*
 * XREFs of ?OnViewDestroying@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180207570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180206AB4 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022BDD8 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiracastBannerExperienceManager::OnViewDestroying(
        CMiracastBannerExperienceManager *this,
        ExperienceManagerUtils **a2)
{
  _DWORD *v4; // rcx
  HWND ForegroundWindow; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  int (__fastcall ***v7)(Windows::Internal *, GUID *, __int64 *); // rbx
  struct IUnknown *v8; // rdx
  __int64 v10[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-38h] BYREF

  v10[1] = -2LL;
  v4 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v4 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v4,
      (unsigned __int8 *)dword_1804E1F28,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  if ( a2[3] )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v6) )
    {
      v10[0] = *((_QWORD *)this + 2);
      v7 = (int (__fastcall ***)(Windows::Internal *, GUID *, __int64 *))v10[0];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
      Windows::Internal::IUnknown_TryToReturnActivation(v7, v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    }
  }
  return 0LL;
}
