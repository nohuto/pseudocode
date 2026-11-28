/*
 * XREFs of ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Z @ 0x1030EED1
 * Callers:
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAVWeakRef@12@$$QAPBG$$QAW4HostedActivationType@@@Z @ 0x10306F8C (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?4VCFileOpenPickerUI@@@?$ComPtr@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV?$ComPtr@VCFileOpenPickerUI@@@12@@Z @ 0x103062AB (--$-4VCFileOpenPickerUI@@@-$ComPtr@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@WRL@Mic.c)
 *     ??$Make@VCFileOpenPickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileOpenPickerUI@@@12@AAVWeakRef@12@@Z @ 0x10306D4E (--$Make@VCFileOpenPickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCFi.c)
 *     ??$Make@VCFileOpenPickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AAVWeakRef@12@@Z @ 0x10306DEA (--$Make@VCFileOpenPickerUIInternal@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$Com.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1030E8C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@@De.c)
 */

int __thiscall CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize(int this, int a2, int a3, int a4)
{
  _DWORD *v5; // eax
  _DWORD **v6; // esi
  int v7; // ecx
  int *v8; // eax
  int v9; // eax
  int v10; // esi
  int v12; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+14h] [ebp-14h] BYREF
  int v14[3]; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+24h] [ebp-4h]

  v15 = 1;
  v14[0] = 0;
  if ( a4 == 1 )
  {
    v5 = Microsoft::WRL::Details::Make<CFileOpenPickerUIInternal,Microsoft::WRL::WeakRef &>(&v13, &a2);
    LOBYTE(v15) = 2;
    v6 = *v5 != 0 ? (_DWORD **)(*v5 + 8) : 0;
    v12 = (int)v6;
    *v5 = 0;
    LOBYTE(v15) = 4;
    v7 = v13;
    if ( v13 )
    {
      v13 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    if ( v6 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
      ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v6)(
        **v6,
        v6,
        &_GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d,
        v14);
    }
    LOBYTE(v15) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  else
  {
    v8 = Microsoft::WRL::Details::Make<CFileOpenPickerUI,Microsoft::WRL::WeakRef &>(&v13, &a2);
    LOBYTE(v15) = 5;
    Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileOpenPickerUI>::operator=<CFileOpenPickerUI>(
      v14,
      v8);
    LOBYTE(v15) = 1;
    v9 = v13;
    if ( v13 )
    {
      v13 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Release(v9);
    }
  }
  if ( v14[0] )
  {
    v12 = 2;
    v13 = v14[0];
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)(this + 136));
    v10 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            (_DWORD *)(this + 136),
            (int)&_GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d,
            &v13,
            &v12);
    if ( v10 >= 0 )
      v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
              (HSTRING *)(this + 140),
              (const WCHAR **)&a3,
              v12);
  }
  else
  {
    v10 = -2147024882;
  }
  LOBYTE(v15) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
  v15 = -1;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a2);
  return v10;
}
