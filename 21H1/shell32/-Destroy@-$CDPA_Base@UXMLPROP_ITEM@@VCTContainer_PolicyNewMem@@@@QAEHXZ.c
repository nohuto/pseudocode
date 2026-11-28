/*
 * XREFs of ?Destroy@?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C4C7CF
 * Callers:
 *     ??1CXmlPropMapCleaner@@QAE@XZ @ 0x69963A7D (--1CXmlPropMapCleaner@@QAE@XZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

BOOL __thiscall CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(*this, CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
