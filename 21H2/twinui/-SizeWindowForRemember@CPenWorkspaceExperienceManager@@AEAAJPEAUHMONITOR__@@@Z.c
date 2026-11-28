/*
 * XREFs of ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x1802183E8
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180216450 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180217FDC (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180084DE0 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180216B44 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18022D840 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForRemember(POINT *this, HMONITOR a2)
{
  HMONITOR v2; // rdi
  HMONITOR v4; // r8
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // edi
  LANGID ThreadUILanguage; // ax
  LONG left; // ecx
  RECT rcMonitor; // [rsp+20h] [rbp-48h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a2;
  if ( !a2 )
    v2 = MonitorFromPoint(this[59], 2u);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v2, &mi) )
  {
    v5 = -2147418113;
    v6 = 2066LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x30, (int)v2, v4);
  rcMonitor = mi.rcMonitor;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    left = rcMonitor.left;
  else
    left = rcMonitor.right - v8;
  this[61].x = left;
  this[61].y = rcMonitor.top;
  this[60].x = v8;
  this[60].y = v8;
  LOBYTE(this[74].x) = 1;
  v5 = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)this);
  if ( v5 < 0 )
  {
    v6 = 2080LL;
    goto LABEL_5;
  }
  return 0LL;
}
