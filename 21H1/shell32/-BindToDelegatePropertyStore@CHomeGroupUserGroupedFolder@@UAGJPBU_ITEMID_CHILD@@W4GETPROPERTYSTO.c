/*
 * XREFs of ?BindToDelegatePropertyStore@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PAPAUIPropertyStore@@@Z @ 0x69C46660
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

int __stdcall CHomeGroupUserGroupedFolder::BindToDelegatePropertyStore(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMID_CHILD *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        struct IPropertyStore **a4)
{
  int Delegate; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  *a4 = 0;
  v6[4] = 0;
  Delegate = CHomeGroupUserGroupedFolder::_QueryDelegate(
               (CHomeGroupUserGroupedFolder *)((char *)this - 44),
               &_GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
               v6);
  if ( Delegate >= 0 )
    Delegate = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMID_CHILD *, enum GETPROPERTYSTOREFLAGS, struct IPropertyStore **))(*(_DWORD *)v6[0] + 32))(
                 *(_DWORD *)(*(_DWORD *)v6[0] + 32),
                 v6[0],
                 a2,
                 a3,
                 a4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return Delegate;
}
