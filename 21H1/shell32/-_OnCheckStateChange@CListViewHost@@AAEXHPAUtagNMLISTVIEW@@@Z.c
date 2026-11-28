/*
 * XREFs of ?_OnCheckStateChange@CListViewHost@@AAEXHPAUtagNMLISTVIEW@@@Z @ 0x69C0567C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetCheckState@CSelectionManager@@QAEXPAUIItem@@I@Z @ 0x69C03464 (-SetCheckState@CSelectionManager@@QAEXPAUIItem@@I@Z.c)
 *     ?_CheckStateToItemFlags@CListViewHost@@AAE?AW4LC_ITEM_FLAGS@@I@Z @ 0x69C03F8D (-_CheckStateToItemFlags@CListViewHost@@AAE-AW4LC_ITEM_FLAGS@@I@Z.c)
 */

void __thiscall CListViewHost::_OnCheckStateChange(HDSA **this, unsigned int a2, struct tagNMLISTVIEW *a3)
{
  int v4; // edi
  int v5; // ebx
  int v6; // esi
  int v7; // eax
  int v8; // edx
  int v9; // [esp-4h] [ebp-2Ch]
  struct IItem *v10; // [esp+10h] [ebp-18h] BYREF
  struct IListControlHost *v11[4]; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v10 = 0;
  v12 = 0;
  if ( CListViewHost::_GetItem((CListViewHost *)this, a2, &v10) >= 0 )
  {
    v4 = (unsigned __int16)*(&a3->hdr.code + 1) >> 12;
    v5 = (unsigned __int8)HIBYTE(LOWORD(a3->iItem)) >> 4;
    if ( ((unsigned int)this[153] & 0x8000000) == 0 )
      CSelectionManager::SetCheckState(this[125], v10, v4);
    v11[0] = 0;
    LOBYTE(v12) = 1;
    if ( CListViewHost::_GetHost((CListViewHost *)this, v11) >= 0 )
    {
      v6 = *(_DWORD *)v11[0];
      v9 = CListViewHost::_CheckStateToItemFlags(v4);
      v7 = CListViewHost::_CheckStateToItemFlags(v5);
      (*(void (__thiscall **)(_DWORD, int, int, int))(v6 + 28))(*(_DWORD *)(v6 + 28), v8, v7, v9);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
}
