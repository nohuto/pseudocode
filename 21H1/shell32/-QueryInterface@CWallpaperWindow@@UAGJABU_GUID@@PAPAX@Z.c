/*
 * XREFs of ?QueryInterface@CWallpaperWindow@@UAGJABU_GUID@@PAPAX@Z @ 0x69C90570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CWallpaperWindow::QueryInterface(CWallpaperWindow *this, IID *riid, void **ppv)
{
  return QISearch((char *)this - 8, &`CWallpaperWindow::QueryInterface'::`2'::qit, riid, ppv);
}
