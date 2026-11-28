/*
 * XREFs of ?_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AAEHXZ @ 0x69B25515
 * Callers:
 *     ?_OverlayWindowProcedure@COperationStatusTileRateChart@@AAE_NPAUHWND__@@IIJPAJ@Z @ 0x69B2857D (-_OverlayWindowProcedure@COperationStatusTileRateChart@@AAE_NPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?DUI_GetElementExtent@@YG?AUtagSIZE@@PAVElement@DirectUI@@@Z @ 0x69CF1E0B (-DUI_GetElementExtent@@YG-AUtagSIZE@@PAVElement@DirectUI@@@Z.c)
 */

int __usercall COperationStatusTileRateChart::_GetPrintOverlayXOffset@<eax>(
        DirectUI::Element **this@<ecx>,
        struct DirectUI::Element *a2@<ebx>)
{
  int v2; // esi
  DirectUI::Element *Parent; // eax
  DirectUI::Element *v4; // eax
  DirectUI::Element *v5; // eax
  LONG cx; // ebx
  int *v8; // [esp-4h] [ebp-20h]
  int *v9; // [esp-4h] [ebp-20h]
  int *v10; // [esp+0h] [ebp-1Ch]
  int *v11; // [esp+0h] [ebp-1Ch]
  int v12; // [esp+10h] [ebp-Ch] BYREF
  int v13; // [esp+14h] [ebp-8h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 16) && *((_BYTE *)this + 144) )
  {
    Parent = DirectUI::Element::GetParent(this[1]);
    v4 = DirectUI::Element::GetParent(Parent);
    v5 = DirectUI::Element::GetParent(v4);
    DirectUI::Element::GetParent(v5);
    cx = DUI_GetElementExtent(a2).cx;
    v13 = 96;
    SHLogicalToPhysicalDPI(&v13, 0, v8, v10);
    v12 = (int)((double)(cx
                       - (395.0 * ((double)v13 / 96.0) > (double)(int)(395.0 * ((double)v13 / 96.0)))
                       - (int)(395.0 * ((double)v13 / 96.0)))
              / ((double)v13
               / 96.0)
              + 0.5);
    SHLogicalToPhysicalDPI(&v12, 0, v9, v11);
    return v12 - ((v12 & 1) == 0) - 1;
  }
  return v2;
}
