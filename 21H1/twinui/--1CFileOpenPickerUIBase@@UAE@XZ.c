/*
 * XREFs of ??1CFileOpenPickerUIBase@@UAE@XZ @ 0x10308602
 * Callers:
 *     ??0CFileOpenPickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307B59 (--0CFileOpenPickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileOpenPickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307C57 (--0CFileOpenPickerUIInternal@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??1CFileOpenPickerUIInternal@@UAE@XZ @ 0x10308697 (--1CFileOpenPickerUIInternal@@UAE@XZ.c)
 *     ??_ECFileOpenPickerUI@@UAEPAXI@Z @ 0x10308C30 (--_ECFileOpenPickerUI@@UAEPAXI@Z.c)
 *     ??_ECFileOpenPickerUIBase@@UAEPAXI@Z @ 0x10308C6A (--_ECFileOpenPickerUIBase@@UAEPAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MAE@XZ @ 0x10308026 (--1-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 */

void __thiscall CFileOpenPickerUIBase::~CFileOpenPickerUIBase(CFileOpenPickerUIBase *this)
{
  int v2; // [esp-4h] [ebp-1Ch]

  *(_DWORD *)this = &CFileOpenPickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  *((_DWORD *)this + 1) = &CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink>>'};
  *((_DWORD *)this + 3) = &CFileOpenPickerUIBase::`vftable';
  if ( *((_DWORD *)this + 24) )
  {
    SetThreadpoolWait(*((PTP_WAIT *)this + 24), 0, 0);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 24), 0);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 24));
    *((_DWORD *)this + 24) = 0;
  }
  if ( *((_DWORD *)this + 21) )
  {
    v2 = *((_DWORD *)this + 21);
    *((_DWORD *)this + 21) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v2);
  }
  CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::~CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>((int *)this);
}
