/*
 * XREFs of _lambda_99679d92b0f9158d1e9d79e276a5a8c7_::operator() @ 0x1021AFBF
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_4bf97833db6aeb5158dd6d58702885b1___lambda_2802f37bf88d948ebb7eeaa8af988544___ @ 0x10219CF7 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10219CF7.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0____XWinRT::IntVersionTag_::Do__lambda_99679d92b0f9158d1e9d79e276a5a8c7___lambda_73f8898e7308613d33afc862e10a9c05___ @ 0x10260203 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_IUnknown_.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_62f8b0e4e6b71d97f66a0397364721ab___lambda_73f8898e7308613d33afc862e10a9c05___ @ 0x10219B4F (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_62f8b0e4e6b71d97f66a0397364721ab___lambda_73.c)
 */

int __thiscall lambda_99679d92b0f9158d1e9d79e276a5a8c7_::operator()(int *this)
{
  int v1; // edx
  _DWORD *v2; // eax
  unsigned int ***v4; // [esp-4h] [ebp-18h]
  _DWORD *v5[4]; // [esp+0h] [ebp-14h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  v1 = *this;
  v4 = (unsigned int ***)this[4];
  v5[0] = &v6;
  v5[1] = (_DWORD *)this[1];
  v5[2] = (_DWORD *)this[2];
  v2 = (_DWORD *)this[3];
  v6 = v1;
  v5[3] = v2;
  return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_62f8b0e4e6b71d97f66a0397364721ab___lambda_73f8898e7308613d33afc862e10a9c05___(
           (volatile signed __int32 *)(v1 + 36),
           v5,
           v4);
}
