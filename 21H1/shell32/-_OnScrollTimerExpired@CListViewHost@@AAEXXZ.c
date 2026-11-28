/*
 * XREFs of ?_OnScrollTimerExpired@CListViewHost@@AAEXXZ @ 0x69C05BE6
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CListViewHost::_OnScrollTimerExpired(CListViewHost *this)
{
  _DWORD **v2; // ecx
  _DWORD **v3; // ecx
  void *v4[4]; // [esp+10h] [ebp-14h] BYREF
  int v5; // [esp+20h] [ebp-4h]

  TrackOperation(*((IUnknown **)this + 1), (int)L"ViewScroll", 1, 1);
  *((_DWORD *)this + 123) &= ~0x400u;
  v2 = (_DWORD **)*((_DWORD *)this + 132);
  if ( v2 )
  {
    v4[0] = 0;
    v5 = 0;
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v2)(
           **v2,
           v2,
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v4) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v4[0] + 68))(
        *(_DWORD *)(*(_DWORD *)v4[0] + 68),
        v4[0],
        0);
    v5 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
  }
  v3 = (_DWORD **)*((_DWORD *)this + 134);
  if ( v3 )
  {
    v4[0] = 0;
    v5 = 1;
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
           **v3,
           v3,
           &_GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
           v4) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v4[0] + 40))(
        *(_DWORD *)(*(_DWORD *)v4[0] + 40),
        v4[0],
        0);
    v5 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
  }
  if ( (*((_DWORD *)this + 123) & 0x800) != 0 )
    InvalidateRect(*((HWND *)this + 121), 0, 0);
}
