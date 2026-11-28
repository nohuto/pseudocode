/*
 * XREFs of ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@@Z @ 0x10228030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIContact2@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIContact2@Contacts@ApplicationModel@1@@Z @ 0x10222EED (--$ActivateInstance@UIContact2@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KGJPAUIContact2@345@0@Z @ 0x10226FD2 (-_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationMode.c)
 *     ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KGJPAUIContact2@345@0@Z @ 0x10227065 (-_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_CopyContactPhones@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KGJPAUIContact2@345@0@Z @ 0x102273C6 (-_CopyContactPhones@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KGJPAUI.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  int v3; // esi
  int result; // eax
  HSTRING_HEADER hstringHeader; // [esp+Ch] [ebp-1Ch] BYREF
  int v6; // [esp+20h] [ebp-8h]

  v6 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Contacts.Contact",
    0x2Au,
    0x29u);
  v3 = v6;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
  result = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Contacts::IContact2>(
             (_DWORD *)this + 14,
             v3,
             (int)a2);
  if ( result >= 0 )
  {
    result = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
               (HSTRING)a2,
               *((_DWORD ***)this + 14));
    if ( result >= 0 )
    {
      result = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactPhones(
                 (int)a2,
                 *((_DWORD *)this + 14));
      if ( result >= 0 )
        return Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactConnectedServiceAccounts(
                 (int)a2,
                 *((_DWORD *)this + 14));
    }
  }
  return result;
}
