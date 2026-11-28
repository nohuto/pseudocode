/*
 * XREFs of _lambda_db3eac4b03e24b999b0f51b08d114aea_::operator() @ 0x102010D2
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest______XWinRT::IntVersionTag_::Do__lambda_db3eac4b03e24b999b0f51b08d114aea___lambda_cbe37b9c1e28ea6bfbe49a305606ed2e___ @ 0x102002A5 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_102002A5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_db3eac4b03e24b999b0f51b08d114aea_::operator()(_DWORD **this)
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
         &_GUID_cb72d686_9516_520d_a274_fa4cd1762cb2,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 24))(
           *(_DWORD *)(*(_DWORD *)v5 + 24),
           v5,
           *this[1]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v3;
}
