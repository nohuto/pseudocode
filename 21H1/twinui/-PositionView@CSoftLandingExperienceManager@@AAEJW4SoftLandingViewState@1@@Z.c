/*
 * XREFs of ?PositionView@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z @ 0x1024A1C5
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249980 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z @ 0x1025D9A6 (-SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z.c)
 */

int __thiscall CSoftLandingExperienceManager::PositionView(int this, unsigned int a2)
{
  unsigned int v2; // eax
  HMONITOR v3; // edx
  double v5; // st7
  void *v6; // eax
  void *v7; // esi
  void *v8; // [esp+0h] [ebp-50h]
  const char *v9; // [esp+4h] [ebp-4Ch]
  const char *v10; // [esp+8h] [ebp-48h]
  struct tagRECT rcWork; // [esp+14h] [ebp-3Ch] BYREF
  tagMONITORINFO mi; // [esp+24h] [ebp-2Ch] BYREF
  int retaddr; // [esp+54h] [ebp+4h]

  v2 = *(_DWORD *)(this + 216);
  if ( v2 == a2 && v2 > 1 )
    return 0;
  v3 = MonitorFromPoint(0LL, 1u);
  if ( v3 == (HMONITOR)-1 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v8,
             (unsigned int)v9,
             v10);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24u);
  if ( !GetMonitorInfoW(v3, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v8,
             (unsigned int)v9,
             v10);
  rcWork = mi.rcWork;
  if ( a2 < 2 )
  {
    v5 = *(float *)(this + 240);
    rcWork.top = (int)*(float *)(this + 244);
    rcWork.left = (int)v5;
    rcWork.bottom = rcWork.top + (int)*(float *)(this + 84);
    rcWork.right = (int)v5 + (int)*(float *)(this + 80);
  }
  if ( a2 == 2 )
    return 0;
  v6 = (void *)CSingleViewShellExperience::SetPosition((CSingleViewShellExperience *)(this + 56), &rcWork);
  v7 = v6;
  if ( (int)v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    974,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v6,
    (unsigned int)v8,
    v9,
    (int)v10);
  return (int)v7;
}
