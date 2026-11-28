/*
 * XREFs of ?QueryInterface@CChangeNotify@@UAGJABU_GUID@@PAPAX@Z @ 0x6993AD40
 * Callers:
 *     ?Initialize@FileSystemInterruptSource@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x6993AD60 (-Initialize@FileSystemInterruptSource@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z.c)
 *     ?QueryInterface@CChangeNotify@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB520 (-QueryInterface@CChangeNotify@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CChangeNotify@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB530 (-QueryInterface@CChangeNotify@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CChangeNotify::QueryInterface(CChangeNotify *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CChangeNotify::QueryInterface'::`2'::qit, riid, ppv);
}
