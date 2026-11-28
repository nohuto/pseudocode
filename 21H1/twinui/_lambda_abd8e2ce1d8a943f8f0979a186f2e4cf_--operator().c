/*
 * XREFs of _lambda_abd8e2ce1d8a943f8f0979a186f2e4cf_::operator() @ 0x10218891
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation______XWinRT::IntVersionTag_::Do__lambda_abd8e2ce1d8a943f8f0979a186f2e4cf___lambda_d3b8f0d05e71f446ea4eb329ca2c28c5___ @ 0x102181F3 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_102181F3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_abd8e2ce1d8a943f8f0979a186f2e4cf_::operator()(_DWORD **this)
{
  _DWORD *v2; // esi
  int v3; // esi
  int v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  v2 = *this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  v3 = (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))v2[5])(
         **(_DWORD **)v2[5],
         v2[5],
         &_GUID_c327f511_ef2f_5f5b_8d7d_309b27fe0c98,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 24))(
           *(_DWORD *)(*(_DWORD *)v5 + 24),
           v5,
           *this[1]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v3;
}
