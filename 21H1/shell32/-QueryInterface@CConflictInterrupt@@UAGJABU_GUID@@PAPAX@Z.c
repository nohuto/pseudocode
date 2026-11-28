/*
 * XREFs of ?QueryInterface@CConflictInterrupt@@UAGJABU_GUID@@PAPAX@Z @ 0x69BD2EA0
 * Callers:
 *     ?QueryInterface@CConflictInterrupt@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B1010 (-QueryInterface@CConflictInterrupt@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CConflictInterrupt@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B1020 (-QueryInterface@CConflictInterrupt@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CConflictInterrupt::QueryInterface(CConflictInterrupt *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CConflictInterrupt::QueryInterface'::`2'::qit, riid, ppv);
}
