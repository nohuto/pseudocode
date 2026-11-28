/*
 * XREFs of ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180007D40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180007F80 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbarInvoker::v_HitCornerOrEdge(IUnknown **this, struct tagPOINT a2, char a3)
{
  struct IUnknown *v5; // rdx
  struct IImmersiveMonitor *v6; // r8
  HWND TrayWindowForMonitor; // rax
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, (char *)this + 120);
  if ( a3 )
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor((TaskbarHelpers *)this[2], v5, v6);
    if ( TrayWindowForMonitor )
    {
      if ( (unsigned int)GetWindowBand(TrayWindowForMonitor, &v10) && v10 != 1 )
      {
        *((_BYTE *)this + 72) = 1;
        *((_BYTE *)this + 109) = 1;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  return 0LL;
}
