/*
 * XREFs of ?_IsEventHandlerInList@@YGHPBGABV?$CDPACoTaskMem@G@@@Z @ 0x69B53304
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51DC1 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __fastcall _IsEventHandlerInList(const WCHAR *a1, HDPA *a2)
{
  int v2; // esi
  int v4; // edi
  const WCHAR *Ptr; // eax
  INT_PTR v7; // [esp-4h] [ebp-14h]

  v2 = 0;
  v4 = 0;
  do
  {
    if ( v4 >= CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(a2) )
      break;
    LODWORD(v7) = v4;
    Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*a2, v7);
    if ( CompareStringOrdinal(a1, -1, Ptr, -1, 1) == 2 )
      v2 = 1;
    ++v4;
  }
  while ( !v2 );
  return v2;
}
