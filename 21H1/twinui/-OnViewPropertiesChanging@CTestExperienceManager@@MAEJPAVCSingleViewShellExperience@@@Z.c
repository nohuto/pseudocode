/*
 * XREFs of ?OnViewPropertiesChanging@CTestExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10241FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z @ 0x1025D9A6 (-SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 */

void *__thiscall CTestExperienceManager::OnViewPropertiesChanging(
        CTestExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v2; // esi
  HMONITOR v3; // edx
  void *v5; // eax
  void *v6; // esi
  void *v7; // [esp+0h] [ebp-58h]
  const char *v8; // [esp+4h] [ebp-54h]
  const char *v9; // [esp+8h] [ebp-50h]
  int v10; // [esp+10h] [ebp-48h]
  struct tagRECT v12; // [esp+1Ch] [ebp-3Ch] BYREF
  tagMONITORINFO mi; // [esp+2Ch] [ebp-2Ch] BYREF
  int retaddr; // [esp+5Ch] [ebp+4h]

  if ( !*((_DWORD *)a2 + 3) )
    return 0;
  v2 = (int)*((float *)a2 + 6);
  v10 = (int)*((float *)a2 + 7);
  v3 = MonitorFromPoint(0LL, 0);
  if ( v3 != (HMONITOR)-1 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24u);
    if ( !GetMonitorInfoW(v3, &mi) )
      return (void *)wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
                       v7,
                       (unsigned int)v8,
                       v9);
    v12.top = (mi.rcWork.bottom - mi.rcWork.top - v10) / 2;
    v12.bottom = v10 + v12.top;
    v12.left = (mi.rcWork.right - mi.rcWork.left - v2) / 2;
    v12.right = v12.left + v2;
    v5 = (void *)CSingleViewShellExperience::SetPosition(a2, &v12);
    v6 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        79,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
        v5,
        (unsigned int)v7,
        v8,
        (int)v9);
      return v6;
    }
    CSingleViewShellExperience::Show((char *)this + 4, 0);
    return 0;
  }
  return (void *)wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
                   v7,
                   (unsigned int)v8,
                   v9);
}
