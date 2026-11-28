/*
 * XREFs of ?_OnStateChange@CDefView@@AAEJI@Z @ 0x6994A91D
 * Callers:
 *     ?OnFocusChange@CDefView@@UAGJH@Z @ 0x6992E650 (-OnFocusChange@CDefView@@UAGJH@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AAEXXZ @ 0x69949DE4 (-_OnDelayedContentsChanged@CDefView@@AAEXXZ.c)
 *     ?_HandleNM_SETFOCUS@CDefView@@AAEXXZ @ 0x6994A8CA (-_HandleNM_SETFOCUS@CDefView@@AAEXXZ.c)
 *     ?OnItemStateChanged@CDefView@@UAGJW4LC_ITEM_FLAGS@@0@Z @ 0x699683D0 (-OnItemStateChanged@CDefView@@UAGJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z @ 0x69A4B57C (-_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AAEXXZ @ 0x69A50BB6 (-_ProcessDelayActivationWorker@CDefView@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall CDefView::_OnStateChange(void **this, unsigned int a2)
{
  int v3; // edi
  void **v4; // ecx
  void *v6[4]; // [esp+10h] [ebp-10h] BYREF

  v3 = -2147467263;
  if ( this[79] )
  {
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v6, this[79]);
    v6[3] = 0;
    v4 = (void **)this[75];
    if ( !v4 )
      v4 = this;
    v3 = (*(int (__thiscall **)(_DWORD, void *, void **, unsigned int))(*(_DWORD *)v6[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 16),
           v6[0],
           v4,
           a2);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  }
  return v3;
}
