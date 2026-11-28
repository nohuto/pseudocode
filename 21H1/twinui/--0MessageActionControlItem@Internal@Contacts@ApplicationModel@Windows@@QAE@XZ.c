/*
 * XREFs of ??0MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FDFF
 * Callers:
 *     ??$MakeAndInitialize@VMessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AAPAUIContact2@345@AAPAUHSTRING__@@AAPAU8@AAPAU8@AAPAU8@AAPAU8@AAPAUIShellItem@@AAPAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YGJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact2@567@AAPAUHSTRING__@@2222AAPAUIShellItem@@AAPAUIContactPreferenceManager@4567@@Z @ 0x1021F3B6 (--$MakeAndInitialize@VMessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1021F97D (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal.c)
 */

Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem *__thiscall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::MessageActionControlItem(
        Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem *this)
{
  Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>(this);
  *(_DWORD *)this = &Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  result = this;
  *((_DWORD *)this + 1) = &Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  *((_DWORD *)this + 5) = &Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem'};
  *((_DWORD *)this + 6) = &Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>'};
  *((_DWORD *)this + 17) = &Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::`vftable';
  return result;
}
