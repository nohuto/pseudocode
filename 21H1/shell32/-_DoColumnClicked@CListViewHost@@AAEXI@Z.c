/*
 * XREFs of ?_DoColumnClicked@CListViewHost@@AAEXI@Z @ 0x69C04291
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AAEJPAUtagNMHEADERW@@@Z @ 0x699771C4 (-_OnHdrNotify@CListViewHost@@AAEJPAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AAEHH@Z @ 0x69C04088 (-_ColumnIndexToOrder@CListViewHost@@AAEHH@Z.c)
 */

void __thiscall CListViewHost::_DoColumnClicked(CListViewHost *this, unsigned int a2)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, int, int, _BYTE *); // edi
  int v5; // eax
  _BYTE v6[20]; // [esp+14h] [ebp-28h] BYREF
  struct IListControlHost *v7[5]; // [esp+28h] [ebp-14h] BYREF

  v3 = *((_DWORD *)this + 156);
  v4 = *(int (__thiscall **)(_DWORD, int, int, int, _BYTE *))(*(_DWORD *)v3 + 104);
  v5 = CListViewHost::_ColumnIndexToOrder(this, a2);
  if ( v4(v4, v3, 1, v5, v6) >= 0 )
  {
    v7[0] = 0;
    v7[4] = 0;
    if ( CListViewHost::_GetHost(this, v7) >= 0 )
      (*(void (__thiscall **)(_DWORD, struct IListControlHost *, _DWORD, _BYTE *, _DWORD))(*(_DWORD *)v7[0] + 32))(
        *(_DWORD *)(*(_DWORD *)v7[0] + 32),
        v7[0],
        0,
        v6,
        0);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  }
}
