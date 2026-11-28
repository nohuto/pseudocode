/*
 * XREFs of ??0ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FE8F
 * Callers:
 *     ??$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AAPAUIContact2@345@AAPAUHSTRING__@@AAPAU8@PAU8@AAPAU8@AAPAU8@AAPAUIShellItem@@AAPAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YGJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact2@567@AAPAUHSTRING__@@2$$QAPAU9@22AAPAUIShellItem@@AAPAUIContactPreferenceManager@4567@@Z @ 0x1021F596 (--$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1021F97D (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal.c)
 */

Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *__thiscall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::ViewContactActionControlItem(
        Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *this)
{
  Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>(this);
  *(_DWORD *)this = &Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  result = this;
  *((_DWORD *)this + 1) = &Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  *((_DWORD *)this + 5) = &Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem'};
  *((_DWORD *)this + 6) = &Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>'};
  *((_DWORD *)this + 17) = &Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::`vftable';
  return result;
}
