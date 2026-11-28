/*
 * XREFs of ?_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@@Z @ 0x102280B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIContact2@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIContact2@Contacts@ApplicationModel@1@@Z @ 0x10222EED (--$ActivateInstance@UIContact2@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_2ce4a3ba53d81b3a19cb48473541189e___ @ 0x10223DFC (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_2ce4a3ba53d81b3a19cb.c)
 *     ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KGJPAUIContact2@345@0@Z @ 0x10227065 (-_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Window.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  int v3; // esi
  int v4; // esi
  int v5; // esi
  Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl *v7; // [esp+Ch] [ebp-2Ch] BYREF
  int v8; // [esp+10h] [ebp-28h] BYREF
  int v9; // [esp+14h] [ebp-24h] BYREF
  int v10; // [esp+18h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-1Ch] BYREF
  int v12; // [esp+30h] [ebp-8h]

  v12 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Contacts.Contact",
    0x2Au,
    0x29u);
  v3 = v12;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
  v4 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Contacts::IContact2>(
         (_DWORD *)this + 14,
         v3,
         (int)a2);
  if ( v4 >= 0 )
  {
    v4 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
           (HSTRING)a2,
           *((_DWORD ***)this + 14));
    if ( v4 >= 0 )
    {
      v9 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      v4 = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Contacts::IContact2 *, int *))(*(_DWORD *)a2 + 44))(
             *(_DWORD *)(*(_DWORD *)a2 + 44),
             a2,
             &v9);
      if ( v4 >= 0 )
      {
        v10 = 0;
        v5 = *((_DWORD *)this + 14);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 44))(*(_DWORD *)(*(_DWORD *)v5 + 44), v5, &v10);
        if ( v4 >= 0 )
        {
          v7 = this;
          v8 = v10;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v8);
          v4 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_2ce4a3ba53d81b3a19cb48473541189e___(
                 v9,
                 (int)&v7);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
  }
  return v4;
}
