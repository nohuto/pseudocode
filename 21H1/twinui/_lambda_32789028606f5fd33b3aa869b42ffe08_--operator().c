/*
 * XREFs of _lambda_32789028606f5fd33b3aa869b42ffe08_::operator() @ 0x10224E93
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_32789028606f5fd33b3aa869b42ffe08__&_ @ 0x10223A86 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_10223A86.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_32789028606f5fd33b3aa869b42ffe08_::operator()(_DWORD *this, int a2, int a3)
{
  int v4; // esi
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, int *))(*(_DWORD *)*this + 64))(
         *this,
         a2,
         this[1],
         this[3],
         this[2],
         &v6);
  if ( v4 >= 0 && v6 )
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(*this + 48) + 52))(
           *(_DWORD *)(**(_DWORD **)(*this + 48) + 52),
           *(_DWORD *)(*this + 48),
           v6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v4;
}
