/*
 * XREFs of ?_LoadState@CBackPropSheetPage@@IAEJXZ @ 0x69C9447E
 * Callers:
 *     ?Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C93270 (-Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69C93670 (-Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_LoadDesktopOptionsState@CBackPropSheetPage@@IAEJXZ @ 0x69C94211 (-_LoadDesktopOptionsState@CBackPropSheetPage@@IAEJXZ.c)
 *     ?_LoadIconState@CBackPropSheetPage@@IAEJXZ @ 0x69C9439C (-_LoadIconState@CBackPropSheetPage@@IAEJXZ.c)
 */

int __thiscall CBackPropSheetPage::_LoadState(CBackPropSheetPage *this)
{
  int result; // eax

  result = 0;
  if ( !*((_DWORD *)this + 1357) )
  {
    result = CBackPropSheetPage::_LoadIconState(this);
    if ( result >= 0 )
    {
      result = CBackPropSheetPage::_LoadDesktopOptionsState(this);
      if ( result >= 0 )
        *((_DWORD *)this + 1357) = 1;
    }
  }
  return result;
}
