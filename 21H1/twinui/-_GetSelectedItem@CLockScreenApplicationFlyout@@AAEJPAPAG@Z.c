/*
 * XREFs of ?_GetSelectedItem@CLockScreenApplicationFlyout@@AAEJPAPAG@Z @ 0x102B14D1
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@ABW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAW4LSAF_SELECTION_TYPE@@PAPAG@Z @ 0x102B1C0B (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CLockScreenApplicationFlyout::_GetSelectedItem(
        CLockScreenApplicationFlyout *this,
        unsigned __int16 **a2)
{
  int result; // eax
  unsigned __int16 *v3; // edx
  _WORD *v4; // ecx

  result = -2147023728;
  *a2 = 0;
  v3 = (unsigned __int16 *)*((_DWORD *)this + 12);
  if ( v3 )
  {
    v4 = (_WORD *)*((_DWORD *)this + 12);
    while ( *v4++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(v3, v4 - (v3 + 1), v4 - (v3 + 1), a2);
  }
  return result;
}
