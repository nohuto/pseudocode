/*
 * XREFs of ?_RefreshTopView@CSaveLocationsTask@@IAEXPAUIShellItem@@H@Z @ 0x69CA7724
 * Callers:
 *     ?_ApplyChanges@CSaveLocationsTask@@IAEJXZ @ 0x69CA7286 (-_ApplyChanges@CSaveLocationsTask@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674 (-ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EnumShellBrowsers@8 @ 0x69CB3AE7 (_EnumShellBrowsers@8.c)
 */

void __thiscall CSaveLocationsTask::_RefreshTopView(CSaveLocationsTask *this, IUnknown *punk, int a3)
{
  int v3; // [esp+0h] [ebp-20h]
  struct IShellItem **v4; // [esp+4h] [ebp-1Ch]
  void *v5; // [esp+8h] [ebp-18h] BYREF
  LPITEMIDLIST v6; // [esp+Ch] [ebp-14h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-10h] BYREF
  struct IShellItem v8; // [esp+14h] [ebp-Ch] BYREF
  IUnknown *v9; // [esp+18h] [ebp-8h] BYREF

  if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    SHClearViewStatePropertyBag(ppidl, L"Shell", 1);
    CoTaskMemFree(ppidl);
  }
  if ( ConvertItemEnumMode(punk, 0, FEM_NAVIGATION, &v8, v3, v4) >= 0 )
  {
    if ( (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, _DWORD, const GUID *, GUID *, void **))v8.lpVtbl->QueryInterface
          + 3))(
           *((_DWORD *)v8.lpVtbl->QueryInterface + 3),
           v8.lpVtbl,
           0,
           &BHID_SFViewObject,
           &_GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v5) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, IUnknown **))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             &v9) >= 0 )
      {
        if ( SHGetIDListFromObject(v9, &v6) >= 0 )
        {
          SHClearViewStatePropertyBag(v6, L"Shell", 1);
          CoTaskMemFree(v6);
        }
        if ( a3 )
          EnumShellBrowsers(ResetViewSettingsCallback, v8.lpVtbl);
        EnumShellBrowsers(_NavigateBrowserLayoutCallback, v9);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v9->Release)(v9->Release, v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v8.lpVtbl->QueryInterface + 2))(
      *((_DWORD *)v8.lpVtbl->QueryInterface + 2),
      v8.lpVtbl);
  }
}
