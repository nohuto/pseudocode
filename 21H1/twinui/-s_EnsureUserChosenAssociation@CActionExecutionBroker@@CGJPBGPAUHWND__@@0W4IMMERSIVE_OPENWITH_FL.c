/*
 * XREFs of ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CGJPBGPAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PAPAG@Z @ 0x101A23D1
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1EC9 (-_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@App.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x101A0D9A (--$As@UIAssocHandlerPromptCount@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     ?AreNewHandlersFound@@YG_NW4AssocType@@PBGW4ASSOC_FILTER@@PAPAUIAssocHandler@@PAPAUIEnumAssocHandlers@@@Z @ 0x101A1772 (-AreNewHandlersFound@@YG_NW4AssocType@@PBGW4ASSOC_FILTER@@PAPAUIAssocHandler@@PAPAUIEnumAssocHan.c)
 */

HRESULT __thiscall CActionExecutionBroker::s_EnsureUserChosenAssociation(
        void *this,
        const WCHAR *psz,
        int a3,
        LPWSTR *ppwsz)
{
  int v4; // esi
  HRESULT v5; // edi
  int v6; // ecx
  int v8; // [esp-Ch] [ebp-24h]
  int v9; // [esp-8h] [ebp-20h]
  int v10; // [esp-4h] [ebp-1Ch]
  int v12; // [esp+10h] [ebp-8h] BYREF
  int v13; // [esp+14h] [ebp-4h] BYREF

  v4 = (int)this;
  v5 = 0;
  *ppwsz = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  if ( (int)SHCreateAssocHandler(64, v4, psz, &v13) >= 0 )
  {
    v12 = 0;
    if ( Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(&v13, &v12) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v12 + 12))(*(_DWORD *)(*(_DWORD *)v12 + 12), v12, 0);
      v4 = (int)this;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  if ( !AreNewHandlersFound(v6, v4, v8, v9, v10) )
    v5 = SHStrDupW(psz, ppwsz);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  return v5;
}
