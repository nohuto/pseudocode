/*
 * XREFs of ?DisplaySettingsChange@CAccessibilityDock@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1019F230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100D7D47 (--4-$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?_ForceUndock@CAccessibilityDock@@AAEXW4UNDOCK_REASON@@@Z @ 0x101A0A23 (-_ForceUndock@CAccessibilityDock@@AAEXW4UNDOCK_REASON@@@Z.c)
 */

int __stdcall CAccessibilityDock::DisplaySettingsChange(int a1, IUnknown *punk, char a3)
{
  int *v3; // ebx
  int v5; // [esp+0h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF
  void *v7; // [esp+8h] [ebp-4h] BYREF

  if ( (a3 & 0x40) != 0 )
  {
    v7 = 0;
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int *))punk->__vftable[2].QueryInterface)(
           punk->__vftable[2].QueryInterface,
           punk,
           &v5) >= 0
      && v5 )
    {
      ppvOut = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
      if ( IUnknown_QueryService(
             punk,
             &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &ppvOut) >= 0 )
      {
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v7);
        IUnknown_QueryService(
          (IUnknown *)ppvOut,
          (const GUID *const)&SID_ImmersiveLayout,
          &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
          &v7);
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    }
    v3 = (int *)(a1 + 52);
    if ( !SHIsSameObject((int **)v7, *(int ***)(a1 + 52)) )
    {
      if ( *(_DWORD *)(a1 + 56) )
      {
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)*v3 + 16))(
          *(_DWORD *)(*(_DWORD *)*v3 + 16),
          *v3,
          *(_DWORD *)(a1 + 56));
        *(_DWORD *)(a1 + 56) = 0;
      }
      Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>::operator=(v3, (int *)&v7);
    }
    CAccessibilityDock::_ForceUndock(a1 - 48, 1);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v7);
  }
  return 0;
}
