/*
 * XREFs of ?IncludeItem@CFilePickerController@@UAGJPAUIShellItem@@@Z @ 0x10332330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AAE_NXZ @ 0x1033A910 (-_ShouldShowAppList@CFilePickerController@@AAE_NXZ.c)
 */

BOOL __stdcall CFilePickerController::IncludeItem(CFilePickerController *this, struct IShellItem *a2)
{
  BOOL v2; // ebx
  int v3; // edi
  int v5; // [esp+10h] [ebp-1Ch] BYREF
  int v6; // [esp+14h] [ebp-18h]
  int v7; // [esp+18h] [ebp-14h]
  int v8[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  v2 = 0;
  if ( *((_BYTE *)this + 648) && CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 4)) )
  {
    v8[0] = 0;
    v2 = 1;
    v9 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, int *))a2->lpVtbl->QueryInterface)(
           a2->lpVtbl->QueryInterface,
           a2,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           v8) >= 0 )
    {
      v5 = 0;
      v6 = 0;
      v7 = 0;
      LOBYTE(v9) = 1;
      v3 = v8[0];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
      v6 = -1;
      v7 = -1;
      v2 = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, int *))(*(_DWORD *)v3 + 68))(
             *(_DWORD *)(*(_DWORD *)v3 + 68),
             v3,
             &PKEY_AppUserModel_ID,
             &v5) < 0;
      LOBYTE(v9) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
    }
    v9 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  }
  return v2;
}
