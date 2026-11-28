/*
 * XREFs of ??$MakeAndInitialize@V?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$IIterator@PAUIInspectable@@@Collections@Foundation@Windows@@PAU?$IIterator@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@345@@Details@WRL@Microsoft@@YGJPAPAU?$IIterator@PAUIInspectable@@@Collections@Foundation@Windows@@$$QAPAU?$IIterator@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@456@@Z @ 0x1021A5C0
 * Callers:
 *     ?First@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAPAU?$IIterator@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1021BAE0 (-First@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@App_ea_1021BAE0.c)
 *     ?First@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAPAU?$IIterator@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10225B00 (-First@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts_ea_10225B00.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$IIterator@PAUIInspectable@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@WRL@Microsoft@@QAE@XZ @ 0x1021AAE2 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$IIterator@PAUIInspectable@@@Collect.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>,Windows::Foundation::Collections::IIterator<IInspectable *>,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> *>(
        _DWORD *a1,
        int *a2)
{
  _DWORD **v4; // eax
  _DWORD **v5; // esi
  int v6; // edi
  int v7; // edi
  _DWORD *v9; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v4 = (_DWORD **)operator new(0x24u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1>>(v4);
  *v5 = &CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`vftable';
  v5[8] = 0;
  v5[1] = &CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`vftable'{for `IWeakReferenceSource'};
  v5[2] = &CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>'};
  v7 = *a2;
  if ( v7 )
  {
    v9 = (_DWORD *)v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
    v9 = v5[8];
    v5[8] = (_DWORD *)v7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  }
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v5)(
         **v5,
         v5,
         &_GUID_44a94f2d_04f8_5091_b336_be7892dd10be,
         a1);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
  return v6;
}
