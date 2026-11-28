/*
 * XREFs of _lambda_7423a67215effb6c7a16a1b801168744_::operator() @ 0x69C577F9
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_7423a67215effb6c7a16a1b801168744___lambda_070db85d89d923db3251b221493d808b___ @ 0x69C5682B (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69C5682B.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall lambda_7423a67215effb6c7a16a1b801168744_::operator()(_DWORD **this)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, void **); // edi
  int v4; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  v6[4] = 0;
  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))(*this)[5];
  v3 = **v2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  v4 = v3(v3, v2, &_GUID_a114fcb5_2154_5f31_a86a_8d39bd5d343e, v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v6[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 24),
           v6[0],
           *this[1]);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  return v4;
}
