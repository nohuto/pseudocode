/*
 * XREFs of ?CreateInstance@CUndoManager@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698DF830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUndoManager::CreateInstance(CUndoManager *this, struct IUnknown *a2, IID *riid, void **ppv)
{
  *ppv = 0;
  if ( a2 )
    return -2147221232;
  if ( *((_DWORD *)this + 23) )
    return -2147467259;
  return QISearch((char *)this - 4, &`CUndoManager::QueryInterface'::`2'::qit, riid, ppv);
}
