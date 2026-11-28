/*
 * XREFs of _lambda_94401f11773dbbd9ac86973c2b2b29f8_::operator() @ 0x102AB237
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_94401f11773dbbd9ac86973c2b2b29f8___lambda_68b19d4582522e6eec6929263a7c9f68___ @ 0x102AA0C4 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_102AA0C4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_94401f11773dbbd9ac86973c2b2b29f8_::operator()(_DWORD **this)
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
         &_GUID_130a7274_1afb_5c10_abea_61d81692a496,
         v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 24),
           v5[0],
           *this[1]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  return v3;
}
