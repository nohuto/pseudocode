/*
 * XREFs of ?_AllowDropItem@@YG_NPAUIShellItem@@@Z @ 0x69B1233C
 * Callers:
 *     ?GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B11440 (-GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_AllowDrop@CPFDropTarget@@AAEHPAUIDataObject@@@Z @ 0x69B1227F (-_AllowDrop@CPFDropTarget@@AAEHPAUIDataObject@@@Z.c)
 *     ?_GetFilteredDataObject@CPFDropTarget@@AAEJPAUIDataObject@@PAPAU2@@Z @ 0x69B125EA (-_GetFilteredDataObject@CPFDropTarget@@AAEJPAUIDataObject@@PAPAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x698C5CF2 (-SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

char __thiscall _AllowDropItem(void *this)
{
  bool v2; // bl
  const struct _GUID *v4; // [esp+0h] [ebp-28h]
  void **v5; // [esp+4h] [ebp-24h]
  int v6; // [esp+10h] [ebp-18h] BYREF
  struct IShellItem ppv; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  v2 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 24))(
         *(_DWORD *)(*(_DWORD *)this + 24),
         this,
         536936448,
         &v6) >= 0 )
  {
    if ( (v6 & 0x20000000) != 0 )
    {
      return 1;
    }
    else
    {
      ppv.lpVtbl = 0;
      v2 = 0;
      v8 = 0;
      if ( SHGetTargetItem(&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (int)this, &ppv, v4, v5) >= 0 )
        v2 = (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, int, int *))ppv.lpVtbl->QueryInterface + 6))(
               *((_DWORD *)ppv.lpVtbl->QueryInterface + 6),
               ppv.lpVtbl,
               0x20000000,
               &v6) == 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    }
  }
  return v2;
}
