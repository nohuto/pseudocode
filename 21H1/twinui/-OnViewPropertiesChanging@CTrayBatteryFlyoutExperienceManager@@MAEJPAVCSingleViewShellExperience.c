/*
 * XREFs of ?OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x102429D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QAEJPAPAUHWND__@@@Z @ 0x10258674 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QAEJPAPAUHWND__@@@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z @ 0x1025D9A6 (-SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z.c)
 */

void *__thiscall CTrayBatteryFlyoutExperienceManager::OnViewPropertiesChanging(
        CBaseTrayFlyoutExperienceManager **this,
        struct CSingleViewShellExperience *a2)
{
  double v3; // st7
  bool v4; // zf
  void *v5; // eax
  void *v6; // esi
  void *v7; // [esp+0h] [ebp-38h]
  const char *v8; // [esp+4h] [ebp-34h]
  const char *v9; // [esp+8h] [ebp-30h]
  HWND hWnd; // [esp+10h] [ebp-28h] BYREF
  struct tagRECT v11; // [esp+14h] [ebp-24h] BYREF
  tagRECT Rect; // [esp+24h] [ebp-14h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  CBaseTrayFlyoutExperienceManager::GetViewWindow(this[1], &hWnd);
  if ( !GetWindowRect(hWnd, &Rect) )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
                     v7,
                     (unsigned int)v8,
                     v9);
  v3 = *((float *)a2 + 6);
  v11.top = Rect.bottom - (int)*((float *)a2 + 7);
  v11.bottom = Rect.bottom;
  v4 = *((_DWORD *)a2 + 3) == 0;
  v11.left = Rect.right - (int)v3;
  v11.right = Rect.right;
  if ( v4 )
    return 0;
  v5 = (void *)CSingleViewShellExperience::SetPosition(a2, &v11);
  v6 = v5;
  if ( (int)v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    92,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
    v5,
    (unsigned int)v7,
    v8,
    (int)v9);
  return v6;
}
