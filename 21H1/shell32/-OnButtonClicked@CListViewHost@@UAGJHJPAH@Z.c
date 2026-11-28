/*
 * XREFs of ?OnButtonClicked@CListViewHost@@UAGJHJPAH@Z @ 0x69C02C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CListViewHost::OnButtonClicked(CListViewHost *this, int a2, unsigned int a3, int *a4)
{
  int Host; // esi
  struct IListControlHost *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  *a4 = 0;
  v6[4] = 0;
  Host = CListViewHost::_GetHost((CListViewHost *)((char *)this - 24), v6);
  if ( Host >= 0 )
    Host = (*(int (__thiscall **)(_DWORD, struct IListControlHost *, unsigned int))(*(_DWORD *)v6[0] + 104))(
             *(_DWORD *)(*(_DWORD *)v6[0] + 104),
             v6[0],
             a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return Host;
}
