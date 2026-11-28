/*
 * XREFs of ?Release@CMenuBand@@UAGKXZ @ 0x698CED80
 * Callers:
 *     ?Release@CQuickLinks@@W7AGKXZ @ 0x699B48E0 (-Release@CQuickLinks@@W7AGKXZ.c)
 *     ?Release@CMenuBand@@WBA@AGKXZ @ 0x699B48F0 (-Release@CMenuBand@@WBA@AGKXZ.c)
 *     ?Release@CISFBand@@WBDI@AGKXZ @ 0x699B4900 (-Release@CISFBand@@WBDI@AGKXZ.c)
 *     ?Release@CISFBand@@WBDM@AGKXZ @ 0x699B4910 (-Release@CISFBand@@WBDM@AGKXZ.c)
 *     ?Release@CMenuBand@@WBE@AGKXZ @ 0x699B4920 (-Release@CMenuBand@@WBE@AGKXZ.c)
 *     ?Release@CMenuBand@@WBI@AGKXZ @ 0x699B4930 (-Release@CMenuBand@@WBI@AGKXZ.c)
 *     ?Release@CMenuBand@@WBM@AGKXZ @ 0x699B4940 (-Release@CMenuBand@@WBM@AGKXZ.c)
 *     ?Release@CQuickLinks@@WDE@AGKXZ @ 0x699B4950 (-Release@CQuickLinks@@WDE@AGKXZ.c)
 *     ?Release@CQuickLinks@@WDI@AGKXZ @ 0x699B4960 (-Release@CQuickLinks@@WDI@AGKXZ.c)
 *     ?Release@CQuickLinks@@WDM@AGKXZ @ 0x699B4970 (-Release@CQuickLinks@@WDM@AGKXZ.c)
 *     ?Release@CISFBand@@WEA@AGKXZ @ 0x699B4980 (-Release@CISFBand@@WEA@AGKXZ.c)
 *     ?Release@CQuickLinks@@WEE@AGKXZ @ 0x699B4990 (-Release@CQuickLinks@@WEE@AGKXZ.c)
 *     ?Release@CISFBand@@WLA@AGKXZ @ 0x699B49A0 (-Release@CISFBand@@WLA@AGKXZ.c)
 *     ?Release@CISFBand@@WLE@AGKXZ @ 0x699B49B0 (-Release@CISFBand@@WLE@AGKXZ.c)
 *     ?Release@CISFBand@@WLI@AGKXZ @ 0x699B49C0 (-Release@CISFBand@@WLI@AGKXZ.c)
 *     ?Release@CQuickLinks@@WM@AGKXZ @ 0x699B49D0 (-Release@CQuickLinks@@WM@AGKXZ.c)
 *     ?Release@CMenuBand@@WEI@AGKXZ @ 0x699B5060 (-Release@CMenuBand@@WEI@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMenuBand::Release(CMenuBand *this)
{
  return CToolBand::Release(this);
}
