/*
 * XREFs of ?AddRef@CQuickLinks@@UAGKXZ @ 0x69973480
 * Callers:
 *     ?AddRef@CFSTransfer@@W3AGKXZ @ 0x699B2090 (-AddRef@CFSTransfer@@W3AGKXZ.c)
 *     ?AddRef@CMenuBand@@W7AGKXZ @ 0x699B20A0 (-AddRef@CMenuBand@@W7AGKXZ.c)
 *     ?AddRef@CToolBand@@WBA@AGKXZ @ 0x699B20B0 (-AddRef@CToolBand@@WBA@AGKXZ.c)
 *     ?AddRef@CQuickLinks@@WBE@AGKXZ @ 0x699B20C0 (-AddRef@CQuickLinks@@WBE@AGKXZ.c)
 *     ?AddRef@CMenuBand@@WBI@AGKXZ @ 0x699B20D0 (-AddRef@CMenuBand@@WBI@AGKXZ.c)
 *     ?AddRef@CMenuBand@@WBM@AGKXZ @ 0x699B20E0 (-AddRef@CMenuBand@@WBM@AGKXZ.c)
 *     ?AddRef@CToolBand@@WM@AGKXZ @ 0x699B20F0 (-AddRef@CToolBand@@WM@AGKXZ.c)
 *     ?AddRef@CISFBand@@WBDI@AGKXZ @ 0x699B46E0 (-AddRef@CISFBand@@WBDI@AGKXZ.c)
 *     ?AddRef@CISFBand@@WBDM@AGKXZ @ 0x699B46F0 (-AddRef@CISFBand@@WBDM@AGKXZ.c)
 *     ?AddRef@CQuickLinks@@WDE@AGKXZ @ 0x699B4700 (-AddRef@CQuickLinks@@WDE@AGKXZ.c)
 *     ?AddRef@CMenuBand@@WDI@AGKXZ @ 0x699B4710 (-AddRef@CMenuBand@@WDI@AGKXZ.c)
 *     ?AddRef@CMenuBand@@WDM@AGKXZ @ 0x699B4720 (-AddRef@CMenuBand@@WDM@AGKXZ.c)
 *     ?AddRef@CQuickLinks@@WEA@AGKXZ @ 0x699B4730 (-AddRef@CQuickLinks@@WEA@AGKXZ.c)
 *     ?AddRef@CQuickLinks@@WEE@AGKXZ @ 0x699B4740 (-AddRef@CQuickLinks@@WEE@AGKXZ.c)
 *     ?AddRef@CISFBand@@WLA@AGKXZ @ 0x699B4750 (-AddRef@CISFBand@@WLA@AGKXZ.c)
 *     ?AddRef@CQuickLinks@@WLE@AGKXZ @ 0x699B4760 (-AddRef@CQuickLinks@@WLE@AGKXZ.c)
 *     ?AddRef@CISFBand@@WLI@AGKXZ @ 0x699B4770 (-AddRef@CISFBand@@WLI@AGKXZ.c)
 *     ?AddRef@CMenuBand@@WEI@AGKXZ @ 0x699B4F70 (-AddRef@CMenuBand@@WEI@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CQuickLinks::AddRef(CQuickLinks *this)
{
  int result; // eax

  result = *((_DWORD *)this + 8) + 1;
  *((_DWORD *)this + 8) = result;
  return result;
}
