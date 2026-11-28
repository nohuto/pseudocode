/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_2ce4a3ba53d81b3a19cb48473541189e__&_ @ 0x10223644
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_6fb32da7303788c9664d7ed89b20d68e___ @ 0x10223CC4 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactAddress__lambda_6fb32da7303788c966.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_2ce4a3ba53d81b3a19cb48473541189e___ @ 0x10223DFC (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_2ce4a3ba53d81b3a19cb.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_2ce4a3ba53d81b3a19cb48473541189e__&_ @ 0x10223918 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_10223918.c)
 */

int __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_2ce4a3ba53d81b3a19cb48473541189e____(
        int a1,
        int a2)
{
  int v4; // esi
  int v6; // [esp+8h] [ebp-4h] BYREF

  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 24))(*(_DWORD *)(*(_DWORD *)a1 + 24), a1, &v6);
  if ( v4 >= 0 )
  {
    if ( v6 )
      v4 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_2ce4a3ba53d81b3a19cb48473541189e____(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v4;
}
