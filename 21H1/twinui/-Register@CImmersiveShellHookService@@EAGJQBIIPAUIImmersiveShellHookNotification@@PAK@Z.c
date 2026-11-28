/*
 * XREFs of ?Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z @ 0x101000E0
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100FE050 (-SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UAGJXZ @ 0x100FFAF0 (-PerformDelayedInitialization@CEdgeUiManager@@UAGJXZ.c)
 *     ?SubscribeToServices@CAudioFlyoutController@@UAGJPAUIServiceProvider@@@Z @ 0x100FFF60 (-SubscribeToServices@CAudioFlyoutController@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CAccessibilityDock@@UAGJPAUIServiceProvider@@@Z @ 0x100FFFF0 (-SubscribeToServices@CAccessibilityDock@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z @ 0x10104ED0 (-SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x101182EB (-RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     s_CalculateNotifyMask @ 0x100A3370 (s_CalculateNotifyMask.c)
 *     ?Advise@?$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QAEJPAUIImmersiveShellHookNotificationInternal@@PAK@Z @ 0x100A715A (-Advise@-$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QAEJPAUIImmersiveShellHookNot.c)
 *     ?CreateInstance@CShellHookNotificationHolder@@SGJ_KPAUIImmersiveShellHookNotification@@ABU_GUID@@PAPAX@Z @ 0x1010017E (-CreateInstance@CShellHookNotificationHolder@@SGJ_KPAUIImmersiveShellHookNotification@@ABU_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookNotificationInternal@@@WRL@Microsoft@@IAEKXZ @ 0x1011BAF6 (-InternalRelease@-$ComPtr@UIImmersiveShellHookNotificationInternal@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsAgile@@YG_NPAUIUnknown@@@Z @ 0x1019E367 (-IsAgile@@YG_NPAUIUnknown@@@Z.c)
 */

int __userpurge CImmersiveShellHookService::Register@<eax>(
        const struct _GUID *a1@<ebx>,
        CImmersiveShellHookService *this,
        unsigned int *a3,
        unsigned int a4,
        struct IImmersiveShellHookNotification *a5,
        unsigned int *a6)
{
  int v6; // ecx
  int v7; // ebx
  unsigned int v8; // edx
  unsigned int v9; // edi
  int Instance; // edi
  int v11; // ecx
  struct IUnknown *v14; // [esp+0h] [ebp-14h]
  unsigned int v15; // [esp+8h] [ebp-Ch]
  int v16; // [esp+10h] [ebp-4h] BYREF

  if ( GetCurrentThreadId() != *((_DWORD *)this + 26) && !IsAgile(v14) )
    return -2147024809;
  v16 = 0;
  v7 = s_CalculateNotifyMask(a3, a4, v6);
  v9 = v8;
  v15 = v8;
  Microsoft::WRL::ComPtr<IImmersiveShellHookNotificationInternal>::InternalRelease(&v16);
  Instance = CShellHookNotificationHolder::CreateInstance(
               __PAIR64__(v9, v7),
               (struct IImmersiveShellHookNotification *)&v16,
               a1,
               (void **)&v14->__vftable);
  if ( Instance >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 156));
    Instance = CEventSource<IImmersiveShellHookNotificationInternal>::Advise((_DWORD *)this + 21, v16, (int *)a6);
    if ( Instance >= 0 )
    {
      v11 = v15 | *((_DWORD *)this + 31);
      *((_DWORD *)this + 30) |= v7;
      *((_DWORD *)this + 31) = v11;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 156));
  }
  Microsoft::WRL::ComPtr<IImmersiveShellHookNotificationInternal>::InternalRelease(&v16);
  return Instance;
}
