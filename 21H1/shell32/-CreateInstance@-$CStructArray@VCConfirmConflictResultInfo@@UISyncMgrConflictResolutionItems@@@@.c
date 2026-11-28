/*
 * XREFs of ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SGJIPAUCONFIRM_CONFLICT_RESULT_INFO@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF80BD
 * Callers:
 *     ?CreateResolutionItemsItf@CItemTile@@SGJPAUISyncMgrConflictItems@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8155 (-CreateResolutionItemsItf@CItemTile@@SGJPAUISyncMgrConflictItems@@PAPAUISyncMgrConflictResolutio.c)
 *     ?OnClick@CItemTile@@QAEJPAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF848F (-OnClick@CItemTile@@QAEJPAPAUISyncMgrConflictResolutionItems@@@Z.c)
 *     ?OnResolve@CConflictResolutionDlg@@MAEJXZ @ 0x69BF8B00 (-OnResolve@CConflictResolutionDlg@@MAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AAEJIPAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x69BF92DC (-_Init@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AAEJIPAUC.c)
 */

int __fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
        unsigned int a1,
        int a2,
        _DWORD *a3)
{
  int v3; // esi
  _DWORD *v4; // edi
  int v5; // esi
  int v9[4]; // [esp+18h] [ebp-10h] BYREF

  v3 = a2;
  *a3 = 0;
  v4 = operator new(0x10u);
  v9[0] = (int)v4;
  if ( v4 )
  {
    *v4 = &CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`vftable';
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
    v5 = CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::_Init(a1, v3);
    if ( v5 >= 0 )
    {
      v9[0] = 0;
      *a3 = v4;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v9);
  return v5;
}
