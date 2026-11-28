/*
 * XREFs of ?GetExtensionListItem@CAppListExtensionItem@@UAGJPAPAUIExtensionListItem@@@Z @ 0x100AB950
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D647F (-OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CAppListExtensionItem::GetExtensionListItem(CAppListExtensionItem *this, struct IExtensionListItem **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 3);
  *a2 = (struct IExtensionListItem *)*((_DWORD *)this + 3);
  return 0;
}
