/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_17fc2dabd803311acd0a5fc425e8fb04___lambda_02a5b67107c76916fb61c0bd440a6e26___ @ 0x18023E49C
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_706214702ba8e4e5bf3b0c705a271399___lambda_02a5b67107c76916fb61c0bd440a6e26___ @ 0x18023EB8C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18023EB8C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     _lambda_02a5b67107c76916fb61c0bd440a6e26_::operator() @ 0x180243068 (_lambda_02a5b67107c76916fb61c0bd440a6e26_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_17fc2dabd803311acd0a5fc425e8fb04___lambda_02a5b67107c76916fb61c0bd440a6e26___(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // edi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

  v3 = *a1;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a2 + 64LL)
                                                                           + 128LL))(
           *(_QWORD *)(**(_QWORD **)a2 + 64LL),
           v3,
           **(unsigned int **)(a2 + 8),
           **(_QWORD **)(a2 + 16),
           **(_QWORD **)(a2 + 24));
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v9 = v3 + ***(_DWORD ***)(a2 + 24);
    v11 = _InterlockedCompareExchange(a1, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
      break;
    lambda_02a5b67107c76916fb61c0bd440a6e26_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
