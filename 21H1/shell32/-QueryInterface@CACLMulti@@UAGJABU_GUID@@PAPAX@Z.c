/*
 * XREFs of ?QueryInterface@CACLMulti@@UAGJABU_GUID@@PAPAX@Z @ 0x69B88010
 * Callers:
 *     ?QueryInterface@CACLMulti@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEB10 (-QueryInterface@CACLMulti@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CACLMulti@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AEB20 (-QueryInterface@CACLMulti@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AEB30 (-QueryInterface@CACLMulti@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AEB40 (-QueryInterface@CACLMulti@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACLMulti::QueryInterface(CACLMulti *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DB78, riid, ppv);
}
