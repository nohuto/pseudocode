/*
 * XREFs of ?_ClearPane@CPreviewMetadataInner@@CGXPAUGMA_ACTIONINFO@@@Z @ 0x69BEB8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AAEXXZ @ 0x69BEB8DA (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AAEXXZ.c)
 */

void __stdcall CPreviewMetadataInner::_ClearPane(CPreviewMetadataInner **a1)
{
  if ( !a1[6] )
    CPreviewMetadataInner::_ClearPaneAndSetDefaults(a1[1]);
}
