/*
 * XREFs of _lambda_7f84efb108f98bcbb8e8b70c69331b68_::operator() @ 0x1026C77E
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_7f84efb108f98bcbb8e8b70c69331b68___lambda_b59e5a246756778ef556101afc9af096___ @ 0x10268CEA (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268CEA.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0d86c658b5d7bb5850dee7b5f993e5af___lambda_b59e5a246756778ef556101afc9af096___ @ 0x10268622 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_0d86c658b5d7bb5850dee7b5f993e5af___lambda_b5.c)
 */

int __thiscall lambda_7f84efb108f98bcbb8e8b70c69331b68_::operator()(_DWORD *this)
{
  _DWORD *v1; // edx
  _DWORD *v2; // eax
  int v4; // [esp-4h] [ebp-18h]
  _DWORD *v5[4]; // [esp+0h] [ebp-14h] BYREF
  _DWORD *v6; // [esp+10h] [ebp-4h] BYREF

  v1 = (_DWORD *)*this;
  v4 = this[4];
  v5[0] = &v6;
  v5[1] = *((_DWORD **)this + 1);
  v5[2] = *((_DWORD **)this + 2);
  v2 = (_DWORD *)this[3];
  v6 = v1;
  v5[3] = v2;
  return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0d86c658b5d7bb5850dee7b5f993e5af___lambda_b59e5a246756778ef556101afc9af096___(
           v1 + 9,
           v5,
           v4);
}
