/*
 * XREFs of ?QueryInterface@CStreamWithLayoutType@@UAGJABU_GUID@@PAPAX@Z @ 0x698B8860
 * Callers:
 *     ?_AdjustLayout@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAU2@PA_N@Z @ 0x698B820B (-_AdjustLayout@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAU2@PA_N@Z.c)
 *     ?_GetUIFile@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAGPA_N@Z @ 0x698B847A (-_GetUIFile@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAGPA_N@Z.c)
 *     ?QueryInterface@CStreamWithLayoutType@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ACFB0 (-QueryInterface@CStreamWithLayoutType@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CStreamWithLayoutType::QueryInterface(CStreamWithLayoutType *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CStreamWithLayoutType::QueryInterface'::`2'::qit, riid, ppv);
}
