/*
 * XREFs of ?UpdateIDListOnRename@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMID_CHILD@@PAUIShellFolder@@0PAPAU2@@Z @ 0x69C48A70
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

int __stdcall CHomeGroupUserGroupedFolder::UpdateIDListOnRename(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *a4,
        struct _ITEMID_CHILD **a5)
{
  int Delegate; // esi
  void *v7[5]; // [esp+18h] [ebp-14h] BYREF

  *a5 = 0;
  v7[0] = 0;
  v7[4] = 0;
  Delegate = CHomeGroupUserGroupedFolder::_QueryDelegate(
               (CHomeGroupUserGroupedFolder *)((char *)this - 44),
               &_GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
               v7);
  if ( Delegate >= 0 )
    Delegate = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMID_CHILD *, struct IShellFolder *, const struct _ITEMID_CHILD *, struct _ITEMID_CHILD **))(*(_DWORD *)v7[0] + 24))(
                 *(_DWORD *)(*(_DWORD *)v7[0] + 24),
                 v7[0],
                 a2,
                 a3,
                 a4,
                 a5);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return Delegate;
}
