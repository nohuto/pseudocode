/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CGHPAVCUnmappedXmlAttrib@@PAX@Z @ 0x69C50710
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCUnmappedXmlAttrib@@UAEPAXI@Z @ 0x69C4C0C0 (--_GCUnmappedXmlAttrib@@UAEPAXI@Z.c)
 */

int __stdcall CDPA_Base<CUnmappedXmlAttrib,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        CUnmappedXmlAttrib *p,
        void *pData)
{
  if ( p )
    CUnmappedXmlAttrib::`scalar deleting destructor'(p, 1);
  return 1;
}
