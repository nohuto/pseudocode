/*
 * XREFs of ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGPAUHSTRING__@@W4HostedActivationType@@@Z @ 0x1030EFFC
 * Callers:
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft@@PBGPAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAVWeakRef@12@$$QAPBG$$QAPAUHSTRING__@@$$QAW4HostedActivationType@@@Z @ 0x103070D4 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$?4VCFileOpenPickerUI@@@?$ComPtr@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV?$ComPtr@VCFileOpenPickerUI@@@12@@Z @ 0x103062AB (--$-4VCFileOpenPickerUI@@@-$ComPtr@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@WRL@Mic.c)
 *     ??$Make@VCFileSavePickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileSavePickerUI@@@12@AAVWeakRef@12@@Z @ 0x10306E81 (--$Make@VCFileSavePickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCFi.c)
 *     ??$Make@VCFileSavePickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileSavePickerUIInternal@@@12@AAVWeakRef@12@@Z @ 0x10306ECF (--$Make@VCFileSavePickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$Com.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1030E8C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@@De.c)
 */

int __thiscall CFileSavePickerActivatedEventArgs::RuntimeClassInitialize(int this, int *a2, int a3, HSTRING a4, int a5)
{
  _DWORD *v6; // eax
  _DWORD **v7; // esi
  int v8; // ecx
  int *v9; // eax
  int v10; // esi
  int v12; // [esp-4h] [ebp-1Ch]
  int v13; // [esp+Ch] [ebp-Ch] BYREF
  int v14; // [esp+10h] [ebp-8h] BYREF
  int v15; // [esp+14h] [ebp-4h] BYREF

  v15 = 0;
  if ( a5 == 1 )
  {
    v6 = Microsoft::WRL::Details::Make<CFileSavePickerUIInternal,Microsoft::WRL::WeakRef &>(&v14, &a2);
    if ( *v6 )
      v7 = (_DWORD **)(*v6 + 8);
    else
      v7 = 0;
    *v6 = 0;
    v8 = v14;
    v13 = (int)v7;
    if ( v14 )
    {
      v14 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
      ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v7)(
        **v7,
        v7,
        &_GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b,
        &v15);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  else
  {
    v9 = Microsoft::WRL::Details::Make<CFileSavePickerUI,Microsoft::WRL::WeakRef &>(&v14, &a2);
    Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileOpenPickerUI>::operator=<CFileOpenPickerUI>(
      &v15,
      v9);
    if ( v14 )
    {
      v12 = v14;
      v14 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Release(v12);
    }
  }
  if ( v15 )
  {
    v13 = 2;
    v14 = v15;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)(this + 136));
    v10 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            (_DWORD *)(this + 136),
            (int)&_GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b,
            &v14,
            &v13);
    if ( v10 >= 0 )
    {
      v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
              (HSTRING *)(this + 140),
              (const WCHAR **)&a3,
              v13);
      if ( v10 >= 0 )
        v10 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(this + 144), &a4);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)&a2);
  return v10;
}
