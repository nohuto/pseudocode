/*
 * XREFs of ?Attach@CXmlPropMapCleaner@@QAEXPAUXMLPROP_ITEM@@@Z @ 0x69C4C74F
 * Callers:
 *     ?FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z @ 0x69C4C87F (-FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

void __thiscall CXmlPropMapCleaner::Attach(CXmlPropMapCleaner *this, struct XMLPROP_ITEM *p)
{
  BOOL v2; // ecx

  EnterCriticalSection(&g_xpmcCleaner);
  if ( LODWORD(g_xpmcCleaner.SpinCount)
    || (LODWORD(g_xpmcCleaner.SpinCount) = DPA_Create(15),
        v2 = LODWORD(g_xpmcCleaner.SpinCount) != 0,
        LODWORD(g_xpmcCleaner.SpinCount)) )
  {
    CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)&g_xpmcCleaner.SpinCount, p, v2);
  }
  LeaveCriticalSection(&g_xpmcCleaner);
}
