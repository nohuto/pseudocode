/*
 * XREFs of ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MAE@XZ @ 0x10308026
 * Callers:
 *     ??0CFileOpenPickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307BD3 (--0CFileOpenPickerUIBase@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??1CFileOpenPickerUIBase@@UAE@XZ @ 0x10308602 (--1CFileOpenPickerUIBase@@UAE@XZ.c)
 *     ??_G?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MAEPAXI@Z @ 0x10308AA7 (--_G-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandl.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x100A676D (--1CThreadRefTaker@@UAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x10311997 (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 */

void __thiscall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::~CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>(
        int *this)
{
  int v2; // eax

  *this = (int)&CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  this[1] = (int)&CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink>>'};
  this[3] = (int)&CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::`vftable';
  CByteHashTable::_RemoveCallback((CByteHashTable *)(this + 13), (int)this, 0, 0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 10));
  v2 = this[7];
  if ( v2 )
  {
    this[7] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v2);
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(this + 5);
  CThreadRefTaker::~CThreadRefTaker((CThreadRefTaker *)(this + 3));
}
