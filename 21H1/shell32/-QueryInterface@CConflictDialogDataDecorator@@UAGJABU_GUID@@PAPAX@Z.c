/*
 * XREFs of ?QueryInterface@CConflictDialogDataDecorator@@UAGJABU_GUID@@PAPAX@Z @ 0x69C31960
 * Callers:
 *     ?QueryInterface@CConflictDialogDataDecorator@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2570 (-QueryInterface@CConflictDialogDataDecorator@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CConflictDialogDataDecorator::QueryInterface(
        CConflictDialogDataDecorator *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CConflictDialogDataDecorator::QueryInterface'::`2'::s_rgQitab, riid, ppv);
}
