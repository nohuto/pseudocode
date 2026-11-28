/*
 * XREFs of ?QueryInterface@CDuiRefThread@@UAGJABU_GUID@@PAPAX@Z @ 0x1035D5C0
 * Callers:
 *     ?QueryInterface@CDuiRefThread@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x101611F0 (-QueryInterface@CDuiRefThread@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDuiRefThread::QueryInterface(CDuiRefThread *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CDuiRefThread::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return CRefThread::QueryInterface(this, riid, ppv);
  return result;
}
