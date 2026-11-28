/*
 * XREFs of ??0CExtensionListItem@@QAE@XZ @ 0x103DA7C4
 * Callers:
 *     ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionListItem@@@12@XZ @ 0x103D9DD8 (--$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCExtensionListItem@@@12@X.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@WRL@Microsoft@@QAE@XZ @ 0x103DA703 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtensionListItem@@UIExtensionListIt.c)
 */

CExtensionListItem *__thiscall CExtensionListItem::CExtensionListItem(CExtensionListItem *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>(this);
  *(_DWORD *)this = &CExtensionListItem::`vftable';
  *((_DWORD *)this + 1) = &CExtensionListItem::`vftable'{for `IExtensionListItemInternal'};
  *((_DWORD *)this + 2) = &CExtensionListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithPropertyStore>'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 7);
  return this;
}
