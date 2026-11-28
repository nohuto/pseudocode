/*
 * XREFs of ?_HandleKeyDown@CListViewHost@@AAEXPBUtagLVKEYDOWN@@@Z @ 0x69977CC5
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CListViewHost::_HandleKeyDown(CListViewHost *this, const struct tagLVKEYDOWN *a2)
{
  struct IListControlHost *v2[5]; // [esp+10h] [ebp-14h] BYREF

  v2[0] = 0;
  v2[4] = 0;
  if ( CListViewHost::_GetHost(this, v2) >= 0 )
    (*(void (__thiscall **)(_DWORD, struct IListControlHost *, _DWORD))(*(_DWORD *)v2[0] + 80))(
      *(_DWORD *)(*(_DWORD *)v2[0] + 80),
      v2[0],
      WORD2(a2->hdr.idFrom));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v2);
}
