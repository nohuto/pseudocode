/*
 * XREFs of ?SubscribeToServices@CompactOverlayPositioner@@UAGJPAUIServiceProvider@@@Z @ 0x1011DE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryService@CImmersiveMonitorManager@@EAGJPAUHMONITOR__@@ABU_GUID@@1PAPAX@Z @ 0x100A3630 (-QueryService@CImmersiveMonitorManager@@EAGJPAUHMONITOR__@@ABU_GUID@@1PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@@Z @ 0x1011E046 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10132026 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW.c)
 */

void *__stdcall CompactOverlayPositioner::SubscribeToServices(
        CompactOverlayPositioner *this,
        struct IServiceProvider *a2)
{
  _DWORD *v2; // eax
  int v3; // ecx
  void *v4; // esi
  int v5; // edx
  int v6; // ecx
  void *v7; // eax
  CImmersiveMonitorManager *v8; // esi
  HRESULT (__stdcall *v9)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **); // edi
  HRESULT Service; // eax
  char v11; // al
  unsigned int v13; // [esp+0h] [ebp-24h]
  const char *v14; // [esp+4h] [ebp-20h]
  int v15; // [esp+8h] [ebp-1Ch]
  CImmersiveMonitorManager *v16; // [esp+10h] [ebp-14h] BYREF
  struct IImmersiveMonitor *v17[3]; // [esp+14h] [ebp-10h] BYREF
  int v18; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v2 = (_DWORD *)((char *)this + 52);
  v3 = *((_DWORD *)this + 13);
  if ( v3 )
  {
    *v2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    v2 = (_DWORD *)((char *)this + 52);
  }
  v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, _DWORD *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_7fa3af09_6a17_428e_b189_24c276ea9f96,
                 &_GUID_7fa3af09_6a17_428e_b189_24c276ea9f96,
                 v2);
  if ( (int)v4 < 0 )
  {
    v5 = 190;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v4,
      v13,
      v14,
      v15);
    return v4;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 14);
  v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                 &_GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                 (char *)this + 56);
  if ( (int)v4 < 0 )
  {
    v5 = 191;
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 15);
  v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 (char *)this + 60);
  if ( (int)v4 < 0 )
  {
    v5 = 192;
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 16);
  v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_55fa44d3_fe5d_40c3_bc17_14db2012770a,
                 &_GUID_55fa44d3_fe5d_40c3_bc17_14db2012770a,
                 (char *)this + 64);
  if ( (int)v4 < 0 )
  {
    v5 = 193;
    goto LABEL_5;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(1, v6, v6);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 74);
  v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
                 &_GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
                 (char *)this + 296);
  if ( (int)v4 < 0 )
  {
    v5 = 197;
    goto LABEL_5;
  }
  v16 = 0;
  v18 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v16);
  v7 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &SID_IImmersiveMonitorService,
                 &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 &v16);
  v4 = v7;
  if ( (int)v7 >= 0 )
  {
    v17[0] = 0;
    LOBYTE(v18) = 1;
    v8 = v16;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v17);
    v9 = *(HRESULT (__stdcall **)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)v8 + 36);
    if ( v9 == CImmersiveMonitorManager::QueryService )
      Service = CImmersiveMonitorManager::QueryService(
                  v8,
                  0,
                  &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  (void **)v17);
    else
      Service = ((int (__thiscall *)(HRESULT (__stdcall *)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **), CImmersiveMonitorManager *, _DWORD, GUID *, GUID *, struct IImmersiveMonitor **))v9)(
                  v9,
                  v8,
                  0,
                  &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  v17);
    if ( Service < 0
      || CompactOverlayPositioner::StorePrimaryMonitorMetrics((CompactOverlayPositioner *)((char *)this - 12), v17[0]) < 0 )
    {
      *((_DWORD *)this + 24) = 0;
      *((_DWORD *)this + 25) = 0;
      *((_DWORD *)this + 26) = 0;
      v11 = 1;
    }
    else
    {
      v11 = 0;
    }
    *((_BYTE *)this + 92) = v11;
    v4 = 0;
    LOBYTE(v18) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      203,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v7,
      v13,
      v14,
      v15);
  }
  v18 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v16);
  return v4;
}
