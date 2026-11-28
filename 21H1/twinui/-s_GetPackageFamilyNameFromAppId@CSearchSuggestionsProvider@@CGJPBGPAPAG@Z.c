/*
 * XREFs of ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CGJPBGPAPAG@Z @ 0x10359916
 * Callers:
 *     ?InitializeAppId@CSearchSuggestionsProvider@@UAGJPBG@Z @ 0x103592B0 (-InitializeAppId@CSearchSuggestionsProvider@@UAGJPBG@Z.c)
 *     ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CGJPAPAG0@Z @ 0x103597AB (-s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CGJPAPAG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId(const WCHAR *a1, _DWORD *a2)
{
  HRESULT v4; // esi
  int v5; // eax
  void *ppv; // [esp+8h] [ebp-4h] BYREF

  ppv = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v4 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int *, _DWORD *))(*(_DWORD *)ppv + 68))(
           *(_DWORD *)(*(_DWORD *)ppv + 68),
           ppv,
           PKEY_AppUserModel_PackageFamilyName,
           a2);
    v4 = v5 != -2147023728 ? v5 : 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
