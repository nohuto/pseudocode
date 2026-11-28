/*
 * XREFs of _lambda_a7210e0b25335919bebc6aacac31e1de_::operator() @ 0x10260C41
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::FeedbackItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::FeedbackItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::FeedbackItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::FeedbackItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_a7210e0b25335919bebc6aacac31e1de___lambda_d71b9dbbd89edc0fe77792bf87ba7990___ @ 0x10260263 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10260263.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_a7210e0b25335919bebc6aacac31e1de_::operator()(_DWORD **this)
{
  _DWORD *v2; // esi
  int v3; // esi
  int v5[4]; // [esp+10h] [ebp-10h] BYREF

  v5[0] = 0;
  v5[3] = 0;
  v2 = *this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  v3 = (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))v2[9])(
         **(_DWORD **)v2[9],
         v2[9],
         &_GUID_eb604eca_b1b5_50ae_9ef7_192df74a9618,
         v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 24),
           v5[0],
           *this[1]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  return v3;
}
