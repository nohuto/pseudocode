/*
 * XREFs of ??0CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FCE7
 * Callers:
 *     ??$MakeAndInitialize@VCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AAPAUIContact2@345@AAPAUHSTRING__@@AAPAU8@AAPAU8@AAPAU8@AAPAU8@AAPAUIShellItem@@AAPAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YGJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact2@567@AAPAUHSTRING__@@2222AAPAUIShellItem@@AAPAUIContactPreferenceManager@4567@@Z @ 0x1021F1FB (--$MakeAndInitialize@VCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContac.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1021F97D (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal.c)
 */

Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *__thiscall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::CallActionControlItem(
        Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *this)
{
  Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>(this);
  *(_DWORD *)this = &Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  result = this;
  *((_DWORD *)this + 1) = &Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  *((_DWORD *)this + 5) = &Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem'};
  *((_DWORD *)this + 6) = &Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>'};
  *((_DWORD *)this + 17) = &Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::`vftable';
  return result;
}
