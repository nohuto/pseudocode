/*
 * XREFs of ??0CUpdateFilesResultArray@@QAE@PAUIObjectArray@@PAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1032A144
 * Callers:
 *     ??$Make@VCUpdateFilesResultArray@@PAUIObjectArray@@PAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCUpdateFilesResultArray@@@12@$$QAPAUIObjectArray@@$$QAPAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x10329487 (--$Make@VCUpdateFilesResultArray@@PAUIObjectArray@@PAV-$CCoSimpleArray@V-$ComPtr@UIStreamedFileD.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVUpdateFilesResult@Pickers@Storage@Windows@@@234@@WRL@Microsoft@@QAE@XZ @ 0x10329C58 (--0-$RuntimeClass@U-$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foun.c)
 */

void *__thiscall CUpdateFilesResultArray::CUpdateFilesResultArray(void *this, int a2, _DWORD *a3)
{
  void *result; // eax

  *(_DWORD *)this = &CThreadRefTaker::`vftable';
  *((_DWORD *)this + 1) = 0;
  SHGetThreadRef((IUnknown **)this + 1);
  Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>((_DWORD *)this + 2);
  *(_DWORD *)this = &CUpdateFilesResultArray::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)this + 2) = &CUpdateFilesResultArray::`vftable'{for `Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>'};
  *((_DWORD *)this + 3) = &CUpdateFilesResultArray::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 4) = &CUpdateFilesResultArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>'};
  *((_DWORD *)this + 7) = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 7);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 8) = *a3;
  *((_DWORD *)this + 10) = a3[2];
  *((_DWORD *)this + 9) = a3[1];
  *((_DWORD *)this + 11) = a3[3];
  result = this;
  *a3 = 0;
  a3[2] = 0;
  a3[1] = 0;
  a3[3] = 0;
  return result;
}
