/*
 * XREFs of ?_SetFocus@CListViewHost@@AAEXH@Z @ 0x69C05EEA
 * Callers:
 *     ?_HandleTab@CListViewHost@@AAEJPAUHWND__@@@Z @ 0x69C0506F (-_HandleTab@CListViewHost@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CListViewHost::_SetFocus(HWND *this, int a2)
{
  struct IListControlHost *v3[5]; // [esp+10h] [ebp-14h] BYREF

  v3[0] = 0;
  v3[4] = 0;
  if ( CListViewHost::_GetHost((CListViewHost *)this, v3) >= 0 )
    (*(void (__thiscall **)(_DWORD, struct IListControlHost *))(*(_DWORD *)v3[0] + 64))(
      *(_DWORD *)(*(_DWORD *)v3[0] + 64),
      v3[0]);
  if ( this[121] )
    SetFocus(this[121]);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v3);
}
