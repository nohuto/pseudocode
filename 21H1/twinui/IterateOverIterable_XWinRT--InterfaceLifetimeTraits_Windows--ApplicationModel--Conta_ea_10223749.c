/*
 * XREFs of IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_32789028606f5fd33b3aa869b42ffe08__&_ @ 0x10223749
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_32789028606f5fd33b3aa869b42ffe08___ @ 0x10223DAE (IterateOverVector_Windows--ApplicationModel--Contacts--ContactConnectedServiceAccount__lambda_32.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_32789028606f5fd33b3aa869b42ffe08__&_ @ 0x10223A86 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_10223A86.c)
 */

int __fastcall IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_32789028606f5fd33b3aa869b42ffe08____(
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
      v4 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_32789028606f5fd33b3aa869b42ffe08____(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v4;
}
