/*
 * XREFs of IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_6fb32da7303788c9664d7ed89b20d68e___ @ 0x10223CC4
 * Callers:
 *     ?_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@@Z @ 0x102281B0 (-_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@U?$IIterable@PAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10222F89 (--$As@U-$IIterable@PAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@.c)
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_2ce4a3ba53d81b3a19cb48473541189e__&_ @ 0x10223644 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_10223644.c)
 */

int __fastcall IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_6fb32da7303788c9664d7ed89b20d68e___(
        int a1,
        int a2)
{
  int v3; // esi
  int v5; // [esp+8h] [ebp-8h] BYREF
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v5 = 0;
  v6 = a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v6);
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactAddress *>>(
         &v6,
         &v5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  if ( v3 >= 0 )
    v3 = IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_2ce4a3ba53d81b3a19cb48473541189e____(
           v5,
           a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v3;
}
