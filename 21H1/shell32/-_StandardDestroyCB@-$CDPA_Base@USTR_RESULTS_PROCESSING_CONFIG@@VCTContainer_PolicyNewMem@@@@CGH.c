/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CGHPAUSTR_RESULTS_PROCESSING_CONFIG@@PAX@Z @ 0x69C9E7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GSTR_RESULTS_PROCESSING_CONFIG@@QAEPAXI@Z @ 0x69C9CE33 (--_GSTR_RESULTS_PROCESSING_CONFIG@@QAEPAXI@Z.c)
 */

int __stdcall CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        STR_RESULTS_PROCESSING_CONFIG *p,
        void *pData)
{
  if ( p )
    STR_RESULTS_PROCESSING_CONFIG::`scalar deleting destructor'(p, (unsigned int)p);
  return 1;
}
