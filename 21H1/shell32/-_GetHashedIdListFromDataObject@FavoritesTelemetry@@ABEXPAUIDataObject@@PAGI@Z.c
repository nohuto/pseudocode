/*
 * XREFs of ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@ABEXPAUIDataObject@@PAGI@Z @ 0x69A4C869
 * Callers:
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QBEXPAUIDataObject@@@Z @ 0x69A45B78 (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QBEXPAUIDataObject@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IBEJPAUIShellItem@@PAGI@Z @ 0x69A3EE62 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IBEJPAUIShellItem@@PAGI@Z.c)
 */

void __thiscall FavoritesTelemetry::_GetHashedIdListFromDataObject(
        FavoritesTelemetry *this,
        struct IDataObject *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, _DWORD, IUnknown **); // edi
  unsigned int v7; // ecx
  unsigned int v8; // [esp+18h] [ebp-1Ch] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-18h] BYREF
  void *v10[4]; // [esp+20h] [ebp-14h] BYREF
  int v11; // [esp+30h] [ebp-4h]

  v10[0] = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v10);
  if ( STORAGE_SHCreateShellItemArrayFromDataObject(a2, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v10) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10[0] + 28))(
         *(_DWORD *)(*(_DWORD *)v10[0] + 28),
         v10[0],
         &v8) >= 0
    && v8 )
  {
    punk = 0;
    LOBYTE(v11) = 1;
    v5 = v10[0];
    v6 = *(int (__thiscall **)(_DWORD, void *, _DWORD, IUnknown **))(*(_DWORD *)v10[0] + 32);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&punk);
    if ( v6(v6, v5, 0, &punk) >= 0 )
      FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, a3, v7);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&punk);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v10);
}
