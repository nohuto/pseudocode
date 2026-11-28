/*
 * XREFs of ??$MakeAndInitialize@V?$CInspectableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AAPAU?$VectorChangedEventHandler@PAUIInspectable@@@345@PAV?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Details@WRL@Microsoft@@YGJPAPAU?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AAPAU?$VectorChangedEventHandler@PAUIInspectable@@@456@$$QAPAV?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Z @ 0x1021A65A
 * Callers:
 *     ?add_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAU?$VectorChangedEventHandler@PAUIInspectable@@@Collections@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x1021E3A0 (-add_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControl@Internal@_ea_1021E3A0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@WRL@Microsoft@@QAE@XZ @ 0x1021AA3E (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$VectorChangedEventHandler@PAUIConta.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInspectableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *> * &,CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0> *>(
        _DWORD *a1,
        int *a2,
        int *a3)
{
  int *v3; // eax
  int *v4; // esi
  int v5; // edi
  int v6; // edi

  *a1 = 0;
  v3 = (int *)operator new(0x24u);
  v4 = v3;
  if ( !v3 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,FtmBaseEnableIfAgile<1>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,FtmBaseEnableIfAgile<1>>(v3);
  *v4 = (int)&CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::`vftable'{for `Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>'};
  v4[1] = (int)&Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Internal::GitPtr,2>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4[7] = 0;
  v4[8] = 0;
  v6 = *a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(v4 + 7, *a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
    v4 + 8,
    v6 != 0 ? v6 + 28 : 0);
  v5 = (*(int (__thiscall **)(_DWORD, int *, GUID *, _DWORD *))*v4)(
         *(_DWORD *)*v4,
         v4,
         &_GUID_525019b7_f775_5795_9237_6b23381b30a9,
         a1);
  (*(void (__thiscall **)(_DWORD, int *))(*v4 + 8))(*(_DWORD *)(*v4 + 8), v4);
  return v5;
}
