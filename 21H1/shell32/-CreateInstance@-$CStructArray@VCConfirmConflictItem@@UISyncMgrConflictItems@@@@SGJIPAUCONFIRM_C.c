/*
 * XREFs of ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SGJIPAUCONFIRM_CONFLICT_ITEM@@PAPAUISyncMgrConflictItems@@@Z @ 0x69BA7ECB
 * Callers:
 *     ?Confirm@CTransferConfirmationProxy@@UAGJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAH@Z @ 0x69BA79E0 (-Confirm@CTransferConfirmationProxy@@UAGJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AAEJIPAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BA838A (-_Init@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AAEJIPAUCONFIRM_CONFLICT_.c)
 */

int __fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::CreateInstance(int a1, int a2, _DWORD *a3)
{
  int v3; // esi
  _DWORD *v4; // edi
  void *v5; // ecx
  int v6; // esi
  int v9[4]; // [esp+14h] [ebp-10h] BYREF

  v3 = a2;
  *a3 = 0;
  v4 = operator new(0x10u);
  v9[0] = (int)v4;
  v5 = &std::nothrow;
  if ( v4 )
  {
    *v4 = &CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vftable';
    v4[1] = 0;
    v4[2] = 0;
    v4[3] = 0;
  }
  else
  {
    v4 = 0;
  }
  v9[0] = (int)v4;
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v4 + 4))(*(_DWORD *)(*v4 + 4), v4);
    v3 = a2;
  }
  v9[3] = 0;
  if ( v4 )
  {
    v6 = CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::_Init(v5, v3);
    if ( v6 >= 0 )
    {
      v9[0] = 0;
      *a3 = v4;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v9);
  return v6;
}
