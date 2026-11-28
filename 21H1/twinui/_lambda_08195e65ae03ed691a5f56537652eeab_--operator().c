/*
 * XREFs of _lambda_08195e65ae03ed691a5f56537652eeab_::operator() @ 0x1026C59C
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_08195e65ae03ed691a5f56537652eeab___lambda_bc1587521e09d46f8d7e36fd4cb2e8a4___ @ 0x102688CE (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_double_Wi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_08195e65ae03ed691a5f56537652eeab_::operator()(_DWORD **this)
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
         &_GUID_c738964e_9c64_5bce_b5ce_61e9a282ec4a,
         v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 24),
           v5[0],
           *this[1]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  return v3;
}
