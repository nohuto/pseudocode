/*
 * XREFs of ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x18035C56C
 * Callers:
 *     GetSearchOnlyPropFromLibrary @ 0x18051F794 (GetSearchOnlyPropFromLibrary.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18035BCD8 (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsSearchOnlyLocation(struct ILocationDescription *a1)
{
  bool v2; // si
  int (__fastcall *v3)(struct ILocationDescription *, GUID *, __int64 *); // rbx
  bool v5; // [rsp+20h] [rbp-48h] BYREF
  PROPERTYKEY v6; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 0;
  v7 = 0LL;
  v3 = *(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  if ( v3(a1, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v7) >= 0 )
  {
    v6 = PKEY_IsSearchOnlyItem;
    CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v7, (__int128 *)&v6, &v5);
    v2 = v5;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return v2;
}
