/*
 * XREFs of _lambda_73fd73ff815d891f3bb36bd35a5e160e_::operator() @ 0x1021B115
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_483b7141028c6a08488671d2767536cd___lambda_88c5fb103c82b8a34d49c78392672949___ @ 0x10219E77 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10219E77.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_73fd73ff815d891f3bb36bd35a5e160e___lambda_1fc0b2ef7afbbd0aa13edee389fbcd91___ @ 0x102602C3 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_HSTRING__.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_579ecdaa70131288be98033c7326098b___lambda_1fc0b2ef7afbbd0aa13edee389fbcd91___ @ 0x10219B9B (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_579ecdaa70131288be98033c7326098b___lambda_1f.c)
 */

int __thiscall lambda_73fd73ff815d891f3bb36bd35a5e160e_::operator()(_DWORD *this)
{
  _DWORD *v1; // edx
  _BYTE ***v3; // [esp-4h] [ebp-10h]
  _DWORD *v4[2]; // [esp+0h] [ebp-Ch] BYREF
  _DWORD *v5; // [esp+8h] [ebp-4h] BYREF

  v1 = (_DWORD *)*this;
  v3 = (_BYTE ***)this[2];
  v4[0] = *((_DWORD **)this + 1);
  v5 = v1;
  v4[1] = &v5;
  return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_579ecdaa70131288be98033c7326098b___lambda_1fc0b2ef7afbbd0aa13edee389fbcd91___(
           v1 + 9,
           v4,
           v3);
}
