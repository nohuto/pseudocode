/*
 * XREFs of ?ShouldDelegateForHandler@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMID_CHILD@@W4DELEGATION_FLAGS@@@Z @ 0x69C489E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69C496C9 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::ShouldDelegateForHandler(int a1, unsigned int a2, int a3)
{
  int Delegate; // esi
  void *v5[5]; // [esp+10h] [ebp-14h] BYREF

  v5[0] = 0;
  v5[4] = 0;
  Delegate = CHomeGroupUserGroupedFolder::_QueryDelegate(
               (CHomeGroupUserGroupedFolder *)(a1 - 44),
               &_GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
               v5);
  if ( Delegate >= 0 )
    Delegate = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v5[0] + 52))(
                 *(_DWORD *)(*(_DWORD *)v5[0] + 52),
                 v5[0],
                 a2,
                 a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return Delegate;
}
