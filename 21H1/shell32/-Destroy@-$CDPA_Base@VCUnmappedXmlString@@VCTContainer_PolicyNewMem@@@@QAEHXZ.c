/*
 * XREFs of ?Destroy@?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C4C827
 * Callers:
 *     ??1CXmlElement@@UAE@XZ @ 0x69C4BF1B (--1CXmlElement@@UAE@XZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

BOOL __thiscall CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(*this, CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
