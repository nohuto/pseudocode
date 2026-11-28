/*
 * XREFs of ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180216450
 * Callers:
 *     ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180212530 (-DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_M.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x18020C094 (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180216B44 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x1802183E8 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::OnViewPropertiesChanging(
        POINT *this,
        struct CSingleViewShellExperience *a2)
{
  HMONITOR v3; // rax
  LONG left; // ecx
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12[2]; // [rsp+28h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v12[1] = -2LL;
  if ( *((_BYTE *)a2 + 52) )
  {
    v3 = MonitorFromPoint(this[47], 2u);
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(v3, &mi) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D3,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)0x8000FFFFLL);
      return 2147549183LL;
    }
    left = mi.rcMonitor.left;
    this[49].x = mi.rcMonitor.left;
    v6 = HIDWORD(*(_QWORD *)&mi.rcMonitor.left);
    this[49].y = mi.rcMonitor.top;
    this[48].x = mi.rcMonitor.right - left;
    this[48].y = mi.rcMonitor.bottom - v6;
    LOBYTE(this[62].x) = 1;
  }
  else
  {
    this[48].x = (int)*((float *)a2 + 11);
    this[48].y = (int)*((float *)a2 + 12);
    v12[0] = *((_QWORD *)a2 + 4);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12);
    *(_QWORD *)&mi.rcWork.top = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference((HSTRING_HEADER *)&mi, L"Position", 9u, 8u);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)v12,
                *(HSTRING *)&mi.rcWork.top,
                v7,
                &v11) < 0 )
      v11 = 0LL;
    this[49].x = (int)*(float *)&v11;
    this[49].y = (int)*((float *)&v11 + 1);
    LOBYTE(this[62].x) = 0;
    *(_QWORD *)&mi.rcWork.top = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
  }
  if ( this[59].y )
  {
    v8 = CPenWorkspaceExperienceManager::SizeWindowForRemember((CPenWorkspaceExperienceManager *)&this[-12], 0LL);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4EE,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
  }
  if ( !this[68].x && this[48].x <= 1 && this[48].y <= 1 )
    return 0LL;
  v9 = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)&this[-12]);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4F4,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
