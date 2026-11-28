/*
 * XREFs of ??$MakeAndInitialize@VVideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AAPAUIContact2@345@AAPAUIContactPreferenceManager@2345@AAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@AAPAI@Details@WRL@Microsoft@@YGJPAPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact2@567@AAPAUIContactPreferenceManager@4567@AAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@7@AAPAI@Z @ 0x102245AA
 * Callers:
 *     ?ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlType@1234@PAUIContact2@234@PAUIContactPreferenceManager@1234@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@4@PAPAUIContactActionControl@1234@PAI@Z @ 0x102258CB (-ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlTyp.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x10224B29 (--0ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact2@345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAI@Z @ 0x10226C28 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAE.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
        _DWORD *a1,
        int *a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **a3,
        int *a4,
        int *a5)
{
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *v7; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *v8; // esi
  int v9; // edi

  *a1 = 0;
  v7 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *)operator new(0x40u);
  v8 = v7;
  if ( !v7 )
    return -2147024882;
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::ContactActionControlBase(v7);
  *(_DWORD *)v8 = &Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  *((_DWORD *)v8 + 1) = &Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  *((_DWORD *)v8 + 5) = &Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)v8 + 6) = &Windows::ApplicationModel::Contacts::Internal::CallContactActionControl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>'};
  v9 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::RuntimeClassInitialize(
         v8,
         *a2,
         *a3,
         *a4,
         *a5);
  if ( v9 >= 0 )
    v9 = (**(int (__thiscall ***)(_DWORD, Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *, GUID *, _DWORD *))v8)(
           **(_DWORD **)v8,
           v8,
           &_GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552,
           a1);
  (*(void (__thiscall **)(_DWORD, Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *))(*(_DWORD *)v8 + 8))(
    *(_DWORD *)(*(_DWORD *)v8 + 8),
    v8);
  return v9;
}
