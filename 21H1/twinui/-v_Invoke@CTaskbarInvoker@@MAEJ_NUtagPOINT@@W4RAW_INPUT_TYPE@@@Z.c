/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MAEJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x10238080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x101E8656 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YG_NXZ @ 0x102361AB (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YG_NXZ.c)
 *     ??$EdgeUiInvokeTaskbar@AAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4RAW_INPUT_TYPE@@@Z @ 0x10237539 (--$EdgeUiInvokeTaskbar@AAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SGXAAW4RAW_INPUT_TYPE@@@Z.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x10237B47 (-GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUIUnknown@@PAUIImmersiveMonitor@@@Z.c)
 */

int __userpurge CTaskbarInvoker::v_Invoke@<eax>(
        int a1@<ecx>,
        int a2@<ebx>,
        unsigned __int8 a3,
        int a4,
        int a5,
        unsigned int a6)
{
  HWND TrayWindowForMonitor; // esi
  unsigned __int8 v8; // bl
  bool v9; // bh
  bool v10; // zf
  WPARAM v12; // [esp-Ch] [ebp-18h]
  LPARAM v13; // [esp-4h] [ebp-10h]
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  TrayWindowForMonitor = (HWND)TaskbarHelpers::GetTrayWindowForMonitor(*(IUnknown **)(a1 + 8));
  if ( TrayWindowForMonitor )
  {
    LODWORD(v13) = a2;
    v8 = a3;
    v9 = 0;
    if ( a3 )
    {
      v9 = *(_BYTE *)(a1 + 80) || TabletModeHelpers::IsTabletMode() && TabletModeHelpers::IsTabletModeAutoHideEnabled();
      if ( (unsigned int)SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, v13) )
      {
        v10 = *(_BYTE *)(a1 + 45) == 0;
        *(_BYTE *)(a1 + 44) = 1;
        v8 = !v10 ? 0 : a3;
      }
    }
    HIDWORD(v12) = v9;
    LODWORD(v12) = v8;
    if ( (unsigned int)SendMessageW(TrayWindowForMonitor, 0x5BEu, v12, v13) )
    {
      *(_BYTE *)(a1 + 44) = v8;
      if ( v8 )
      {
        EdgeTelemetry::EdgeUiInvokeTaskbar<enum RAW_INPUT_TYPE &>(&a6);
        ppvOut = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
        if ( IUnknown_QueryService(
               *(IUnknown **)(a1 + 8),
               (const GUID *const)&SID_EdgeUi,
               &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               &ppvOut) >= 0 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 60))(*(_DWORD *)(*(_DWORD *)ppvOut + 60), ppvOut);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      }
    }
    if ( !*(_BYTE *)(a1 + 44) )
    {
      ppvOut = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 8),
             (const GUID *const)&SID_EdgeUi,
             &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             &ppvOut) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)ppvOut + 16))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 16),
          ppvOut,
          3,
          0);
      *(_BYTE *)(a1 + 45) = 0;
      *(_BYTE *)(a1 + 81) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    }
  }
  return 0;
}
