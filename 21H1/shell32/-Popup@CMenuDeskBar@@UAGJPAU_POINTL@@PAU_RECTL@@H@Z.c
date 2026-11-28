/*
 * XREFs of ?Popup@CMenuDeskBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD17D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHPlaySound@8 @ 0x69CBCB33 (_SHPlaySound@8.c)
 *     ?_PositionWindow@CMenuDeskBar@@IAEJPAU_POINTL@@PAU_RECTL@@K@Z @ 0x69CD25AC (-_PositionWindow@CMenuDeskBar@@IAEJPAU_POINTL@@PAU_RECTL@@K@Z.c)
 */

int __stdcall CMenuDeskBar::Popup(CMenuDeskBar *this, struct _POINTL *a2, struct _RECTL *a3, unsigned int a4)
{
  struct _POINTL *v4; // ecx
  struct _RECTL *v5; // edx
  int v7; // ecx
  CMenuDeskBar *v8; // edi
  int v9; // [esp+54h] [ebp-20h]
  void *ppvOut; // [esp+58h] [ebp-1Ch] BYREF
  _DWORD v11[2]; // [esp+5Ch] [ebp-18h] BYREF
  int v12; // [esp+64h] [ebp-10h]
  int v13; // [esp+68h] [ebp-Ch]

  v4 = a2;
  v5 = a3;
  if ( (a4 & 0x20) != 0 )
  {
    if ( !a2 )
      v4 = (struct _POINTL *)((char *)this + 16);
    if ( !a3 )
      v5 = (struct _RECTL *)((char *)this + 68);
    CMenuDeskBar::_PositionWindow((CMenuDeskBar *)((char *)this - 76), v4, v5, a4);
    return 0;
  }
  else
  {
    v7 = *((_DWORD *)this + 6);
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, int, CMenuDeskBar *, int))(*(_DWORD *)v7 + 40))(
        *(_DWORD *)(*(_DWORD *)v7 + 40),
        v7,
        this != (CMenuDeskBar *)76 ? this : 0,
        1);
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 11),
           (const GUID *const)&SID_SMenuBandChild,
           &_GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
           &ppvOut) >= 0
      && (a4 & 0x10) != 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, GUID *, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppvOut + 16))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 16),
        ppvOut,
        &CLSID_MenuBand,
        21,
        0,
        0,
        0);
    }
    v8 = (CMenuDeskBar *)((char *)this - 76);
    (*(void (__thiscall **)(char *, _DWORD))(*((_DWORD *)this - 19) + 24))((char *)this - 76, *((_DWORD *)this - 4));
    v9 = (*(int (__thiscall **)(_DWORD, char *, int))(*(_DWORD *)v8 + 28))(
           *(_DWORD *)(*(_DWORD *)v8 + 28),
           (char *)this - 76,
           1);
    if ( v9 >= 0 )
    {
      if ( *((_DWORD *)this + 6) )
      {
        v11[0] = 0;
        v11[1] = 0;
        v12 = 0;
        v13 = 0;
        v8 = (CMenuDeskBar *)((char *)this - 76);
        if ( (int)IUnknown_Exec(*((_DWORD *)this + 6), &CGID_MENUDESKBAR, 1, 0, 0, v11) >= 0 && LOWORD(v11[0]) == 3 )
          *((_DWORD *)this + 9) = v12;
      }
      SHPlaySound(L"MenuPopup");
      CMenuDeskBar::_PositionWindow(v8, a2, a3, a4);
      (*(void (__thiscall **)(_DWORD, char *, int, _DWORD))(*((_DWORD *)this - 15) + 12))(
        *(_DWORD *)(*((_DWORD *)this - 15) + 12),
        (char *)this - 60,
        1,
        0);
      *((_DWORD *)this + 16) |= 1u;
      if ( (a4 & 0x82) != 0 && ppvOut )
        (*(void (__thiscall **)(_DWORD, void *, GUID *, int, int, _DWORD, _DWORD))(*(_DWORD *)ppvOut + 16))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 16),
          ppvOut,
          &CLSID_MenuBand,
          5,
          (a4 & 2) != 0 ? 0 : -2,
          0,
          0);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&ppvOut);
    return v9;
  }
}
