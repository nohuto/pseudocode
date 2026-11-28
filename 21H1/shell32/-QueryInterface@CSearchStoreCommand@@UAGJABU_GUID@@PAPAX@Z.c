/*
 * XREFs of ?QueryInterface@CSearchStoreCommand@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B0F0
 * Callers:
 *     ?QueryInterface@CSearchStoreCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA7B0 (-QueryInterface@CSearchStoreCommand@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSearchStoreCommand@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AA7C0 (-QueryInterface@CSearchStoreCommand@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?Create_SearchStoreCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HABU_GUID@@PAPAX@Z @ 0x69A97DF8 (-Create_SearchStoreCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CSearchStoreCommand::QueryInterface(CSearchStoreCommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CSearchStoreCommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_6981CF58, riid, ppv);
  return result;
}
