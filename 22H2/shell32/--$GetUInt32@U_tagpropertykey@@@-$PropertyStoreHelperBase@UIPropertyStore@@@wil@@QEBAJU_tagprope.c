/*
 * XREFs of ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18000CB38
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18000C998 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1802470A4 (-GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803FEB00 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x180464AD0 (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z @ 0x180483458 (-_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z.c)
 *     GetCommandsForItem @ 0x1804C1378 (GetCommandsForItem.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        LONG *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v6, &pvar);
  if ( v4 >= 0 )
  {
    if ( !pvar.vt )
      v4 = -2147023728;
    if ( v4 >= 0 )
    {
      if ( pvar.vt == 19 )
        *a3 = pvar.lVal;
      else
        v4 = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
