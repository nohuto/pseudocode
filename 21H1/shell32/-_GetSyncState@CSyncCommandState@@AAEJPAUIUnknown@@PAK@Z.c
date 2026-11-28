/*
 * XREFs of ?_GetSyncState@CSyncCommandState@@AAEJPAUIUnknown@@PAK@Z @ 0x69A9DAB5
 * Callers:
 *     ?GetState@CSyncCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A991E0 (-GetState@CSyncCommandState@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z @ 0x69A98894 (-GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z.c)
 *     ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AAEJPAUIShellItemArray@@KPAK@Z @ 0x69A9DB63 (-_GetSyncStateOfMultiLocations@CSyncCommandState@@AAEJPAUIShellItemArray@@KPAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YGJPAUIUnknown@@PAUIShellItemArray@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9EE9E (-_QueryConnectionAndDisplayState@@YGJPAUIUnknown@@PAUIShellItemArray@@PAW4tagOFFLINEFILES_CONNEC.c)
 */

HRESULT __thiscall CSyncCommandState::_GetSyncState(CSyncCommandState *this, struct IUnknown *a2, unsigned int *a3)
{
  HRESULT ContainedLocationsFromSite; // esi
  CSyncCommandState *v4; // ecx
  enum tagOFFLINEFILES_OFFLINE_REASON *v6; // [esp+0h] [ebp-34h]
  int *v7; // [esp+4h] [ebp-30h]
  DWORD v8; // [esp+10h] [ebp-24h] BYREF
  BOOL v9; // [esp+14h] [ebp-20h] BYREF
  DWORD value; // [esp+18h] [ebp-1Ch] BYREF
  unsigned int v11; // [esp+1Ch] [ebp-18h] BYREF
  struct IShellItemArray *v12[5]; // [esp+20h] [ebp-14h] BYREF

  v12[0] = 0;
  v12[4] = 0;
  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, (void **)v12);
  if ( ContainedLocationsFromSite >= 0 )
  {
    ContainedLocationsFromSite = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))v12[0]->lpVtbl->GetCount)(
                                   v12[0]->lpVtbl->GetCount,
                                   v12[0],
                                   &v11);
    if ( ContainedLocationsFromSite >= 0 )
    {
      if ( v11 <= 1 )
      {
        if ( v11 == 1 )
        {
          ContainedLocationsFromSite = _QueryConnectionAndDisplayState(&value, &v8, &v9, v6, v7);
          if ( ContainedLocationsFromSite >= 0 && v9 && (value == 2 || value == 4 || value == 1 && v8 != 4) )
            *a3 = 0;
        }
      }
      else
      {
        ContainedLocationsFromSite = CSyncCommandState::_GetSyncStateOfMultiLocations(v4, v12[0], v11, a3);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
  return ContainedLocationsFromSite;
}
