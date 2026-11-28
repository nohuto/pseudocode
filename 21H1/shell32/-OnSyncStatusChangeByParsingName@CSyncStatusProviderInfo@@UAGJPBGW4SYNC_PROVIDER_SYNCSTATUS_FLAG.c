/*
 * XREFs of ?OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UAGJPBGW4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x69CFC4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 */

HRESULT __stdcall CSyncStatusProviderInfo::OnSyncStatusChangeByParsingName(
        void *a1,
        const WCHAR *pszPath,
        int a3,
        int a4)
{
  HRESULT v4; // esi
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v4 = SHCreateItemFromParsingName(pszPath, 0, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, void *, int, int))(*(_DWORD *)a1 + 12))(
           *(_DWORD *)(*(_DWORD *)a1 + 12),
           a1,
           ppv,
           a3,
           a4);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return v4;
}
