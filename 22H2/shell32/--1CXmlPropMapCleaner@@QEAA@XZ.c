/*
 * XREFs of ??1CXmlPropMapCleaner@@QEAA@XZ @ 0x1800B8554
 * Callers:
 *     _dynamic_atexit_destructor_for__g_xpmcCleaner__ @ 0x180162D50 (_dynamic_atexit_destructor_for__g_xpmcCleaner__.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CXmlPropMapCleaner::~CXmlPropMapCleaner(CXmlPropMapCleaner *this)
{
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    hdpa = 0LL;
    DPA_Destroy(0LL);
    hdpa = 0LL;
  }
  DeleteCriticalSection(&g_xpmcCleaner);
}
