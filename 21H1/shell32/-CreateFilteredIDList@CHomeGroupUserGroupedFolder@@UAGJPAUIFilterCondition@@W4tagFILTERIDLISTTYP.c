/*
 * XREFs of ?CreateFilteredIDList@CHomeGroupUserGroupedFolder@@UAGJPAUIFilterCondition@@W4tagFILTERIDLISTTYPE@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C468B0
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

int __stdcall CHomeGroupUserGroupedFolder::CreateFilteredIDList(int a1, unsigned int a2, int a3, int a4, _DWORD *a5)
{
  int Delegate; // esi
  void *v7[5]; // [esp+14h] [ebp-14h] BYREF

  *a5 = 0;
  v7[0] = 0;
  v7[4] = 0;
  Delegate = CHomeGroupUserGroupedFolder::_QueryDelegate(
               (CHomeGroupUserGroupedFolder *)(a1 - 12),
               &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               v7);
  if ( Delegate >= 0 )
    Delegate = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int, _DWORD *))(*(_DWORD *)v7[0] + 80))(
                 *(_DWORD *)(*(_DWORD *)v7[0] + 80),
                 v7[0],
                 a2,
                 a3,
                 a4,
                 a5);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return Delegate;
}
