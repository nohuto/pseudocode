/*
 * XREFs of ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AAE_NXZ @ 0x69C74A45
 * Callers:
 *     ?GetState@CCopyAsPathMenu@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C733D0 (-GetState@CCopyAsPathMenu@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall CCopyAsPathMenu::_IsNavigatedToRecycleBin(IUnknown **this)
{
  bool v1; // bl
  const struct _GUID *v3; // [esp+0h] [ebp-28h]
  void **v4; // [esp+4h] [ebp-24h]
  int v5; // [esp+10h] [ebp-18h] BYREF
  struct IUnknown ppvOut; // [esp+14h] [ebp-14h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v1 = 1;
  ppvOut.__vftable = 0;
  v7 = 0;
  if ( IUnknown_QueryCurrentView(&_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, this[1], &ppvOut, v3, v4) >= 0 )
  {
    v5 = 0;
    LOBYTE(v7) = 1;
    v1 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, GUID *, int *))ppvOut.QueryInterface + 5))(
           *((_DWORD *)ppvOut.QueryInterface + 5),
           ppvOut.__vftable,
           &_GUID_7ffb5080_d7ea_42d9_8ee4_a5dd03fe0ec6,
           &v5) >= 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v5);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return v1;
}
