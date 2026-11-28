/*
 * XREFs of _lambda_a3621459f01410e57a46b8d3843f12a7_::operator() @ 0x1026C732
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_f16befefac78c89d5b0e9b5f60da8de9___lambda_705e2829ff0f2095367d181ac53b8100___ @ 0x1026866E (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_f16befefac78c89d5b0e9b5f60da8de9___lambda_70.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_f26bd3dfe9c9329d889e197115130d01___lambda_a3621459f01410e57a46b8d3843f12a7___ @ 0x10268BAB (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268BAB.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_00f857af432bbcc1880004db6d65d589___lambda_705e2829ff0f2095367d181ac53b8100___ @ 0x10268EF6 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268EF6.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_acaaa84a78ffbeab21ad35c49aaf40bb___lambda_b57386ebc215ef6a1ce54c403a6860f9___ @ 0x1032DBF0 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_acaaa84a78ffbeab21ad35c49aaf40bb___lambda_b5.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_8662a46ac554a698004851258f5efe7c___lambda_2dacc905313f17c0f7671e377ecd95d7___ @ 0x1032DC9C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_1032DC9C.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_db73656d98a5d9d0e37d1301d203bc25___lambda_b57386ebc215ef6a1ce54c403a6860f9___ @ 0x1032DE57 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_1032DE57.c)
 * Callees:
 *     <none>
 */

unsigned int *__thiscall lambda_a3621459f01410e57a46b8d3843f12a7_::operator()(unsigned int ***this)
{
  unsigned int v2; // ecx
  unsigned int *result; // eax
  int *v4; // eax
  unsigned int v5; // edi
  int v6; // esi
  unsigned int v7; // [esp+4h] [ebp-4h]

  v2 = 0;
  v7 = 0;
  result = **this;
  if ( *result )
  {
    do
    {
      v4 = (int *)this[1];
      v5 = v2;
      v6 = *v4;
      WindowsDeleteString(*(HSTRING *)(*v4 + 4 * v2));
      *(_DWORD *)(v6 + 4 * v5) = 0;
      (*this[1])[v5] = 0;
      v2 = v7 + 1;
      v7 = v2;
      result = **this;
    }
    while ( v2 < *result );
  }
  *result = 0;
  return result;
}
