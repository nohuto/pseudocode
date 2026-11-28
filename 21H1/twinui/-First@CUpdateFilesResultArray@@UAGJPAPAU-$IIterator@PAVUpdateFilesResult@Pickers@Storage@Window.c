/*
 * XREFs of ?First@CUpdateFilesResultArray@@UAGJPAPAU?$IIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1032BB50
 * Callers:
 *     <none>
 * Callees:
 *     ??$VectorView_First@PAVUpdateFilesResult@Pickers@Storage@Windows@@@@YGJPAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@PAPAU?$IIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@@123@@Z @ 0x103298AC (--$VectorView_First@PAVUpdateFilesResult@Pickers@Storage@Windows@@@@YGJPAU-$IVectorView@PAVUpdat.c)
 */

int __stdcall CUpdateFilesResultArray::First(int a1, _DWORD *a2)
{
  return VectorView_First<Windows::Storage::Pickers::UpdateFilesResult *>(a1 != 16 ? a1 - 8 : 0, a2);
}
