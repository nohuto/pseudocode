/*
 * XREFs of ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@@Z @ 0x1025458B
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102531B0 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102541B5 (-ShowRemember@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102536DB (-PositionWindowCore@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     InitDPI @ 0x103E1199 (InitDPI.c)
 */

int __thiscall CPenWorkspaceExperienceManager::SizeWindowForRemember(
        CPenWorkspaceExperienceManager *this,
        HMONITOR hMonitor)
{
  HMONITOR v3; // esi
  int v4; // esi
  int v5; // edx
  int v7; // eax
  LANGID ThreadUILanguage; // ax
  LONG v9; // eax
  int v10; // eax
  unsigned int v11; // [esp+0h] [ebp-60h]
  const char *v12; // [esp+4h] [ebp-5Ch]
  int v13; // [esp+8h] [ebp-58h]
  LONG left; // [esp+10h] [ebp-50h]
  LONG top; // [esp+14h] [ebp-4Ch]
  LONG right; // [esp+18h] [ebp-48h]
  _BYTE v17[4]; // [esp+20h] [ebp-40h] BYREF
  int nNumerator; // [esp+24h] [ebp-3Ch] BYREF
  tagMONITORINFO mi; // [esp+28h] [ebp-38h] BYREF
  int v20; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v3 = hMonitor;
  if ( !hMonitor )
    v3 = MonitorFromPoint(*(POINT *)((char *)this + 332), 2u);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24u);
  if ( !GetMonitorInfoW(v3, &mi) )
  {
    v4 = -2147418113;
    v5 = 2066;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (void *)v4,
      v11,
      v12,
      v13);
    return v4;
  }
  v20 = 0;
  if ( v3 && (int)GetDpiForMonitor(v3, 0, &nNumerator, v17) >= 0 )
  {
    v7 = nNumerator;
  }
  else
  {
    InitDPI();
    v7 = dword_1043B940;
  }
  v20 = -1;
  nNumerator = MulDiv(48, v7, 96);
  left = mi.rcMonitor.left;
  top = mi.rcMonitor.top;
  right = mi.rcMonitor.right;
  ThreadUILanguage = GetThreadUILanguage();
  if ( IsBiDiLocale((void *)ThreadUILanguage) )
    v9 = left;
  else
    v9 = right - nNumerator;
  *((_DWORD *)this + 87) = v9;
  *((_DWORD *)this + 88) = top;
  v10 = nNumerator;
  *((_DWORD *)this + 85) = nNumerator;
  *((_DWORD *)this + 86) = v10;
  *((_BYTE *)this + 428) = 1;
  v4 = (int)CPenWorkspaceExperienceManager::PositionWindowCore(this);
  if ( v4 < 0 )
  {
    v5 = 2080;
    goto LABEL_5;
  }
  return 0;
}
