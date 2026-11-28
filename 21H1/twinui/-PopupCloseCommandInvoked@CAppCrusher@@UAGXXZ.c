/*
 * XREFs of ?PopupCloseCommandInvoked@CAppCrusher@@UAGXXZ @ 0x101B20E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z @ 0x1009DAC4 (-_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AAEXPAUIImmersiveApplication@@PAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1009DF36 (-_PerformPostTerminationTasks@CAppCrusher@@AAEXPAUIImmersiveApplication@@PAUIViewEventDispatcher.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall CAppCrusher::PopupCloseCommandInvoked(IUnknown **this)
{
  struct IImmersiveApplication **v1; // edi
  IUnknown **v2; // ebx
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v1 = (struct IImmersiveApplication **)(this + 30);
  v2 = this - 1;
  if ( IUnknown_QueryService(this[3], &guidService, &_GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8, &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, struct IImmersiveApplication *, int, _DWORD))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      *v1,
      2,
      0);
    CAppCrusher::_PerformPostTerminationTasks(v2, *v1, 0);
  }
  CAppCrusher::_ProcessAppClosing(v2, (struct AC_CLOSE_INFO *)v1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
}
