/*
 * XREFs of ?v_HitCornerOrEdge@CTaskbarInvoker@@MAEJUtagPOINT@@_N@Z @ 0x10237E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x10237B47 (-GetTrayWindowForMonitor@TaskbarHelpers@@YGPAUHWND__@@PAUIUnknown@@PAUIImmersiveMonitor@@@Z.c)
 */

int __thiscall CTaskbarInvoker::v_HitCornerOrEdge(IUnknown **this, struct tagPOINT a2, bool a3)
{
  int TrayWindowForMonitor; // eax
  int v6; // [esp+4h] [ebp-8h] BYREF
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_EdgeUi,
         &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)ppvOut + 40))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 40),
      ppvOut,
      (char *)this + 88);
  if ( a3 )
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(this[2]);
    if ( TrayWindowForMonitor )
    {
      if ( GetWindowBand(TrayWindowForMonitor, &v6) && v6 != 1 )
      {
        *((_BYTE *)this + 44) = 1;
        *((_BYTE *)this + 81) = 1;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return 0;
}
