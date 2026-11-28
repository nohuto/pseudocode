/*
 * XREFs of ?SetSite@CToolBand@@UAGJPAUIUnknown@@@Z @ 0x698D09E0
 * Callers:
 *     ?SetSite@CMenuBand@@UAGJPAUIUnknown@@@Z @ 0x698D0870 (-SetSite@CMenuBand@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetSite@CISFBand@@UAGJPAUIUnknown@@@Z @ 0x69CCF6C0 (-SetSite@CISFBand@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CToolBand::SetSite(CToolBand *this, IUnknown *punk)
{
  if ( punk != *((IUnknown **)this + 1) )
  {
    IUnknown_Set((IUnknown **)this + 1, punk);
    IUnknown_GetWindow(*((IUnknown **)this + 1), (HWND *)this + 10);
  }
  return 0;
}
