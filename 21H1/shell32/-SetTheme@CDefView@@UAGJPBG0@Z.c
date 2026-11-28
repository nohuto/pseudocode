/*
 * XREFs of ?SetTheme@CDefView@@UAGJPBG0@Z @ 0x69A45920
 * Callers:
 *     ?OnDPIChanged@CDefView@@AAEXXZ @ 0x69A42FD5 (-OnDPIChanged@CDefView@@AAEXXZ.c)
 *     ?_OnThemeChange@CDefView@@AAEXXZ @ 0x69A508D2 (-_OnThemeChange@CDefView@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::SetTheme(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  void *v3; // eax
  _DWORD **v4; // ecx
  int v5; // esi
  void *v7[5]; // [esp+10h] [ebp-14h] BYREF

  v3 = 0;
  v7[0] = 0;
  v7[4] = 0;
  v4 = (_DWORD **)*((_DWORD *)this + 163);
  if ( v4 )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
           **v4,
           v4,
           &_GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           v7);
    v3 = v7[0];
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 >= 0 )
    v5 = (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, const unsigned __int16 *))(*(_DWORD *)v3 + 40))(
           *(_DWORD *)(*(_DWORD *)v3 + 40),
           v3,
           a2,
           a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return v5;
}
