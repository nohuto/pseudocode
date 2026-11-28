/*
 * XREFs of ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact2@345@@Z @ 0x1021E1FB
 * Callers:
 *     ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact2@345@@Z @ 0x1021DFC5 (-_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_81d93441632567f402b16f7ca5f67fb3___ @ 0x1021A36D (IterateOverVector_Windows--ApplicationModel--Contacts--ContactJobInfo__lambda_81d93441632567f402.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  int v3; // esi
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v5; // [esp+8h] [ebp-8h] BYREF
  _DWORD **v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  v3 = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Contacts::IContact2 *, _DWORD ***))(*(_DWORD *)a2 + 64))(
         *(_DWORD *)(*(_DWORD *)a2 + 64),
         a2,
         &v6);
  if ( v3 >= 0 )
  {
    v5 = this;
    v3 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_81d93441632567f402b16f7ca5f67fb3___(
           v6,
           (int)&v5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return v3;
}
