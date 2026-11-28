/*
 * XREFs of ?SetZBand@CSoftLandingExperienceManager@@AAEJXZ @ 0x1024A6F3
 * Callers:
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x102498D0 (-OnViewCloaking@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024A120 (-OnViewUncloaking@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z @ 0x100D7200 (-SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x101E8656 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 */

void *__thiscall CSoftLandingExperienceManager::SetZBand(CSoftLandingExperienceManager *this)
{
  HWND i; // esi
  void *v4; // eax
  void *v5; // esi
  void *v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  if ( !*((_DWORD *)this + 17) )
    return 0;
  v8 = 4;
  if ( !TabletModeHelpers::IsTabletMode() && IsWindow(*((HWND *)this + 71)) )
  {
    for ( i = (HWND)*((_DWORD *)this + 71);
          IsWindow(i) && (GetWindowLongW(i, -16) & 0x40000000) != 0;
          i = (HWND)GetWindowLongW(i, -8) )
    {
      ;
    }
    if ( !GetWindowBand(i, &v8) )
      return (void *)wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                       v6,
                       (unsigned int)v7,
                       (const char *)v8);
  }
  v4 = CSingleViewShellExperience::SetWindowBand((_DWORD **)this + 14, v8);
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1003,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v4,
    (unsigned int)v6,
    v7,
    v8);
  return v5;
}
