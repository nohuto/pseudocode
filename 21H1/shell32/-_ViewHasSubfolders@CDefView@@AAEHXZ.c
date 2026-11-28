/*
 * XREFs of ?_ViewHasSubfolders@CDefView@@AAEHXZ @ 0x69A52166
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A47CAD (-_AddSubfolderTryHarderItem@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __thiscall CDefView::_ViewHasSubfolders(CDefView *this)
{
  int v2; // edx
  _DWORD **v3; // ecx
  int v4; // eax
  int v6; // [esp+10h] [ebp-18h] BYREF
  void *v7[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 171);
  if ( !v2 && !*((_DWORD *)this + 203) )
  {
    v6 = *((_DWORD *)this + 171);
    v7[0] = 0;
    v7[4] = 0;
    v3 = (_DWORD **)*((_DWORD *)this + 197);
    if ( !v3 )
      goto LABEL_8;
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
           **v3,
           v3,
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v7) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, int, int, int *))(*(_DWORD *)v7[0] + 56))(
        *(_DWORD *)(*(_DWORD *)v7[0] + 56),
        v7[0],
        541065216,
        0x20000000,
        &v6);
    if ( v6 )
      v4 = 1;
    else
LABEL_8:
      v4 = 2;
    *((_DWORD *)this + 171) = v4;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
    v2 = *((_DWORD *)this + 171);
  }
  return v2 == 1;
}
