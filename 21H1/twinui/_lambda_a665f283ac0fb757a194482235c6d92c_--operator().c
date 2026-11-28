/*
 * XREFs of _lambda_a665f283ac0fb757a194482235c6d92c_::operator() @ 0x1021B0B6
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControl___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControl____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControl____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControl___1_1_0____XWinRT::IntVersionTag_::Do__lambda_a665f283ac0fb757a194482235c6d92c___lambda_f94556f9bf181167ebe6569f12ddf456___ @ 0x10219DB7 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10219DB7.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_a665f283ac0fb757a194482235c6d92c_::operator()(_DWORD **this)
{
  _DWORD *v2; // esi
  int v3; // esi
  int v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  v2 = *this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  v3 = (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))v2[9])(
         **(_DWORD **)v2[9],
         v2[9],
         &_GUID_29cd4061_8075_560b_bdcb_aa095571def0,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 24))(
           *(_DWORD *)(*(_DWORD *)v5 + 24),
           v5,
           *this[1]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v3;
}
