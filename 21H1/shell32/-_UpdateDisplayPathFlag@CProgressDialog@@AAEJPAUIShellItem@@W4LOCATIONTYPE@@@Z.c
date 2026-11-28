/*
 * XREFs of ?_UpdateDisplayPathFlag@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x69BC3E78
 * Callers:
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@PAPAULOCATIONDISPLAYINFO@@@Z @ 0x69BC2525 (-_GetLocationDisplayInfo@CProgressDialog@@AAEJPAUIShellItem@@W4LOCATIONTYPE@@PAPAULOCATIONDISPLA.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CProgressDialog::_UpdateDisplayPathFlag(_DWORD *this, void *a2, int a3)
{
  int v4; // esi
  int v5; // ecx
  _BYTE v7[4]; // [esp+10h] [ebp-18h] BYREF
  void *v8[5]; // [esp+14h] [ebp-14h] BYREF

  v8[0] = 0;
  v8[4] = 0;
  v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         0,
         &BHID_Transfer,
         &_GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
         v8);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)v8[0];
    if ( a3 == 1 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, void *, _BYTE *))(v5 + 16))(*(_DWORD *)(v5 + 16), v8[0], a2, v7);
      if ( v4 >= 0 && (v7[0] & 8) != 0 )
        this[34] = 1;
    }
    else
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, void *, _BYTE *))(v5 + 12))(*(_DWORD *)(v5 + 12), v8[0], a2, v7);
      if ( v4 >= 0 && (v7[0] & 1) != 0 )
        this[35] = 1;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v4;
}
