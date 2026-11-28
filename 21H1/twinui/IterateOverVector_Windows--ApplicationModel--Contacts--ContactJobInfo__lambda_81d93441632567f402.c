/*
 * XREFs of IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_81d93441632567f402b16f7ca5f67fb3___ @ 0x1021A36D
 * Callers:
 *     ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact2@345@@Z @ 0x1021E1FB (-_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@Applicatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_81d93441632567f402b16f7ca5f67fb3__&_ @ 0x1021A26D (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 */

int __fastcall IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_81d93441632567f402b16f7ca5f67fb3___(
        _DWORD **a1,
        int a2)
{
  int v4; // esi
  _DWORD **v6; // [esp+Ch] [ebp-8h] BYREF
  int v7; // [esp+10h] [ebp-4h] BYREF

  v7 = 0;
  v6 = a1;
  if ( a1 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*a1)[1])((*a1)[1], a1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_17c1cead_56a3_5d93_abf2_14d34d4b9356,
         &v7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  if ( v4 >= 0 )
    v4 = IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_81d93441632567f402b16f7ca5f67fb3____(
           v7,
           a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v4;
}
