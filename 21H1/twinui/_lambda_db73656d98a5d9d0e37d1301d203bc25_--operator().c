/*
 * XREFs of _lambda_db73656d98a5d9d0e37d1301d203bc25_::operator() @ 0x1032F230
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_db73656d98a5d9d0e37d1301d203bc25___lambda_b57386ebc215ef6a1ce54c403a6860f9___ @ 0x1032DE57 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_1032DE57.c)
 * Callees:
 *     _lambda_6c6906c37eea61bf2a6a2da028b858f6_::operator() @ 0x10201019 (_lambda_6c6906c37eea61bf2a6a2da028b858f6_--operator().c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_acaaa84a78ffbeab21ad35c49aaf40bb___lambda_b57386ebc215ef6a1ce54c403a6860f9___ @ 0x1032DBF0 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_acaaa84a78ffbeab21ad35c49aaf40bb___lambda_b5.c)
 */

int __thiscall lambda_db73656d98a5d9d0e37d1301d203bc25_::operator()(void *this)
{
  _DWORD *v1; // edx
  _DWORD *v2; // eax
  bool v3; // zf
  unsigned int ***v4; // eax
  volatile signed __int32 *v5; // ecx
  _DWORD *v7[4]; // [esp+0h] [ebp-14h] BYREF
  _DWORD *v8; // [esp+10h] [ebp-4h] BYREF

  v1 = *(_DWORD **)this;
  v7[0] = &v8;
  v7[1] = *((_DWORD **)this + 1);
  v7[2] = *((_DWORD **)this + 2);
  v2 = (_DWORD *)*((_DWORD *)this + 3);
  v8 = v1;
  v3 = *((_BYTE *)v1 + 36) == 0;
  v7[3] = v2;
  v4 = (unsigned int ***)*((_DWORD *)this + 4);
  v5 = v1 + 5;
  if ( v3 )
    return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_acaaa84a78ffbeab21ad35c49aaf40bb___lambda_b57386ebc215ef6a1ce54c403a6860f9___(
             v5,
             v7,
             v4);
  else
    return lambda_6c6906c37eea61bf2a6a2da028b858f6_::operator()(v7, *v5, v1 + 5);
}
