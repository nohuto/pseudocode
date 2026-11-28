/*
 * XREFs of ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C9D2DF
 * Callers:
 *     ??1COpenSearchLocationCreator@@QAE@XZ @ 0x69C9CD00 (--1COpenSearchLocationCreator@@QAE@XZ.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9DD32 (-_InitializeLocation@COpenSearchLocationCreator@@AAEJXZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

BOOL __thiscall CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(*this, CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
