/*
 * XREFs of ??$VectorView_First@PAVUpdateFilesResult@Pickers@Storage@Windows@@@@YGJPAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@PAPAU?$IIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@@123@@Z @ 0x103298AC
 * Callers:
 *     ?First@CUpdateFilesResultArray@@UAGJPAPAU?$IIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1032BB50 (-First@CUpdateFilesResultArray@@UAGJPAPAU-$IIterator@PAVUpdateFilesResult@Pickers@Storage@Window.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$CVectorIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@QAE@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x10329BA9 (--0-$CVectorIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@U-$IVectorView@PAVUpdateFiles.c)
 */

int __fastcall VectorView_First<Windows::Storage::Pickers::UpdateFilesResult *>(int a1, _DWORD *a2)
{
  _DWORD **updated; // eax
  _DWORD **v5; // edi
  int v6; // ebx

  *a2 = 0;
  if ( !operator new(0x18u) )
    return -2147024882;
  updated = (_DWORD **)CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>(a1);
  v5 = updated;
  if ( !updated )
    return -2147024882;
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**updated)(
         **updated,
         updated,
         &_GUID_081d7f8f_3ea9_50ee_a46b_2a74e2727fbc,
         a2);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
  return v6;
}
