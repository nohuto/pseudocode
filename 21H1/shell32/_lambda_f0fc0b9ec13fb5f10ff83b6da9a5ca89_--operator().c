/*
 * XREFs of _lambda_f0fc0b9ec13fb5f10ff83b6da9a5ca89_::operator() @ 0x69B9A357
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_f0fc0b9ec13fb5f10ff83b6da9a5ca89___lambda_a29f212c93d55774a10e3373ef303081___ @ 0x69B99A27 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69B99A27.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall lambda_f0fc0b9ec13fb5f10ff83b6da9a5ca89_::operator()(_DWORD **this)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, void **); // edi
  int v4; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  v6[4] = 0;
  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))(*this)[9];
  v3 = **v2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  v4 = v3(v3, v2, &_GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e, v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v6[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 24),
           v6[0],
           *this[1]);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  return v4;
}
