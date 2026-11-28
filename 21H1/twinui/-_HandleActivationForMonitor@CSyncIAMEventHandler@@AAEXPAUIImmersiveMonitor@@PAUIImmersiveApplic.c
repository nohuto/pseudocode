/*
 * XREFs of ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AAEXPAUIImmersiveMonitor@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100AB78C
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100BED30 (-HandleActivation@CSyncIAMEventHandler@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AAEXW4ZBID@@PAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x100C5668 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AAEXW4ZBID@@PAUIImmersiveMonitor@@.c)
 */

void __userpurge CSyncIAMEventHandler::_HandleActivationForMonitor(
        int a1@<ecx>,
        struct IUnknown *a2@<ebx>,
        struct IUnknown *a3@<esi>,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        char a9)
{
  int v10; // eax

  if ( a8 == 7 )
    return;
  v10 = a7;
  if ( *(_DWORD *)(a1 + 60) != a7 )
    goto LABEL_7;
  if ( (a4 || *(_DWORD *)(a1 + 64)) && !SHIsSameObject(a3, a2) )
  {
    v10 = a7;
LABEL_7:
    if ( (a9 & 1) != 0 )
    {
      CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(a1, v10, a4, a8);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(a4);
    }
    else
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)(a1 + 64));
    }
    *(_DWORD *)(a1 + 60) = a7;
  }
}
