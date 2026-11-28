/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x10237B47
 * Callers:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MAEJUtagPOINT@@_N@Z @ 0x10237E70 (-v_HitCornerOrEdge@CTaskbarInvoker@@MAEJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x10238080 (-v_Invoke@CTaskbarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?v_IsSystemUiVisible@CTaskbarInvoker@@MAEHXZ @ 0x102383E0 (-v_IsSystemUiVisible@CTaskbarInvoker@@MAEHXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUHMONITOR__@@@Z @ 0x10237B1E (-GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUHMONITOR__@@@Z.c)
 */

int __thiscall TaskbarHelpers::GetTrayWindowForMonitor(IUnknown *ecx0)
{
  int TrayWindowForMonitor; // edi
  void *v3; // eax
  void *v5; // [esp+8h] [ebp-8h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF

  TrayWindowForMonitor = 0;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&ppvOut);
  v3 = ppvOut;
  if ( ppvOut
    || (Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut),
        IUnknown_QueryService(
          ecx0,
          &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &ppvOut),
        (v3 = ppvOut) != 0) )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v3 + 20))(*(_DWORD *)(*(_DWORD *)v3 + 20), v3, &v5) >= 0 )
      TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v5);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return TrayWindowForMonitor;
}
