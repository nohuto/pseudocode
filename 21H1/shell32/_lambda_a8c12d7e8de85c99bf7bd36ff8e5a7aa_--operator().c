/*
 * XREFs of _lambda_a8c12d7e8de85c99bf7bd36ff8e5a7aa_::operator() @ 0x69C57961
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_a8c12d7e8de85c99bf7bd36ff8e5a7aa___lambda_c181466b03314bb6825ad24cc0e66283___ @ 0x69C569C1 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69C569C1.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_66251cbdda474aeb11548ea929bbfafe___lambda_c181466b03314bb6825ad24cc0e66283___ @ 0x69C56665 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_66251cbdda474aeb11548ea929bbfafe___lambda_c1.c)
 *     _lambda_66251cbdda474aeb11548ea929bbfafe_::operator() @ 0x69C577AD (_lambda_66251cbdda474aeb11548ea929bbfafe_--operator().c)
 */

int __thiscall lambda_a8c12d7e8de85c99bf7bd36ff8e5a7aa_::operator()(_DWORD **this)
{
  _DWORD *v1; // edx
  _BYTE ***v2; // esi
  volatile signed __int32 *v3; // ecx
  bool v4; // zf
  _DWORD *v6[2]; // [esp+4h] [ebp-10h] BYREF
  _DWORD *v7; // [esp+Ch] [ebp-8h] BYREF

  v1 = *this;
  v6[0] = this[1];
  v2 = (_BYTE ***)this[2];
  v3 = v1 + 5;
  v7 = v1;
  v4 = *((_BYTE *)v1 + 36) == 0;
  v6[1] = &v7;
  if ( v4 )
    return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_66251cbdda474aeb11548ea929bbfafe___lambda_c181466b03314bb6825ad24cc0e66283___(
             v3,
             v2);
  else
    return lambda_66251cbdda474aeb11548ea929bbfafe_::operator()(v6, *v3, v1 + 5);
}
