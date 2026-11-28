/*
 * XREFs of _DPA_Destroy@4 @ 0x103D79A0
 * Callers:
 *     ?Destroy@?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QAEHXZ @ 0x102D7438 (-Destroy@-$CDPA_Base@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@.c)
 *     ?Destroy@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEHXZ @ 0x1030A291 (-Destroy@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QAEHXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x1032349C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     _DPA_Clone@8 @ 0x103D7874 (_DPA_Clone@8.c)
 *     _DPA_DestroyCallback@12 @ 0x103D79F0 (_DPA_DestroyCallback@12.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QAEHXZ @ 0x103EBE3B (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QAEHXZ.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YGJPAX0@Z @ 0x100AB2CC (-CCv6s_HeapFree@@YGJPAX0@Z.c)
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  void *v2; // edx

  if ( !hdpa )
    return 1;
  v2 = (void *)*((_DWORD *)hdpa + 1);
  return (!v2 || (CCv6s_HeapFree(*((void **)hdpa + 2), v2) & 0x80000000) == 0)
      && (CCv6s_HeapFree(*((void **)hdpa + 2), hdpa) & 0x80000000) == 0;
}
