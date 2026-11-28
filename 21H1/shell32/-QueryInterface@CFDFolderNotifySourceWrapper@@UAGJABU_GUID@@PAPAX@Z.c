/*
 * XREFs of ?QueryInterface@CFDFolderNotifySourceWrapper@@UAGJABU_GUID@@PAPAX@Z @ 0x69B8CB10
 * Callers:
 *     ?QueryInterface@CFDFolderNotifySourceWrapper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEB90 (-QueryInterface@CFDFolderNotifySourceWrapper@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFDFolderNotifySourceWrapper::QueryInterface(
        CFDFolderNotifySourceWrapper *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CFDFolderNotifySourceWrapper::QueryInterface'::`2'::qit, riid, ppv);
}
