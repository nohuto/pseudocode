/*
 * XREFs of ??0?$CVectorIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@QAE@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x10329BA9
 * Callers:
 *     ??$VectorView_First@PAVUpdateFilesResult@Pickers@Storage@Windows@@@@YGJPAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@PAPAU?$IIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@@123@@Z @ 0x103298AC (--$VectorView_First@PAVUpdateFilesResult@Pickers@Storage@Windows@@@@YGJPAU-$IVectorView@PAVUpdat.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClass@U?$IIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10329C21 (--0-$RuntimeClass@U-$IIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Founda.c)
 */

_DWORD *__thiscall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>(
        _DWORD *this,
        int a2)
{
  Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *>>::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *>>();
  this[4] = 0;
  *this = &CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::`vftable'{for `Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *>'};
  this[1] = &CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this[5] = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
