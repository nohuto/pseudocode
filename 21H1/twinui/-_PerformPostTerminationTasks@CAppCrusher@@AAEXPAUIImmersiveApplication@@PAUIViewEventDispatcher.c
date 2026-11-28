/*
 * XREFs of ?_PerformPostTerminationTasks@CAppCrusher@@AAEXPAUIImmersiveApplication@@PAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1009DF36
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4AP.c)
 *     ?CloseAllApps@CAppCrusher@@UAGJXZ @ 0x101B1320 (-CloseAllApps@CAppCrusher@@UAGJXZ.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UAGXXZ @ 0x101B20E0 (-PopupCloseCommandInvoked@CAppCrusher@@UAGXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall CAppCrusher::_PerformPostTerminationTasks(
        IUnknown **this,
        struct IImmersiveApplication *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *a3)
{
  void *v4; // eax
  void *v5; // eax
  unsigned int v6; // [esp+18h] [ebp-18h]
  const char *v7; // [esp+1Ch] [ebp-14h]
  void *ppvOut; // [esp+20h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-Ch] BYREF
  int v10; // [esp+28h] [ebp-8h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  ppvOut = a3;
  if ( a3 )
  {
    (*(void (__thiscall **)(_DWORD, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *))(*(_DWORD *)a3 + 4))(
      *(_DWORD *)(*(_DWORD *)a3 + 4),
      a3);
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&ppvOut);
    v4 = (void *)IUnknown_QueryService(
                   this[4],
                   &SID_ViewEventDispatcher,
                   &_GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
                   &ppvOut);
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        v4,
        v6,
        v7,
        (int)ppvOut);
      goto LABEL_7;
    }
  }
  v10 = -1;
  v11 = -1;
  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  if ( (**(int (__thiscall ***)(_DWORD, struct IImmersiveApplication *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
         &v9) >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v9 + 12))(
                   *(_DWORD *)(*(_DWORD *)v9 + 12),
                   v9,
                   &v10);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        v5,
        v6,
        v7,
        (int)ppvOut);
    else
      (*(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppvOut + 36))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 36),
        ppvOut,
        v10,
        v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&ppvOut);
}
