/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CGHPAVCUnmappedXmlString@@PAX@Z @ 0x69C50730
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECUnmappedXmlString@@UAEPAXI@Z @ 0x69C4C250 (--_ECUnmappedXmlString@@UAEPAXI@Z.c)
 */

int __stdcall CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        CUnmappedXmlString *p,
        void *pData)
{
  if ( p )
    CUnmappedXmlString::`vector deleting destructor'(p, 1);
  return 1;
}
