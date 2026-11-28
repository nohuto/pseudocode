/*
 * XREFs of ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x103876D8
 * Callers:
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UAGXPAUIApplicationView@@K@Z @ 0x103869A0 (-OnWindowArrangementCompleted@CShellSnapComponent@@UAGXPAUIApplicationView@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCRect@Geometry@@PAUIImmersiveMonitor@@@Z @ 0x100DCB2E (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCRect@Geometry@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AppSnapped_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@ABUCRect@Geometry@@1PBGPAUHWND__@@@Z @ 0x10385957 (-AppSnapped_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@ABUCRect@Geometry@@1PBGPAUHWND__@@@Z.c)
 *     ?AppUnsnapped_@CSnapComponentTelemetry@@QBEXPBGPAUHWND__@@@Z @ 0x10385A2C (-AppUnsnapped_@CSnapComponentTelemetry@@QBEXPBGPAUHWND__@@@Z.c)
 *     ?_FireWindowSnappingEvent@CShellSnapComponent@@AAEXPAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z @ 0x103873D3 (-_FireWindowSnappingEvent@CShellSnapComponent@@AAEXPAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z.c)
 *     ?_GetAppPosition@CShellSnapComponent@@AAEJPAUIApplicationView@@PAUCRect@Geometry@@@Z @ 0x1038745D (-_GetAppPosition@CShellSnapComponent@@AAEJPAUIApplicationView@@PAUCRect@Geometry@@@Z.c)
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QAEPAVCSnapComponentTelemetry@@P6AXXZ@Z @ 0x10387979 (-get@-$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QAEPAVCSnapComponentTelemetry@@P6AXXZ.c)
 */

int __thiscall CShellSnapComponent::_SendAppSnapUnsnapEvent(_DWORD *this, HWND a2, unsigned int a3)
{
  int v4; // edi
  void *v5; // eax
  void *AppPosition; // esi
  struct IApplicationView *v7; // esi
  CShellSnapComponent *v8; // ecx
  int v9; // edx
  unsigned __int16 *v10; // edi
  wil::TraceLoggingProvider *v11; // eax
  int v12; // ecx
  CSnapComponentTelemetry *v13; // ecx
  struct IApplicationView *v14; // esi
  int v15; // edx
  unsigned __int16 *v16; // edi
  int v17; // ebx
  wil::TraceLoggingProvider *v18; // eax
  int v19; // ecx
  unsigned __int64 v20; // [esp+Ch] [ebp-58h]
  unsigned __int64 v21; // [esp+Ch] [ebp-58h]
  unsigned int v22; // [esp+14h] [ebp-50h]
  const char *v23; // [esp+18h] [ebp-4Ch]
  int v24; // [esp+1Ch] [ebp-48h]
  struct IApplicationView *v25; // [esp+24h] [ebp-40h] BYREF
  CImmersiveMonitor *v26; // [esp+28h] [ebp-3Ch] BYREF
  HWND v27; // [esp+2Ch] [ebp-38h]
  unsigned __int16 *v28; // [esp+30h] [ebp-34h] BYREF
  int v29; // [esp+34h] [ebp-30h]
  int v30; // [esp+38h] [ebp-2Ch]
  _DWORD *v31; // [esp+3Ch] [ebp-28h]
  unsigned int v32[4]; // [esp+40h] [ebp-24h] BYREF
  int v33[4]; // [esp+50h] [ebp-14h] BYREF
  int retaddr; // [esp+68h] [ebp+4h]

  v31 = this;
  v27 = a2;
  if ( a3 >= 2 )
    return 1;
  v25 = 0;
  v4 = this[18];
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND, struct IApplicationView **))(*(_DWORD *)v4 + 24))(
                 *(_DWORD *)(*(_DWORD *)v4 + 24),
                 v4,
                 v27,
                 &v25);
  AppPosition = v5;
  if ( (int)v5 >= 0 )
  {
    v7 = v25;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
    v29 = -1;
    v30 = -1;
    AppPosition = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, unsigned __int16 **))(*(_DWORD *)v7 + 68))(
                            *(_DWORD *)(*(_DWORD *)v7 + 68),
                            v7,
                            &v28);
    if ( (int)AppPosition < 0 )
    {
      v9 = 707;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        AppPosition,
        v22,
        v23,
        v24);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
      goto LABEL_24;
    }
    if ( a3 )
    {
      v10 = v28;
      v11 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CSnapComponentTelemetry>::get(_lambda_49161160c4edfddcc33a6fad32e62bc0_::_lambda_invoker_cdecl_);
      HIDWORD(v20) = v12;
      LODWORD(v20) = v12;
      if ( wil::TraceLoggingProvider::IsEnabled_(v11, 0, v20) )
      {
        wil::details::static_lazy<CSnapComponentTelemetry>::get(_lambda_49161160c4edfddcc33a6fad32e62bc0_::_lambda_invoker_cdecl_);
        CSnapComponentTelemetry::AppUnsnapped_(v13, v10, v27);
      }
      CShellSnapComponent::_FireWindowSnappingEvent((int)v31, (int)v25, 0);
LABEL_22:
      AppPosition = 0;
      goto LABEL_23;
    }
    memset(v32, 0, sizeof(v32));
    AppPosition = CShellSnapComponent::_GetAppPosition(v8, v25, (struct Geometry::CRect *)v32);
    if ( (int)AppPosition < 0 )
    {
      v9 = 714;
      goto LABEL_13;
    }
    v14 = v25;
    v26 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v26);
    AppPosition = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, CImmersiveMonitor **))(*(_DWORD *)v14 + 40))(
                            *(_DWORD *)(*(_DWORD *)v14 + 40),
                            v14,
                            &v26);
    if ( (int)AppPosition >= 0 )
    {
      memset(v33, 0, sizeof(v33));
      AppPosition = (void *)(*(int (__thiscall **)(_DWORD, CImmersiveMonitor *, int *))(*(_DWORD *)v26 + 44))(
                              *(_DWORD *)(*(_DWORD *)v26 + 44),
                              v26,
                              v33);
      if ( (int)AppPosition >= 0 )
      {
        v16 = v28;
        v17 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v32, v26);
        v18 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CSnapComponentTelemetry>::get(_lambda_49161160c4edfddcc33a6fad32e62bc0_::_lambda_invoker_cdecl_);
        HIDWORD(v21) = v19;
        LODWORD(v21) = v19;
        if ( wil::TraceLoggingProvider::IsEnabled_(v18, 0, v21) )
        {
          wil::details::static_lazy<CSnapComponentTelemetry>::get(_lambda_49161160c4edfddcc33a6fad32e62bc0_::_lambda_invoker_cdecl_);
          CSnapComponentTelemetry::AppSnapped_(v17, (int *)v32, v33, (const WCHAR *)v16, (int)v27);
        }
        CShellSnapComponent::_FireWindowSnappingEvent((int)v31, (int)v25, (CEnumerableObjectCollection *)1);
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v26);
        goto LABEL_22;
      }
      v15 = 720;
    }
    else
    {
      v15 = 717;
    }
    wil::details::in1diag3::Return_Hr(
      v15,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      AppPosition,
      v22,
      v23,
      v24);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v26);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    704,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    v5,
    v22,
    v23,
    v24);
LABEL_24:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
  return (int)AppPosition;
}
