/*
 * XREFs of ?QueryInterface@CDiscretionaryShareUser@@UAGJABU_GUID@@PAPAX@Z @ 0x69C4DF70
 * Callers:
 *     ?QueryInterface@CDiscretionaryShareUser@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2A00 (-QueryInterface@CDiscretionaryShareUser@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDiscretionaryShareUser@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2A10 (-QueryInterface@CDiscretionaryShareUser@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDiscretionaryShareUser::QueryInterface(CDiscretionaryShareUser *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CDiscretionaryShareUser::QueryInterface'::`2'::qit, riid, ppv);
}
