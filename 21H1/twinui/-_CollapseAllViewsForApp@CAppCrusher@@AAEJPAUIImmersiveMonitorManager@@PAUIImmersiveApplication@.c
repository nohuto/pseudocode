/*
 * XREFs of ?_CollapseAllViewsForApp@CAppCrusher@@AAEJPAUIImmersiveMonitorManager@@PAUIImmersiveApplication@@@Z @ 0x1009DEDD
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z @ 0x1009DAC4 (-_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CAppCrusher::_CollapseAllViewsForApp(
        IUnknown **this,
        struct IImmersiveMonitorManager *a2,
        struct IImmersiveApplication *a3)
{
  HRESULT v4; // esi
  void *ppvOut; // [esp+4h] [ebp-4h] BYREF

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&ppvOut);
  v4 = IUnknown_QueryService(this[4], &IID_IAppViewManager, &_GUID_f81a7068_dd6a_4e0f_89cb_c0040f4c5086, &ppvOut);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, struct IImmersiveApplication *))(*(_DWORD *)ppvOut + 36))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 36),
           ppvOut,
           a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&ppvOut);
  return v4;
}
