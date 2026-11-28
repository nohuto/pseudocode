/*
 * XREFs of ?OnDPIChanged@CPropertyControlBase@@UAGJXZ @ 0x69BE7870
 * Callers:
 *     ?OnDPIChanged@CIconListControl@@UAGJXZ @ 0x69B0D800 (-OnDPIChanged@CIconListControl@@UAGJXZ.c)
 *     ?OnDPIChanged@CPinPropertyControl@@EAGJXZ @ 0x69BB1470 (-OnDPIChanged@CPinPropertyControl@@EAGJXZ.c)
 * Callees:
 *     ?_OnBaseThemeChanged@CPropertyControlBase@@AAEXPAUHWND__@@@Z @ 0x69BE83C1 (-_OnBaseThemeChanged@CPropertyControlBase@@AAEXPAUHWND__@@@Z.c)
 */

int __stdcall CPropertyControlBase::OnDPIChanged(CPropertyControlBase *this)
{
  CPropertyControlBase::_OnBaseThemeChanged((CPropertyControlBase *)((char *)this - 36), *((HWND *)this + 5));
  if ( *((_DWORD *)this + 24) )
  {
    DeleteObject(*((HGDIOBJ *)this + 24));
    *((_DWORD *)this + 24) = 0;
  }
  return 0;
}
