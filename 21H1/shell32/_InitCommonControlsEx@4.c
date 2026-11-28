/*
 * XREFs of _InitCommonControlsEx@4 @ 0x69CEE5EA
 * Callers:
 *     ??0CCalendarControl@@QAE@XZ @ 0x69A1FC51 (--0CCalendarControl@@QAE@XZ.c)
 *     ??0CCheckDiskDialog@@AAE@XZ @ 0x69A67E82 (--0CCheckDiskDialog@@AAE@XZ.c)
 *     _LinkWindow_RegisterClass@0 @ 0x69AABF20 (_LinkWindow_RegisterClass@0.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AAEJPAUHWND__@@PAUtagRECT@@@Z @ 0x69B3AC32 (-_CreateEditWindow@CMVPEditControl@@AAEJPAUHWND__@@PAUtagRECT@@@Z.c)
 *     ?AddPages@CSummaryPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69B3F7E0 (-AddPages@CSummaryPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D (-_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AAEXXZ @ 0x69BE7B15 (-_EnableTooltip@CPropertyControlBase@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

BOOL __stdcall InitCommonControlsEx(const INITCOMMONCONTROLSEX *picce)
{
  int (__thiscall *v1)(_DWORD, const INITCOMMONCONTROLSEX *); // esi

  v1 = (int (__thiscall *)(_DWORD, const INITCOMMONCONTROLSEX *))dword_69D43418;
  if ( dword_69D43418 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D43418, "InitCommonControlsEx");
    v1 = (int (__thiscall *)(_DWORD, const INITCOMMONCONTROLSEX *))dword_69D43418;
  }
  if ( v1 )
    return v1(v1, picce);
  else
    return 0;
}
