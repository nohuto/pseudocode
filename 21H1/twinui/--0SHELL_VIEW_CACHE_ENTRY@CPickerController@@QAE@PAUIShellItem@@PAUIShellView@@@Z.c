/*
 * XREFs of ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QAE@PAUIShellItem@@PAUIShellView@@@Z @ 0x10322AC9
 * Callers:
 *     ?GetCachedView@CPickerController@@UAGJPAUIShellItem@@PAPAUIShellView@@@Z @ 0x103239A0 (-GetCachedView@CPickerController@@UAGJPAUIShellItem@@PAPAUIShellView@@@Z.c)
 *     ?InvalidateLocation@CPickerController@@UAGJPAUIShellItem@@@Z @ 0x10324CB0 (-InvalidateLocation@CPickerController@@UAGJPAUIShellItem@@@Z.c)
 *     ?SetCachedView@CPickerController@@UAGJPAUIShellItem@@PAUIShellView@@@Z @ 0x10325F50 (-SetCachedView@CPickerController@@UAGJPAUIShellItem@@PAUIShellView@@@Z.c)
 *     ?v_GetCorrespondingShellView@CPickerController@@MAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@PA_NPAPAUIShellView@@@Z @ 0x10328940 (-v_GetCorrespondingShellView@CPickerController@@MAEJPAUIShellItem@@PBU_ITEMIDLIST_ABSOLUTE@@PA_N.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

CPickerController::SHELL_VIEW_CACHE_ENTRY *__thiscall CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this,
        struct IShellItem *a2,
        struct IShellView *a3)
{
  *(_DWORD *)this = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this);
  *((_DWORD *)this + 1) = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 1);
  *((_BYTE *)this + 8) = 0;
  return this;
}
