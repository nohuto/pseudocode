/*
 * XREFs of _lambda_57cb85ad9cee4b017dce9940f07a35f9_::operator() @ 0x103B00CC
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_57cb85ad9cee4b017dce9940f07a35f9___lambda_387474986db8ff7df89aa963351e5245___ @ 0x103AEF2C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_103AEF2C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_57cb85ad9cee4b017dce9940f07a35f9_::operator()(_DWORD **this)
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
         &_GUID_d09b688f_402a_5b3f_b552_1ffa23116952,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 24))(
           *(_DWORD *)(*(_DWORD *)v5 + 24),
           v5,
           *this[1]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v3;
}
