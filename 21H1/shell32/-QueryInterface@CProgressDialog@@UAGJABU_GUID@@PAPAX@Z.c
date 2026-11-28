/*
 * XREFs of ?QueryInterface@CProgressDialog@@UAGJABU_GUID@@PAPAX@Z @ 0x69BBFFE0
 * Callers:
 *     ?QueryInterface@CProgressDialog@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AFFC0 (-QueryInterface@CProgressDialog@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AFFD0 (-QueryInterface@CProgressDialog@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AFFE0 (-QueryInterface@CProgressDialog@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AFFF0 (-QueryInterface@CProgressDialog@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B0000 (-QueryInterface@CProgressDialog@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B0010 (-QueryInterface@CProgressDialog@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B0020 (-QueryInterface@CProgressDialog@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CProgressDialog::QueryInterface(CProgressDialog *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DE78, riid, ppv);
}
