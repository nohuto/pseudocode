/*
 * XREFs of _lambda_f17780a2dba83e29dca138f2888961eb_::operator() @ 0x69B9A2C3
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_cd7534de72f840e5206c6609760dbffd___lambda_db2e5d901a72eb71c853adb23c2622d5___ @ 0x69B99647 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_cd7534de72f840e5206c6609760dbffd___lambda_db.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_76b5c9425273845ce3235938a517e866___lambda_db2e5d901a72eb71c853adb23c2622d5___ @ 0x69B99825 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69B99825.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_8425f2ad2bc06a5339733d82d9d2256d___lambda_f17780a2dba83e29dca138f2888961eb___ @ 0x69B998E5 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69B998E5.c)
 * Callees:
 *     <none>
 */

unsigned int *__thiscall lambda_f17780a2dba83e29dca138f2888961eb_::operator()(unsigned int ***this)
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
