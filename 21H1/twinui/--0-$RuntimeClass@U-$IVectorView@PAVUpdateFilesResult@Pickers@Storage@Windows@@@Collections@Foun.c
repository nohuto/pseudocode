/*
 * XREFs of ??0?$RuntimeClass@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVUpdateFilesResult@Pickers@Storage@Windows@@@234@@WRL@Microsoft@@QAE@XZ @ 0x10329C58
 * Callers:
 *     ??0CUpdateFilesResultArray@@QAE@PAUIObjectArray@@PAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1032A144 (--0CUpdateFilesResultArray@@QAE@PAUIObjectArray@@PAV-$CCoSimpleArray@V-$ComPtr@UIStreamedFileDat.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>(
        _DWORD *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[4] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>::`vftable';
  this[1] = &CUpdateFilesResultArray::`vftable'{for `IWeakReferenceSource'};
  this[2] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
