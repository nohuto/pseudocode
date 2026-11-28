/*
 * XREFs of ?Initialize@CLockScreenApplicationFlyout@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@_NPBG@Z @ 0x102B1042
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@ABW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAW4LSAF_SELECTION_TYPE@@PAPAG@Z @ 0x102B1C0B (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

signed int __thiscall CLockScreenApplicationFlyout::Initialize(int this, int a2, char a3, unsigned __int16 *a4)
{
  int v4; // edx
  unsigned int v6; // kr00_4

  v4 = 0;
  *(_DWORD *)(this + 584) = a2;
  *(_BYTE *)(this + 60) = a3;
  if ( a4 )
  {
    v6 = wcslen(a4);
    return _AllocStringWorker<CTCoAllocPolicy>(a4, v6, v6, (unsigned __int16 **)(this + 56));
  }
  return v4;
}
