/*
 * XREFs of _DPA_DestroyCallback@12 @ 0x103D79F0
 * Callers:
 *     ??1CAutoplayUIManager@@QAE@XZ @ 0x100A18F4 (--1CAutoplayUIManager@@QAE@XZ.c)
 *     ?Destroy@?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QAEHXZ @ 0x102D7438 (-Destroy@-$CDPA_Base@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@.c)
 *     ?ShutdownServices@CImmersiveMonitorManager@@EAGJPAUIProfferService@@@Z @ 0x102D82B0 (-ShutdownServices@CImmersiveMonitorManager@@EAGJPAUIProfferService@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEHXZ @ 0x1030A291 (-Destroy@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QAEHXZ.c)
 *     ??1CFilterCondition@@AAE@XZ @ 0x10322B5D (--1CFilterCondition@@AAE@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x1032349C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 * Callees:
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 *     _DPA_Destroy@4 @ 0x103D79A0 (_DPA_Destroy@4.c)
 */

void __stdcall DPA_DestroyCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  DPA_EnumCallback(hdpa, pfnCB, pData);
  DPA_Destroy(hdpa);
}
