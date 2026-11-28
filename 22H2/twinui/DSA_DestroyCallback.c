/*
 * XREFs of DSA_DestroyCallback @ 0x180405120
 * Callers:
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x1802FA6C0 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802FF700 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x180405148 (DSA_EnumCallback.c)
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  if ( pfnCB )
    DSA_EnumCallback(hdsa, pfnCB, pData);
  DSA_Destroy(hdsa);
}
