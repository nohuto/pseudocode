/*
 * XREFs of ??0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021AD8C
 * Callers:
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AAPAUIContact@345@AAPAUIContactsListManager@2345@AAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact@567@AAPAUIContactsListManager@4567@AAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@7@@Z @ 0x1021A765 (--$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 * Callees:
 *     ??0?$RuntimeClass@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1021ABDF (--0-$RuntimeClass@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@WRL@M.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *__thiscall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::ContactDisplayInformation(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this)
{
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *result; // eax

  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(this);
  *(_DWORD *)this = &Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  return result;
}
