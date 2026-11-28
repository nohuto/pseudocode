/*
 * XREFs of ?QueryInterface@CDrivesViewCallback@@UAGJABU_GUID@@PAPAX@Z @ 0x69C22F20
 * Callers:
 *     ?QueryInterface@CDrivesViewCallback@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2430 (-QueryInterface@CDrivesViewCallback@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2440 (-QueryInterface@CDrivesViewCallback@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B2450 (-QueryInterface@CDrivesViewCallback@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699B2460 (-QueryInterface@CDrivesViewCallback@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2470 (-QueryInterface@CDrivesViewCallback@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CDrivesViewCallback::QueryInterface(CDrivesViewCallback *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_6982A0A0, riid, ppv);
  return result;
}
